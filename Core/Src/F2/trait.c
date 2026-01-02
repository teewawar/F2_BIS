

#include <stdint.h>

#include "F2/bp.h"
#include "F2/display.h"

#include "F2/trait.h"

uint16_t nbr;

void trait(void)
{
	uint8_t bp;

	bp = bpRecupBpAppuye();

	if( bp == AUCUN_BP ) return;

	if( bp == LE_BP_PLUS )
	{
		if( nbr < 10000 )
		{	nbr++;	}
	}
	else if( bp == LE_BP_MIN )
	{
		if( nbr > 0 ) nbr--;
	}

	if( (bp != LE_BP_OK) && (bp != LE_BP_ESC) )
	{	displayNbrVersDigits(nbr);	}
}


