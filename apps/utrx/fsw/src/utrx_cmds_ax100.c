#include "utrx_cmds_ax100.h"
#include <inttypes.h>
/********************SET*************************************************************/



void UTRX_AX100_GndwdtClearCmd(const UTRX_AX100_GndwdtClear_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    int32_t status = UTRX_GndwdtClear();

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_GNDWDT_CLEAR_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_GNDWDT_CLEAR_CC, status);
    }
}

void UTRX_AX100_UTRX_RebootCmd(const UTRX_AX100_UTRX_Reboot_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    int32_t status = UTRX_Reboot();

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_REBOOT_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_REBOOT_CC, status);
    }
}

void UTRX_AX100_RXCONF_SetBaudCmd(const UTRX_AX100_RXCONF_SetBaudCmd_t *Msg)
{
    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    int32_t status = UTRX_RXCONF_SetBaud(Msg->arg);

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_RXCONF_SET_BAUD_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed (arg=%u), Status=%" PRId32,
                          UTRX_RXCONF_SET_BAUD_CC, (unsigned)Msg->arg, status);
    }
}

void UTRX_AX100_TXCONF_SetBaudCmd(const UTRX_AX100_TXCONF_SetBaudCmd_t *Msg)
{
    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    int32_t status = UTRX_TXCONF_SetBaud(Msg->arg);

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_TXCONF_SET_BAUD_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed (arg=%u), Status=%" PRId32,
                          UTRX_TXCONF_SET_BAUD_CC, (unsigned)Msg->arg, status);
    }
}

void UTRX_AX100_RXCONF_SetFreqCmd(const UTRX_AX100_RXCONF_SetFreqCmd_t *Msg)
{
    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    int32_t status = UTRX_RXCONF_SetFreq(Msg->arg);

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_RXCONF_SET_FREQ_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed (arg=%u), Status=%" PRId32,
                          UTRX_RXCONF_SET_FREQ_CC, (unsigned)Msg->arg, status);
    }
}

void UTRX_AX100_TXCONF_SetFreqCmd(const UTRX_AX100_TXCONF_SetFreqCmd_t *Msg)
{
    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    int32_t status = UTRX_TXCONF_SetFreq(Msg->arg);

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_TXCONF_SET_FREQ_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed (arg=%u), Status=%" PRId32,
                          UTRX_TXCONF_SET_FREQ_CC, (unsigned)Msg->arg, status);
    }
}

void UTRX_AX100_SetDefaultBaudCmd(const UTRX_AX100_SetDefaultBaudCmd_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    int32_t status = UTRX_SetDefaultBaud();

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_SET_DEFAULT_BAUD_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_SET_DEFAULT_BAUD_CC, status);
    }
}

void UTRX_AX100_RparamSave1Cmd(const UTRX_AX100_RparamSave1Cmd_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    int32_t status = UTRX_RparamSave1();

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_RPARAM_SAVE_1_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_RPARAM_SAVE_1_CC, status);
    }
}

void UTRX_AX100_RparamSave5Cmd(const UTRX_AX100_RparamSave5Cmd_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    int32_t status = UTRX_RparamSave5();

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_RPARAM_SAVE_5_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_RPARAM_SAVE_5_CC, status);
    }
}

void UTRX_AX100_RparamSaveAllCmd(const UTRX_AX100_RparamSaveAllCmd_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    int32_t status = UTRX_RparamSaveAll();

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_RPARAM_SAVE_ALL_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_RPARAM_SAVE_ALL_CC, status);
    }
}

void UTRX_AX100_CheckStatePingCmd(const UTRX_AX100_CheckStatePingCmd_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    int32_t status = csp_checkstate_ping(CSP_NODE_UTRX);

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_CHECK_STATE_PING_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_CHECK_STATE_PING_CC, status);
    }
}

//*******************************GET ********************************************//

// void UTRX_AX100_GetStatusConfiguration(const UTRX_AX100_GetStatusConfigurationCmd_t *Msg){

// }

void UTRX_AX100_RXCONF_GetBaudCmd(const UTRX_AX100_GetRxBaudCmd_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    uint32  baud   = 0;
    int32_t status = UTRX_RXCONF_GetBaud(&baud);

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_RXCONF_GET_BAUD_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    if (status == DEVICE_SUCCESS) {
        memcpy(UTRX_APP_Data.RptPkt.Report.ReturnValue, &baud, sizeof(baud));
        UTRX_APP_Data.RptPkt.Report.ReturnDataSize = sizeof(baud);
    }

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_RXCONF_GET_BAUD_CC, status);
    } else {
        OS_printf("[UTRX] RX Baud: %u\n", (unsigned)baud);
    }
}

void UTRX_AX100_RXCONF_GetGuardCmd(const UTRX_AX100_GetRxGuardCmd_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    uint16  val    = 0;
    int32_t status = UTRX_RXCONF_GetGuard(&val);

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_RXCONF_GET_GUARD_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    if (status == DEVICE_SUCCESS) {
        memcpy(UTRX_APP_Data.RptPkt.Report.ReturnValue, &val, sizeof(val));
        UTRX_APP_Data.RptPkt.Report.ReturnDataSize = sizeof(val);
    }

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_RXCONF_GET_GUARD_CC, status);
    } else {
        OS_printf("[UTRX] RX GUARD: %u\n", (unsigned)val);
    }
}

void UTRX_AX100_RXCONF_GetFreqCmd(const UTRX_AX100_GetRxFreqCmd_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    uint32  val    = 0;
    int32_t status = UTRX_RXCONF_GetFreq(&val);

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_RXCONF_GET_FREQ_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    if (status == DEVICE_SUCCESS) {
        memcpy(UTRX_APP_Data.RptPkt.Report.ReturnValue, &val, sizeof(val));
        UTRX_APP_Data.RptPkt.Report.ReturnDataSize = sizeof(val);
    }

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_RXCONF_GET_FREQ_CC, status);
    } else {
        OS_printf("[UTRX] RX Freq: %u\n", (unsigned)val);
    }
}

/* --- TXCONF --- */

void UTRX_AX100_TXCONF_GetBaudCmd(const UTRX_AX100_GetTxBaudCmd_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    uint32  val    = 0;
    int32_t status = UTRX_TXCONF_GetBaud(&val);

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_TXCONF_GET_BAUD_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    if (status == DEVICE_SUCCESS) {
        memcpy(UTRX_APP_Data.RptPkt.Report.ReturnValue, &val, sizeof(val));
        UTRX_APP_Data.RptPkt.Report.ReturnDataSize = sizeof(val);
    }

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_TXCONF_GET_BAUD_CC, status);
    } else {
        OS_printf("[UTRX] TX Baud: %u\n", (unsigned)val);
    }
}

void UTRX_AX100_TXCONF_GetFreqCmd(const UTRX_AX100_GetTxFreqCmd_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    uint32  val    = 0;
    int32_t status = UTRX_TXCONF_GetFreq(&val);

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_TXCONF_GET_FREQ_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    if (status == DEVICE_SUCCESS) {
        memcpy(UTRX_APP_Data.RptPkt.Report.ReturnValue, &val, sizeof(val));
        UTRX_APP_Data.RptPkt.Report.ReturnDataSize = sizeof(val);
    }

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_TXCONF_GET_FREQ_CC, status);
    } else {
        OS_printf("[UTRX] TX Freq: %u\n", (unsigned)val);
    }
}

/* --- TLM --- */
/* 주의: 아래 세 개는 디바이스 함수 시그니처가 int16* 이었음 → 로컬 변수도 int16_t로 수정 */

void UTRX_AX100_TLM_GetTempBrdCmd(const UTRX_AX100_GetTempBrdCmd_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    int16_t val    = 0;                       /* was uint16 → int16_t 로 수정 */
    int32_t status = UTRX_TLM_GetTempBrd(&val);

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_TLM_GET_TEMP_BRD_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    if (status == DEVICE_SUCCESS) {
        memcpy(UTRX_APP_Data.RptPkt.Report.ReturnValue, &val, sizeof(val));
        UTRX_APP_Data.RptPkt.Report.ReturnDataSize = sizeof(val);
    }

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_TLM_GET_TEMP_BRD_CC, status);
    } else {
        OS_printf("[UTRX] TEMPERATURE: %d\n", (int)val);
    }
}

void UTRX_AX100_TLM_GetLastRssiCmd(const UTRX_AX100_GetLastRssiCmd_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    int16_t val    = 0;                       /* was uint16 → int16_t 로 수정 */
    int32_t status = UTRX_TLM_GetLastRssi(&val);

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_TLM_GET_LAST_RSSI_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    if (status == DEVICE_SUCCESS) {
        memcpy(UTRX_APP_Data.RptPkt.Report.ReturnValue, &val, sizeof(val));
        UTRX_APP_Data.RptPkt.Report.ReturnDataSize = sizeof(val);
    }

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_TLM_GET_LAST_RSSI_CC, status);
    } else {
        OS_printf("[UTRX] LAST RSSI: %d\n", (int)val);
    }
}

void UTRX_AX100_TLM_GetLastRferrCmd(const UTRX_AX100_GetLastRferrCmd_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    int16_t val    = 0;                       /* was uint16 → int16_t 로 수정 */
    int32_t status = UTRX_TLM_GetLastRferr(&val);

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_TLM_GET_LAST_RFERR_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    if (status == DEVICE_SUCCESS) {
        memcpy(UTRX_APP_Data.RptPkt.Report.ReturnValue, &val, sizeof(val));
        UTRX_APP_Data.RptPkt.Report.ReturnDataSize = sizeof(val);
    }

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_TLM_GET_LAST_RFERR_CC, status);
    } else {
        OS_printf("[UTRX] LAST RFERR: %d\n", (int)val);
    }
}

void UTRX_AX100_TLM_GetActiveConfCmd(const UTRX_AX100_GetActiveConfCmd_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    uint8   val    = 0;
    int32_t status = UTRX_TLM_GetActiveConf(&val);

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_TLM_GET_ACTIVE_CONF_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    if (status == DEVICE_SUCCESS) {
        memcpy(UTRX_APP_Data.RptPkt.Report.ReturnValue, &val, sizeof(val));
        UTRX_APP_Data.RptPkt.Report.ReturnDataSize = sizeof(val);
    }

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_TLM_GET_ACTIVE_CONF_CC, status);
    } else {
        OS_printf("[UTRX] ACTIVE CONF: %u\n", (unsigned)val);
    }
}

void UTRX_AX100_TLM_GetBootCountCmd(const UTRX_AX100_GetBootCountCmd_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    uint16  val    = 0;
    int32_t status = UTRX_TLM_GetBootCount(&val);

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_TLM_GET_BOOT_COUNT_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    if (status == DEVICE_SUCCESS) {
        memcpy(UTRX_APP_Data.RptPkt.Report.ReturnValue, &val, sizeof(val));
        UTRX_APP_Data.RptPkt.Report.ReturnDataSize = sizeof(val);
    }

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_TLM_GET_BOOT_COUNT_CC, status);
    } else {
        OS_printf("[UTRX] BOOT COUNT: %u\n", (unsigned)val);
    }
}

void UTRX_AX100_TLM_GetBootCauseCmd(const UTRX_AX100_GetBootCauseCmd_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    uint32  val    = 0;
    int32_t status = UTRX_TLM_GetBootCause(&val);

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_TLM_GET_BOOT_CAUSE_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    if (status == DEVICE_SUCCESS) {
        memcpy(UTRX_APP_Data.RptPkt.Report.ReturnValue, &val, sizeof(val));
        UTRX_APP_Data.RptPkt.Report.ReturnDataSize = sizeof(val);
    }

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_TLM_GET_BOOT_CAUSE_CC, status);
    } else {
        OS_printf("[UTRX] BOOT CAUSE: %u\n", (unsigned)val);
    }
}

void UTRX_AX100_TLM_GetLastContactCmd(const UTRX_AX100_GetLastContactCmd_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    uint32  val    = 0;
    int32_t status = UTRX_TLM_GetLastContact(&val);

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_TLM_GET_LAST_CONTACT_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    if (status == DEVICE_SUCCESS) {
        memcpy(UTRX_APP_Data.RptPkt.Report.ReturnValue, &val, sizeof(val));
        UTRX_APP_Data.RptPkt.Report.ReturnDataSize = sizeof(val);
    }

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_TLM_GET_LAST_CONTACT_CC, status);
    } else {
        OS_printf("[UTRX] LAST CONTACT: %u\n", (unsigned)val);
    }
}

void UTRX_AX100_TLM_GetTotTxBytesCmd(const UTRX_AX100_GetTotTxBytesCmd_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    uint32  val    = 0;
    int32_t status = UTRX_TLM_GetTotTxBytes(&val);

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_TLM_GET_TOT_TX_BYTES_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    if (status == DEVICE_SUCCESS) {
        memcpy(UTRX_APP_Data.RptPkt.Report.ReturnValue, &val, sizeof(val));
        UTRX_APP_Data.RptPkt.Report.ReturnDataSize = sizeof(val);
    }

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_TLM_GET_TOT_TX_BYTES_CC, status);
    } else {
        OS_printf("[UTRX] TOTAL TX BYTES: %u\n", (unsigned)val);
    }
}

void UTRX_AX100_TLM_GetTotRxBytesCmd(const UTRX_AX100_GetTotRxBytesCmd_t *Msg)
{
    (void)Msg;

    memset(UTRX_APP_Data.RptPkt.Report.ReturnValue, 0, sizeof(UTRX_APP_Data.RptPkt.Report.ReturnValue));
    UTRX_APP_Data.RptPkt.Report.ReturnDataSize = 0;

    uint32  val    = 0;
    int32_t status = UTRX_TLM_GetTotRxBytes(&val);

    UTRX_APP_Data.RptPkt.Report.CommandCode = UTRX_TLM_GET_TOT_RX_BYTES_CC;
    UTRX_APP_Data.RptPkt.Report.ReturnType  = CMD_RETCODE_TYPE_DRIVER;
    UTRX_APP_Data.RptPkt.Report.ReturnCode  = status;

    if (status == DEVICE_SUCCESS) {
        memcpy(UTRX_APP_Data.RptPkt.Report.ReturnValue, &val, sizeof(val));
        UTRX_APP_Data.RptPkt.Report.ReturnDataSize = sizeof(val);
    }

    UTRX_CountFromReport();

    if (status != DEVICE_SUCCESS) {
        CFE_EVS_SendEvent(UTRX_APP_CC_ERR_EID, CFE_EVS_EventType_ERROR,
                          "UTRX AX100: CC=%u failed, Status=%" PRId32,
                          UTRX_TLM_GET_TOT_RX_BYTES_CC, status);
    } else {
        OS_printf("[UTRX] TOTAL RX BYTES: %u\n", (unsigned)val);
    }
}
