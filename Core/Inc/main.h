/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f4xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define LS_Pin GPIO_PIN_13
#define LS_GPIO_Port GPIOC
#define LED2_Pin GPIO_PIN_1
#define LED2_GPIO_Port GPIOC
#define LED1_Pin GPIO_PIN_3
#define LED1_GPIO_Port GPIOC
#define SEGA_Pin GPIO_PIN_0
#define SEGA_GPIO_Port GPIOA
#define SEGB_Pin GPIO_PIN_1
#define SEGB_GPIO_Port GPIOA
#define SEGC_Pin GPIO_PIN_2
#define SEGC_GPIO_Port GPIOA
#define SEGD_Pin GPIO_PIN_3
#define SEGD_GPIO_Port GPIOA
#define SEGE_Pin GPIO_PIN_4
#define SEGE_GPIO_Port GPIOA
#define SEGF_Pin GPIO_PIN_5
#define SEGF_GPIO_Port GPIOA
#define SEGG_Pin GPIO_PIN_6
#define SEGG_GPIO_Port GPIOA
#define DP_Pin GPIO_PIN_7
#define DP_GPIO_Port GPIOA
#define AN14_MES_VOLT_POT_Pin GPIO_PIN_4
#define AN14_MES_VOLT_POT_GPIO_Port GPIOC
#define AN15_MES_CUR_MOTOR_Pin GPIO_PIN_5
#define AN15_MES_CUR_MOTOR_GPIO_Port GPIOC
#define DIG4_Pin GPIO_PIN_0
#define DIG4_GPIO_Port GPIOB
#define DIG3_Pin GPIO_PIN_1
#define DIG3_GPIO_Port GPIOB
#define DIG2_Pin GPIO_PIN_2
#define DIG2_GPIO_Port GPIOB
#define DIG1_Pin GPIO_PIN_10
#define DIG1_GPIO_Port GPIOB
#define DRV_EN_Pin GPIO_PIN_12
#define DRV_EN_GPIO_Port GPIOB
#define ERROR_Pin GPIO_PIN_13
#define ERROR_GPIO_Port GPIOB
#define INDEX_Pin GPIO_PIN_14
#define INDEX_GPIO_Port GPIOB
#define DIR_Pin GPIO_PIN_15
#define DIR_GPIO_Port GPIOB
#define STEP_Pin GPIO_PIN_6
#define STEP_GPIO_Port GPIOC
#define BUZZER_Pin GPIO_PIN_9
#define BUZZER_GPIO_Port GPIOA
#define NSS1_Pin GPIO_PIN_15
#define NSS1_GPIO_Port GPIOA
#define BP_PLUS_Pin GPIO_PIN_10
#define BP_PLUS_GPIO_Port GPIOC
#define BP_MIN_Pin GPIO_PIN_11
#define BP_MIN_GPIO_Port GPIOC
#define BP_OK_Pin GPIO_PIN_12
#define BP_OK_GPIO_Port GPIOC
#define BP_ESC_Pin GPIO_PIN_2
#define BP_ESC_GPIO_Port GPIOD

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
