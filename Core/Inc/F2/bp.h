
#ifndef INC_F2_BP_H_
#define INC_F2_BP_H_

#define AUCUN_BP	0
#define LE_BP_PLUS	1
#define LE_BP_MIN	2
#define LE_BP_OK	3
#define LE_BP_ESC	4

void bpInit(void);
void bpDetectAppui(void);

uint8_t bpRecupBpAppuye(void);

#endif /* INC_F2_BP_H_ */
