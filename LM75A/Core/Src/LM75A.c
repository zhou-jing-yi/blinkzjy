#include "LM75A.h"
#define LM75A_ADDR 0x48
#define TEMP_REG 0x00

float READ_TEMP(void){
    uint8_t rx_buf[2]={0};
    int16_t raw=0;
    float temperature=0.0f;
		   if( HAL_I2C_Mem_Read(&hi2c1,(LM75A_ADDR<<1),TEMP_REG,I2C_MEMADD_SIZE_8BIT,rx_buf,2,HAL_MAX_DELAY)!=HAL_OK){
				 return -999.0f;
			 }
    raw=rx_buf[0]<<8|rx_buf[1];
    raw=raw>>7;
    temperature=raw*0.5f;
    return temperature;
}