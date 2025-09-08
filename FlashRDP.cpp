#include "FlashRDP.h"
bool SetLevel1IfLevel0(){
    FLASH_OBProgramInitTypeDef OptionsBytesStruct;
    HAL_FLASHEx_OBGetConfig(&OptionsBytesStruct);
    if(OptionsBytesStruct.RDPLevel==OB_RDP_LEVEL_0) {
        HAL_FLASH_Unlock();
        HAL_FLASH_OB_Unlock();
        OptionsBytesStruct.RDPLevel=OB_RDP_LEVEL_1;
        if(HAL_FLASHEx_OBProgram(&OptionsBytesStruct) != HAL_OK) {
            printf("Set_flash_Protect ERR\r\n");
        }
        //reset for enable
        HAL_FLASH_OB_Launch();
        HAL_FLASH_OB_Lock();
        HAL_FLASH_Lock();
        return true;
    }
    return false;
}
