/************************************************************************
 * NASA Docket No. GSC-19,200-1, and identified as "cFS Draco"
 *
 * Copyright (c) 2023 United States Government as represented by the
 * Administrator of the National Aeronautics and Space Administration.
 * All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License"); you may
 * not use this file except in compliance with the License. You may obtain
 * a copy of the License at http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 ************************************************************************/

/**
 * @file
 *
 *  Purpose:
 *  SBN Application Command and Telemetry packet structure definitions.
 *
 *  Notes:
 *  This file was created to support EDS XML generation from C headers.
 */

#ifndef SBN_MSGSTRUCT_H
#define SBN_MSGSTRUCT_H

/************************************************************************
 * Includes
 ************************************************************************/
#include "common_types.h"
#include "sbn_msgdefs.h"
#include "sbn_types.h"
#include "sbn_platform_cfg.h"
#include "cfe_msg_hdr.h"
#include "sbn_msgids.h"
#include "sbn_topicids.h"

/******************  Command Structures *********************/

/**
 * \brief SBN No-Op Command
 *
 * For command details, see #SBN_NOOP_CC
 *
 * @baseType CommandBase
 * @const FunctionCode 0
 * @interface CMD SBN/SBN_CMD_MID
 */
typedef struct SBN_NoopCmd
{
    CFE_MSG_CommandHeader_t CommandHeader; /**< \brief Command header */
} SBN_NoopCmd_t;

/**
 * \brief SBN Housekeeping Request Command
 *
 * For command details, see #SBN_HK_CC
 *
 * @baseType CommandBase
 * @const FunctionCode 10
 * @interface CMD SBN/SBN_CMD_MID
 */
typedef struct SBN_SendHkCmd
{
    CFE_MSG_CommandHeader_t CommandHeader; /**< \brief Command header */
} SBN_SendHkCmd_t;

/**
 * \brief SBN Network Housekeeping Request Command
 *
 * For command details, see #SBN_HK_NET_CC
 *
 * @baseType CommandBase
 * @const FunctionCode 11
 */
typedef struct SBN_HkNetCmd
{
    CFE_MSG_CommandHeader_t CommandHeader; /**< \brief Command header */
    SBN_NetIdx_t NetIdx; /**< \brief Network index */
} SBN_HkNetCmd_t;

/**
 * \brief SBN Peer Housekeeping Request Command
 *
 * For command details, see #SBN_HK_PEER_CC
 *
 * @baseType CommandBase
 * @const FunctionCode 12
 */
typedef struct SBN_HkPeerCmd
{
    CFE_MSG_CommandHeader_t CommandHeader; /**< \brief Command header */
    SBN_PeerIdx_t PeerIdx; /**< \brief Peer index */
} SBN_HkPeerCmd_t;

/**
 * \brief SBN Peer Subscriptions Request Command
 *
 * For command details, see #SBN_HK_PEERSUBS_CC
 *
 * @baseType CommandBase
 * @const FunctionCode 13
 */
typedef struct SBN_HkPeerSubsCmd
{
    CFE_MSG_CommandHeader_t CommandHeader; /**< \brief Command header */
    SBN_PeerIdx_t PeerIdx; /**< \brief Peer index */
} SBN_HkPeerSubsCmd_t;

/**
 * \brief SBN My Subscriptions Request Command
 *
 * For command details, see #SBN_HK_MYSUBS_CC
 *
 * @baseType CommandBase
 * @const FunctionCode 14
 */
typedef struct SBN_HkMySubsCmd
{
    CFE_MSG_CommandHeader_t CommandHeader; /**< \brief Command header */
} SBN_HkMySubsCmd_t;

/**
 * \brief SBN Reset Counters Command
 *
 * For command details, see #SBN_HK_RESET_CC
 *
 * @baseType CommandBase
 * @const FunctionCode 15
 */
typedef struct SBN_HkResetCmd
{
    CFE_MSG_CommandHeader_t CommandHeader; /**< \brief Command header */
} SBN_HkResetCmd_t;

/**
 * \brief SBN Reset Peer Counters Command
 *
 * For command details, see #SBN_HK_RESET_PEER_CC
 *
 * @baseType CommandBase
 * @const FunctionCode 16
 */
typedef struct SBN_HkResetPeerCmd
{
    CFE_MSG_CommandHeader_t CommandHeader; /**< \brief Command header */
    SBN_PeerIdx_t PeerIdx; /**< \brief Peer index */
} SBN_HkResetPeerCmd_t;

/**
 * \brief SBN Scheduler Wakeup Command
 *
 * For command details, see #SBN_SCH_WAKEUP_CC
 *
 * @baseType CommandBase
 * @const FunctionCode 100
 */
typedef struct SBN_SchWakeupCmd
{
    CFE_MSG_CommandHeader_t CommandHeader; /**< \brief Command header */
} SBN_SchWakeupCmd_t;

/******************  Telemetry Structures *********************/

/**
 * \brief SBN Housekeeping Telemetry Payload
 */
typedef struct SBN_HousekeepingTlm_Payload
{
    uint8 CC; /**< \brief Command code */
    SBN_HKTlm_t CmdCnt; /**< \brief Command counter */
    SBN_HKTlm_t CmdErrCnt; /**< \brief Command error counter */
    SBN_HKTlm_t SubCnt; /**< \brief Subscription counter */
    SBN_HKTlm_t NetCnt; /**< \brief Network counter */
} SBN_HousekeepingTlm_Payload_t;

/**
 * \brief SBN Housekeeping Telemetry
 *
 * @interface HK_TLM SBN/SBN_HK_TLM_MID
 */
typedef struct SBN_HousekeepingTlm
{
    CFE_MSG_TelemetryHeader_t TelemetryHeader; /**< \brief Telemetry header */
    SBN_HousekeepingTlm_Payload_t Payload; /**< \brief Telemetry payload */
} SBN_HousekeepingTlm_t;

/**
 * \brief SBN Network Housekeeping Telemetry Payload
 */
typedef struct SBN_HkNetTlm_Payload
{
    uint8 CC; /**< \brief Command code */
    SBN_ModuleIdx_t ProtocolIdx; /**< \brief Protocol module index */
    SBN_PeerIdx_t PeerCnt; /**< \brief Peer count */
} SBN_HkNetTlm_Payload_t;

/**
 * \brief SBN Network Housekeeping Telemetry
 *
 * @interface HKNET_TLM SBN/SBN_HKNET_TLM_MID
 */
typedef struct SBN_HkNetTlm
{
    CFE_MSG_TelemetryHeader_t TelemetryHeader; /**< \brief Telemetry header */
    SBN_HkNetTlm_Payload_t Payload; /**< \brief Telemetry payload */
} SBN_HkNetTlm_t;

/**
 * \brief SBN Peer Housekeeping Telemetry Payload
 */
typedef struct SBN_HkPeerTlm_Payload
{
    uint8 CC; /**< \brief Command code */
    SBN_SubCnt_t SubCnt; /**< \brief Subscription count */
    CFE_ProcessorID_t ProcessorID; /**< \brief Processor ID */
    OS_time_t LastSend; /**< \brief Last send time */
    OS_time_t LastRecv; /**< \brief Last receive time */
    SBN_HKTlm_t SendCnt; /**< \brief Send counter */
    SBN_HKTlm_t RecvCnt; /**< \brief Receive counter */
    SBN_HKTlm_t SendErrCnt; /**< \brief Send error counter */
    SBN_HKTlm_t RecvErrCnt; /**< \brief Receive error counter */
} SBN_HkPeerTlm_Payload_t;

/**
 * \brief SBN Peer Housekeeping Telemetry
 *
 * @interface HKPEER_TLM SBN/SBN_HKPEER_TLM_MID
 */
typedef struct SBN_HkPeerTlm
{
    CFE_MSG_TelemetryHeader_t TelemetryHeader; /**< \brief Telemetry header */
    SBN_HkPeerTlm_Payload_t Payload; /**< \brief Telemetry payload */
} SBN_HkPeerTlm_t;

/**
 * \brief SBN My Subscriptions Telemetry Payload
 */
typedef struct SBN_HkMySubsTlm_Payload
{
    uint8 CC; /**< \brief Command code */
    SBN_SubCnt_t SubCnt; /**< \brief Subscription count */
    CFE_SB_MsgId_t Subs[SBN_MAX_SUBS_PER_PEER]; /**< \brief Subscriptions array */
} SBN_HkMySubsTlm_Payload_t;

/**
 * \brief SBN My Subscriptions Telemetry
 *
 * @interface HKMYSUBS_TLM SBN/SBN_HKMYSUBS_TLM_MID
 */
typedef struct SBN_HkMySubsTlm
{
    CFE_MSG_TelemetryHeader_t TelemetryHeader; /**< \brief Telemetry header */
    SBN_HkMySubsTlm_Payload_t Payload; /**< \brief Telemetry payload */
} SBN_HkMySubsTlm_t;

/**
 * \brief SBN Peer Subscriptions Telemetry Payload
 */
typedef struct SBN_HkPeerSubsTlm_Payload
{
    uint8 CC; /**< \brief Command code */
    SBN_NetIdx_t NetIdx; /**< \brief Network index */
    SBN_PeerIdx_t PeerIdx; /**< \brief Peer index */
    SBN_SubCnt_t SubCnt; /**< \brief Subscription count */
    CFE_SB_MsgId_t Subs[SBN_MAX_SUBS_PER_PEER]; /**< \brief Subscriptions array */
} SBN_HkPeerSubsTlm_Payload_t;

/**
 * \brief SBN Peer Subscriptions Telemetry
 *
 * @interface HKPEERSUBS_TLM SBN/SBN_HKPEERSUBS_TLM_MID
 */
typedef struct SBN_HkPeerSubsTlm
{
    CFE_MSG_TelemetryHeader_t TelemetryHeader; /**< \brief Telemetry header */
    SBN_HkPeerSubsTlm_Payload_t Payload; /**< \brief Telemetry payload */
} SBN_HkPeerSubsTlm_t;

#endif /* SBN_MSGSTRUCT_H */
