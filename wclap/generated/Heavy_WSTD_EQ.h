/** Copyright (c) Wasted Audio 2023 - GPL-3.0-or-later */

#ifndef _HEAVY_WSTD_EQ_H_
#define _HEAVY_WSTD_EQ_H_

#include "HvHeavy.h"

#ifdef __cplusplus
extern "C" {
#endif

#if HV_APPLE
#pragma mark - Heavy Context
#endif

typedef enum {
  HV_WSTD_EQ_PARAM_IN_HIGH = 0xC9CE7B11, // High
  HV_WSTD_EQ_PARAM_IN_LOW = 0x87744544, // Low
  HV_WSTD_EQ_PARAM_IN_MID = 0xBFDC48B6, // Mid
  HV_WSTD_EQ_PARAM_IN_MID_FREQ = 0x59CF21AC, // Mid_Freq
} Hv_WSTD_EQ_ParameterIn;


/**
 * Creates a new patch instance.
 * Sample rate should be positive and in Hertz, e.g. 44100.0.
 */
HeavyContextInterface *hv_WSTD_EQ_new(double sampleRate);

/**
 * Creates a new patch instance.
 * @param sampleRate  Sample rate should be positive (> 0) and in Hertz, e.g. 48000.0.
 * @param poolKb  Pool size is in kilobytes, and determines the maximum amount of memory
 *   allocated to messages at any time. By default this is 10 KB.
 * @param inQueueKb  The size of the input message queue in kilobytes. It determines the
 *   amount of memory dedicated to holding scheduled messages between calls to
 *   process(). Default is 2 KB.
 * @param outQueueKb  The size of the output message queue in kilobytes. It determines the
 *   amount of memory dedicated to holding scheduled messages to the default sendHook.
 *   See getNextSentMessage() for info on accessing these messages. Default is 0 KB.
 */
HeavyContextInterface *hv_WSTD_EQ_new_with_options(double sampleRate, int poolKb, int inQueueKb, int outQueueKb);

/**
 * Free the patch instance.
 */
void hv_WSTD_EQ_free(HeavyContextInterface *instance);


#ifdef __cplusplus
} // extern "C"
#endif

#endif // _HEAVY_WSTD_EQ_H_
