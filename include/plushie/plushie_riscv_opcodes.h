
/******************************************************************************
* @file plushie/riscv_opcodes.h
* @brief C header style for the different opcodes
* @license MIT
* @authors L Green
*******************************************************************************/
#ifndef __PLUSHIE_RISCV_OPCODES_H__
#define __PLUSHIE_RISCV_OPCODES_H__
#ifdef __cplusplus
extern "C" {
#endif

typedef enum PrvOpCode 
{
	kPrvOpcode_RvI_LoadFromAddr = 0b0000'0011, // 003:
	kPrvOpcode_RvI_Fence        = 0b0000'1111, // 015:
	kPrvOpcode_RvI_AluTypeI     = 0b0001'0011, // 019:
	kPrvOpcode_RvI_Auipc        = 0b0001'0111, // 023:
	kPrvOpcode_RvI_StoreToAddr  = 0b0010'0011, // 035:
	kPrvOpcode_RvI_AluTypeR     = 0b0011'0011, // 051:
	kPrvOpcode_RvI_Lui          = 0b0011'0111, // 055:
	kPrvOpcode_RvI_Branch       = 0b0110'0011, // 099:
	kPrvOpcode_RvI_Jalr         = 0b0110'0111, // 103:
	kPrvOpcode_RvI_Jal          = 0b0110'1111, // 111:
	kPrvOpcode_RvI_Exception    = 0b0111'0011, // 115:
}
PrvOpCode;


/******************************************************************************
* End of Api
*******************************************************************************/
#ifdef __cplusplus
}
#endif
#endif // !__PLUSHIE_RISCV_OPCODES_H__