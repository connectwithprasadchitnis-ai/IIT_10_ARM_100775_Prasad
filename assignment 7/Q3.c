#include "main.h"
#include <string.h>
#include <stdio.h>

UART_HandleTypeDef huart2;


void SystemClock_Config(void);
static void MX_GPIO_Init(void);
static void MX_USART2_UART_Init(void);

char rxData[20];
uint8_t ch;
uint8_t i = 0;

int main(void)
{
  HAL_Init();

  SystemClock_Config();

  MX_GPIO_Init();
  MX_USART2_UART_Init();
    char *msg =
           "\r\nWelcome to LED Control Program\r\n"
           "1. Turn ON Green LED\r\n"
           "2. Turn OFF Green LED\r\n"
           "3. Turn ON Red LED\r\n"
           "4. Turn OFF Red LED\r\n"
           "Your command: ";

       HAL_UART_Transmit(&huart2, (uint8_t *)msg,
                         strlen(msg), HAL_MAX_DELAY);

  while (1)
  {

	          HAL_UART_Receive(&huart2, &ch, 1, HAL_MAX_DELAY);

	          if (ch == '\r' || ch == '\n')
	          {
	              rxData[i] = '\0';

	              if (strcmp(rxData, "1") == 0)
	              {
	                  HAL_GPIO_WritePin(GPIOD, GPIO_PIN_12,
	                                    GPIO_PIN_SET);
	              }
	              else if (strcmp(rxData, "2") == 0)
	              {
	                  HAL_GPIO_WritePin(GPIOD, GPIO_PIN_12,
	                                    GPIO_PIN_RESET);
	              }
	              else if (strcmp(rxData, "3") == 0)
	              {
	                  HAL_GPIO_WritePin(GPIOD, GPIO_PIN_14,
	                                    GPIO_PIN_SET);
	              }
	              else if (strcmp(rxData, "4") == 0)
	              {
	                  HAL_GPIO_WritePin(GPIOD, GPIO_PIN_14,
	                                    GPIO_PIN_RESET);
	              }
	              else
	              {
	                  char *error = "\r\nInvalid Command\r\n";
	                  HAL_UART_Transmit(&huart2,
	                      (uint8_t *)error, strlen(error),
	                      HAL_MAX_DELAY);
	              }

	              i = 0;

	              HAL_UART_Transmit(&huart2, (uint8_t *)msg,
	                                strlen(msg), HAL_MAX_DELAY);
	          }
	          else
	          {
	              if (i < sizeof(rxData) - 1)
	              {
	                  rxData[i++] = ch;
	              }
	          }
	      }
	  }

void SystemClock_Config(void)
{
  RCC_OscInitTypeDef RCC_OscInitStruct = {0};
  RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

  __HAL_RCC_PWR_CLK_ENABLE();
  __HAL_PWR_VOLTAGESCALING_CONFIG(PWR_REGULATOR_VOLTAGE_SCALE1);

  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSI;
  RCC_OscInitStruct.HSIState = RCC_HSI_ON;
  RCC_OscInitStruct.HSICalibrationValue = RCC_HSICALIBRATION_DEFAULT;
  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_NONE;
  if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
  {
    Error_Handler();
  }
  RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK|RCC_CLOCKTYPE_SYSCLK
                              |RCC_CLOCKTYPE_PCLK1|RCC_CLOCKTYPE_PCLK2;
  RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_HSI;
  RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV1;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV1;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV1;

  if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_0) != HAL_OK)
  {
    Error_Handler();
  }
}
static void MX_USART2_UART_Init(void)
{
  huart2.Instance = USART2;
  huart2.Init.BaudRate = 9600;
  huart2.Init.WordLength = UART_WORDLENGTH_8B;
  huart2.Init.StopBits = UART_STOPBITS_1;
  huart2.Init.Parity = UART_PARITY_NONE;
  huart2.Init.Mode = UART_MODE_TX_RX;
  huart2.Init.HwFlowCtl = UART_HWCONTROL_NONE;
  huart2.Init.OverSampling = UART_OVERSAMPLING_16;
  if (HAL_UART_Init(&huart2) != HAL_OK)
  {
    Error_Handler();
  }
}

static void MX_GPIO_Init(void)
{
  GPIO_InitTypeDef GPIO_InitStruct = {0};

  __HAL_RCC_GPIOA_CLK_ENABLE();
  __HAL_RCC_GPIOD_CLK_ENABLE();

  HAL_GPIO_WritePin(GPIOD, GPIO_PIN_12|GPIO_PIN_13|GPIO_PIN_14|GPIO_PIN_15, GPIO_PIN_RESET);

  GPIO_InitStruct.Pin = GPIO_PIN_12|GPIO_PIN_13|GPIO_PIN_14|GPIO_PIN_15;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOD, &GPIO_InitStruct);
}
void Error_Handler(void)
{
  __disable_irq();
  while (1)
  {
  }
}
#ifdef USE_FULL_ASSERT

void assert_failed(uint8_t *file, uint32_t line)
{
}
#endif
