

#include "gpio.h"
#include "F2/bp.h"

#define BP_PLUS	GPIO_IDR_ID10
#define BP_MIN	GPIO_IDR_ID11
#define BP_OK	GPIO_IDR_ID12
#define BP_ESC	GPIO_IDR_ID2

#define OUI		1
#define NON		0

#define APPUYE	0

uint8_t unBpAbouge;
uint8_t leBpAppuye;
uint8_t attBpsRelaches;

void bpInit(void)
{
	unBpAbouge 		= NON;
	attBpsRelaches 	= NON;
}

uint8_t bpRecupBpAppuye(void)
{
	return leBpAppuye;
}

void bpDetectAppui(void)
{
	uint32_t idr_c = GPIOC->IDR;
	uint32_t idr_d = GPIOD->IDR;

	leBpAppuye = AUCUN_BP;

	if( attBpsRelaches == OUI )
	{
		if( (idr_c & BP_PLUS) 	&&
			(idr_c & BP_MIN)	&&
			(idr_c & BP_OK)		&&
			(idr_d & BP_ESC)
		  )
		{
			attBpsRelaches = NON;
		}
		return;
	}

	if( unBpAbouge == NON )
	{
		if( !(idr_c & BP_PLUS) 	||
			!(idr_c & BP_MIN)	||
			!(idr_c & BP_OK)	||
			!(idr_d & BP_ESC)
		  )
		{
			unBpAbouge = OUI;
		}
		return;
	}

	//Determiner maintenant quel bp a été appuyé
	if( (idr_c & BP_PLUS) == APPUYE )
	{
		leBpAppuye = LE_BP_PLUS;
	}
	else if( (idr_c & BP_MIN) == APPUYE )
	{
		leBpAppuye = LE_BP_MIN;
	}
	else if( (idr_c & BP_OK) == APPUYE )
	{
		leBpAppuye = LE_BP_OK;
	}
	else if( (idr_d & BP_ESC) == APPUYE )
	{
		leBpAppuye = LE_BP_ESC;
	}

	if( leBpAppuye != AUCUN_BP )
	{
		attBpsRelaches = OUI;
	}
	//on réarme pour la prochaine détection
	unBpAbouge = NON;
}


