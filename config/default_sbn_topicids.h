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
 *   SBN Application Topic IDs
 */
#ifndef SBN_TOPICIDS_H
#define SBN_TOPICIDS_H

/**
**  \cfemissioncfg SBN Portable Message Numbers for Commands
**
**  \par Description:
**      Portable message numbers for the SBN command messages
**
**  \par Limits
**      Not Applicable
*/
#define SBN_SBN_CMD_MID     0x18FA

/**
**  \cfemissioncfg SBN Portable Message Numbers for Telemetry
**
**  \par Description:
**      Portable message numbers for the SBN telemetry messages
**
**  \par Limits
**      Not Applicable
*/
#define SBN_SBN_HK_TLM_MID          0x08FB
#define SBN_SBN_HKNET_TLM_MID       0x08FC
#define SBN_SBN_HKPEER_TLM_MID      0x08FD
#define SBN_SBN_HKMYSUBS_TLM_MID    0x08FE
#define SBN_SBN_HKPEERSUBS_TLM_MID  0x08FF

#endif
