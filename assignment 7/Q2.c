#include "main.h"
#include<string.h>

UART_HandleTypeDef huart2;
uint8_t  rx;

void SystemClock_Config(void);
static void MX_GPIO_Init(void);
static void MX_USART2_UART_Init(void);

int main(void)
{
  HAL_Init();

  SystemClock_Config();

  MX_GPIO_Init();
  MX_USART2_UART_Init();

  char rx_buffer[100];
  char msg[] = "Enter string: ";
  uint8_t ch;
  uint16_t len = 0;
  uint16_t i, j;
  char temp;

  HAL_UART_Transmit(&huart2, (uint8_t *)msg, strlen(msg), HAL_MAX_DELAY);
  while (1)
  {
	     HAL_UART_Receive(&huart2, &ch, 1, HAL_MAX_DELAY);
	     if (ch == '\r' || ch == '\n')
	     {
	         if (len > 0)
	         {
	             i = 0;
	             j = len - 1;

	             while (i < j)
	             {
	                 temp = rx_buffer[i];
	                 rx_buffer[i] = rx_buffer[j];
	                 rx_buffer[j] = temp;

	                 i++;
	                 j--;
	             }
	             char result[] = "\r\nReversed string: ";

	             HAL_UART_Transmit(&huart2, (uint8_t *)result,
	                               strlen(result), HAL_MAX_DELAY);

	             HAL_UART_Transmit(&huart2, (uint8_t *)rx_buffer,
	                               len, HAL_MAX_DELAY);

	             char newline[] = "\r\n";
	             HAL_UART_Transmit(&huart2, (uint8_t *)newline,
	                               strlen(newline), HAL_MAX_DELAY);

	             len = 0;
	         }
	     }
	     else

	         if (len < sizeof(rx_buffer))
	         {
	             rx_buffer[len] = ch;
	             len++;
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
  __HAL_RCC_GPIOA_CLK_ENABLE();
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







