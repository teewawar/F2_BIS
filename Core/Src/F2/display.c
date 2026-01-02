
#include "gpio.h"
#include "F2/display.h"

#define ALL_DIGITS_OFF GPIOB->BSRR = GPIO_BSRR_BS10 | GPIO_BSRR_BS2 | GPIO_BSRR_BS1 |GPIO_BSRR_BS0;
#define ALL_SEG_OFF GPIOA->BSRR = GPIO_BSRR_BS0|GPIO_BSRR_BS1|GPIO_BSRR_BS2|GPIO_BSRR_BS3|GPIO_BSRR_BS4|GPIO_BSRR_BS5|GPIO_BSRR_BS6|GPIO_BSRR_BS7;

#define SEGA GPIO_BSRR_BR0
#define SEGB GPIO_BSRR_BR1
#define SEGC GPIO_BSRR_BR2
#define SEGD GPIO_BSRR_BR3
#define SEGE GPIO_BSRR_BR4
#define SEGF GPIO_BSRR_BR5
#define SEGG GPIO_BSRR_BR6
#define DP   GPIO_BSRR_BR7

uint32_t segment_map[10] =
{
		(SEGA | SEGB | SEGC | SEGD | SEGE | SEGF),			//chiffre 0
		(SEGB | SEGC),										//chiffre 1
		(SEGA | SEGB | SEGG | SEGE | SEGD),					//chiffre 2
		(SEGA | SEGB | SEGG | SEGC | SEGD),					//chiffre 3
		(SEGF | SEGG | SEGB | SEGC),						//chiffre 4
		(SEGA | SEGF | SEGG | SEGC | SEGD),					//chiffre 5
		(SEGA | SEGF | SEGG | SEGC | SEGD | SEGE),			//chiffre 6
		(SEGA | SEGB | SEGC),								//chiffre 7
		(SEGA | SEGB | SEGC | SEGD | SEGE | SEGF | SEGG),	//chiffre 8
		(SEGA | SEGB | SEGG | SEGC | SEGF),					//chiffre 9
};

uint32_t digit_map[4] =
{
		GPIO_BSRR_BR10,	//DIG1 	case 0
		GPIO_BSRR_BR2,	//DIG2	case 1
		GPIO_BSRR_BR1,	//DIG3	case 2
		GPIO_BSRR_BR0,	//DIG4	case 3

};

uint8_t nb_a_afficher[4];
uint8_t current_digit;

void displayRefresh(void)
{
	ALL_DIGITS_OFF
	ALL_SEG_OFF

	//TEST affichage
	GPIOA->BSRR = segment_map[nb_a_afficher[current_digit]];
	GPIOB->BSRR = digit_map[current_digit];

	current_digit = (current_digit + 1 ) % 4; //0,1,2,3,0
}

void displayInit(void)
{
	nb_a_afficher[0] = 1;
	nb_a_afficher[1] = 9;
	nb_a_afficher[2] = 7;
	nb_a_afficher[3] = 4;
}

void displayNbrVersDigits(uint16_t nombre)
{
	if( nombre > 9999 )
		nombre = 9999;  // sécurité, au cas où

	nb_a_afficher[0] = (nombre / 1000) % 10;  // milliers
	nb_a_afficher[1] = (nombre / 100)  % 10;  // centaines
	nb_a_afficher[2] = (nombre / 10)   % 10;  // dizaines
	nb_a_afficher[3] =  nombre         % 10;  // unités
}
