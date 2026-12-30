/** Copyright (c) Wasted Audio 2023 - GPL-3.0-or-later */

#include "Heavy_WSTD_EQ.hpp"

#include <new>

#define Context(_c) static_cast<Heavy_WSTD_EQ *>(_c)


/*
 * C Functions
 */

extern "C" {
  HV_EXPORT HeavyContextInterface *hv_WSTD_EQ_new(double sampleRate) {
    // allocate aligned memory
    void *ptr = hv_malloc(sizeof(Heavy_WSTD_EQ));
    // ensure non-null
    if (!ptr) return nullptr;
    // call constructor
    new(ptr) Heavy_WSTD_EQ(sampleRate);
    return Context(ptr);
  }

  HV_EXPORT HeavyContextInterface *hv_WSTD_EQ_new_with_options(double sampleRate,
      int poolKb, int inQueueKb, int outQueueKb) {
    // allocate aligned memory
    void *ptr = hv_malloc(sizeof(Heavy_WSTD_EQ));
    // ensure non-null
    if (!ptr) return nullptr;
    // call constructor
    new(ptr) Heavy_WSTD_EQ(sampleRate, poolKb, inQueueKb, outQueueKb);
    return Context(ptr);
  }

  HV_EXPORT void hv_WSTD_EQ_free(HeavyContextInterface *instance) {
    // call destructor
    Context(instance)->~Heavy_WSTD_EQ();
    // free memory
    hv_free(instance);
  }
} // extern "C"







/*
 * Class Functions
 */

Heavy_WSTD_EQ::Heavy_WSTD_EQ(double sampleRate, int poolKb, int inQueueKb, int outQueueKb)
    : HeavyContext(sampleRate, poolKb, inQueueKb, outQueueKb) {
  numBytes += sLine_init(&sLine_4pVdmT4E);
  numBytes += sLine_init(&sLine_H9UbxZd4);
  numBytes += sLine_init(&sLine_QAK1KuLb);
  numBytes += sLine_init(&sLine_aae0hcVr);
  numBytes += sLine_init(&sLine_YhrnCYps);
  numBytes += sBiquad_init(&sBiquad_s_f70qRAYV);
  numBytes += sLine_init(&sLine_0sxOcQm1);
  numBytes += sLine_init(&sLine_zNt8cDRN);
  numBytes += sLine_init(&sLine_Z3p4Qal1);
  numBytes += sLine_init(&sLine_mvbsJKDf);
  numBytes += sLine_init(&sLine_42qWo2bV);
  numBytes += sBiquad_init(&sBiquad_s_yGevCdDM);
  numBytes += sLine_init(&sLine_Z76Rglsz);
  numBytes += sLine_init(&sLine_ugCVnscy);
  numBytes += sLine_init(&sLine_F7uVVMXr);
  numBytes += sLine_init(&sLine_ozPXF8fK);
  numBytes += sLine_init(&sLine_MvK4TcNb);
  numBytes += sLine_init(&sLine_FTSZBLeh);
  numBytes += sBiquad_init(&sBiquad_s_O9NiWsee);
  numBytes += sLine_init(&sLine_8Hhi4Szm);
  numBytes += sLine_init(&sLine_NfrJ5ZrX);
  numBytes += sLine_init(&sLine_hN9g4iyW);
  numBytes += sLine_init(&sLine_CnpVKpYY);
  numBytes += sLine_init(&sLine_3N2A8C4F);
  numBytes += sLine_init(&sLine_UVBrEziS);
  numBytes += sBiquad_init(&sBiquad_s_VwKwHBSS);
  numBytes += sLine_init(&sLine_hOLNKEWQ);
  numBytes += sLine_init(&sLine_LNC1aXtx);
  numBytes += sLine_init(&sLine_6CLN8TZq);
  numBytes += sLine_init(&sLine_91sz7HKx);
  numBytes += sLine_init(&sLine_wJm7kY1e);
  numBytes += sBiquad_init(&sBiquad_s_2jjDSO0J);
  numBytes += sLine_init(&sLine_XXQBCabm);
  numBytes += sLine_init(&sLine_liV7csBV);
  numBytes += sLine_init(&sLine_XrJLpz2o);
  numBytes += sLine_init(&sLine_Jqyp4Uzi);
  numBytes += sLine_init(&sLine_OmncIUFf);
  numBytes += sLine_init(&sLine_yujZPtiu);
  numBytes += sBiquad_init(&sBiquad_s_FOyqVkrk);
  numBytes += sLine_init(&sLine_RNmeuJjI);
  numBytes += cVar_init_f(&cVar_Gouotgvk, 0.0f);
  numBytes += cVar_init_f(&cVar_zbUgzCCR, 0.0f);
  numBytes += cVar_init_f(&cVar_NSsPdzan, 0.0f);
  numBytes += cVar_init_f(&cVar_dGr76c0F, 0.0f);
  numBytes += cSlice_init(&cSlice_yNFezecB, 1, -1);
  numBytes += cVar_init_f(&cVar_1XnXfuW9, 1337.0f);
  numBytes += cVar_init_f(&cVar_uP3I4vJz, 0.0f);
  numBytes += cIf_init(&cIf_oUEBzO5N, false);
  numBytes += cIf_init(&cIf_dCTrSRen, false);
  numBytes += cBinop_init(&cBinop_7E3EYglt, 0.0f); // __pow
  numBytes += cIf_init(&cIf_OFchtHkc, false);
  numBytes += cBinop_init(&cBinop_91BSeIvL, -15.0f); // __gt
  numBytes += cBinop_init(&cBinop_gU8G8d2p, -15.0f); // __eq
  numBytes += cVar_init_f(&cVar_Xfn1cp0Z, 0.0f);
  numBytes += cIf_init(&cIf_mrNTcuRJ, false);
  numBytes += cIf_init(&cIf_suXkqG1E, false);
  numBytes += cBinop_init(&cBinop_GQqqM7fA, 0.0f); // __pow
  numBytes += cIf_init(&cIf_2aPo5zvn, false);
  numBytes += cBinop_init(&cBinop_leMlT0KL, -15.0f); // __gt
  numBytes += cBinop_init(&cBinop_Yjlu6a0Q, -15.0f); // __eq
  numBytes += cVar_init_f(&cVar_glkDKJsR, 0.0f);
  numBytes += cIf_init(&cIf_V6VfTN4A, false);
  numBytes += cIf_init(&cIf_Il7qAH7O, false);
  numBytes += cBinop_init(&cBinop_RZIwSJiD, 0.0f); // __pow
  numBytes += cIf_init(&cIf_sb6JbdBK, false);
  numBytes += cBinop_init(&cBinop_hbBNZKxO, -15.0f); // __gt
  numBytes += cBinop_init(&cBinop_FEJGxVh1, -15.0f); // __eq
  numBytes += cIf_init(&cIf_SRKLnaLu, false);
  numBytes += cSlice_init(&cSlice_wzOJF1v0, 1, -1);
  numBytes += cVar_init_f(&cVar_gimxhHHt, 0.0f);
  numBytes += cSlice_init(&cSlice_nVQTLhiq, 1, -1);
  numBytes += cVar_init_f(&cVar_RQ9vPly1, 0.0f);
  numBytes += cSlice_init(&cSlice_agBjsZvK, 1, -1);
  numBytes += cVar_init_f(&cVar_vDlnigIK, 0.0f);
  numBytes += cSlice_init(&cSlice_mGzDOfyu, 1, -1);
  numBytes += cVar_init_f(&cVar_sjsBiJOX, 0.313f);
  numBytes += cBinop_init(&cBinop_dPevwZhW, 44100.0f); // __div
  numBytes += cBinop_init(&cBinop_iEXmyHG3, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_F41hsF1o, 0.0f);
  numBytes += cVar_init_f(&cVar_tj1KylEv, 1337.0f);
  numBytes += cVar_init_f(&cVar_YjMwKLIc, 0.3f);
  numBytes += cBinop_init(&cBinop_Rb1egHDp, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_9jjVukRX, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_jtGKKWya, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_aBHCqOJT, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_iHS6g7Sf, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_9Rkqk1z1, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_TsAW4s2D, 44100.0f); // __div
  numBytes += cBinop_init(&cBinop_EZ89wMzc, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_UbZ2RoOf, 0.0f);
  numBytes += cVar_init_f(&cVar_MbdLjjWE, 1337.0f);
  numBytes += cVar_init_f(&cVar_jocN3aBd, 0.313f);
  numBytes += cBinop_init(&cBinop_1js6gUIN, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_hvf5K3DR, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_hheGlOOJ, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_FIQv6ZLz, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_DHbWvKpV, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_sqRGcvV6, 44100.0f); // __div
  numBytes += cBinop_init(&cBinop_S5GXUhAO, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_Vq4TBt2G, 0.0f);
  numBytes += cVar_init_f(&cVar_WCWi9lb9, 1037.0f);
  numBytes += cVar_init_f(&cVar_h3s1MlRz, 0.4f);
  numBytes += cBinop_init(&cBinop_rHpalauP, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_ghUzZlpL, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_4XegkRMM, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_OgGRENBx, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_IKUgV0dI, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_mhwHd7vF, 0.0f); // __mul
  numBytes += cSlice_init(&cSlice_n7MxESlx, 1, -1);
  numBytes += cVar_init_f(&cVar_Rs7vSC68, 1337.0f);
  numBytes += cVar_init_f(&cVar_Tqq4CAhK, 0.0f);
  numBytes += cIf_init(&cIf_A0j4GwYA, false);
  numBytes += cIf_init(&cIf_ezGktN2Q, false);
  numBytes += cBinop_init(&cBinop_dLQDvazS, 0.0f); // __pow
  numBytes += cIf_init(&cIf_ESHZVIUc, false);
  numBytes += cBinop_init(&cBinop_nsYBPLfh, -15.0f); // __gt
  numBytes += cBinop_init(&cBinop_COT8SyJX, -15.0f); // __eq
  numBytes += cVar_init_f(&cVar_MPvrgh4v, 0.0f);
  numBytes += cIf_init(&cIf_0Mi0UlNP, false);
  numBytes += cIf_init(&cIf_AFByBmsP, false);
  numBytes += cBinop_init(&cBinop_gX6o5DSE, 0.0f); // __pow
  numBytes += cIf_init(&cIf_pKn9h3Mo, false);
  numBytes += cBinop_init(&cBinop_WyoVkLAZ, -15.0f); // __gt
  numBytes += cBinop_init(&cBinop_hc3evwwL, -15.0f); // __eq
  numBytes += cVar_init_f(&cVar_2e9Nqntm, 0.0f);
  numBytes += cIf_init(&cIf_VyobHNyv, false);
  numBytes += cIf_init(&cIf_fyUPr46a, false);
  numBytes += cBinop_init(&cBinop_1vBaxmZP, 0.0f); // __pow
  numBytes += cIf_init(&cIf_vX0qFwVq, false);
  numBytes += cBinop_init(&cBinop_GMmjyHIV, -15.0f); // __gt
  numBytes += cBinop_init(&cBinop_l0CGbKgs, -15.0f); // __eq
  numBytes += cIf_init(&cIf_uDxe91zh, false);
  numBytes += cSlice_init(&cSlice_Zzu8K2d1, 1, -1);
  numBytes += cVar_init_f(&cVar_GhFiidEH, 0.0f);
  numBytes += cSlice_init(&cSlice_WptfOlmo, 1, -1);
  numBytes += cVar_init_f(&cVar_xPdsAZO0, 0.0f);
  numBytes += cSlice_init(&cSlice_ltYyk7EO, 1, -1);
  numBytes += cVar_init_f(&cVar_l8fVUVMH, 0.0f);
  numBytes += cSlice_init(&cSlice_28Cox4RM, 1, -1);
  numBytes += cVar_init_f(&cVar_nRe1kFrd, 0.313f);
  numBytes += cBinop_init(&cBinop_9Rvms239, 44100.0f); // __div
  numBytes += cBinop_init(&cBinop_anXvbou7, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_r8U9I3T8, 0.0f);
  numBytes += cVar_init_f(&cVar_iXJ2guMm, 1337.0f);
  numBytes += cVar_init_f(&cVar_7ZQDBuFF, 0.3f);
  numBytes += cBinop_init(&cBinop_xjJdayci, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_Yma32TEg, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_4QenXUih, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_GRNZpRcJ, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_cJrxP2fj, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_B8zex8th, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_SPdBhl7a, 44100.0f); // __div
  numBytes += cBinop_init(&cBinop_LQlqZw2t, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_ODhF8rcG, 0.0f);
  numBytes += cVar_init_f(&cVar_q6w5Rw0T, 1337.0f);
  numBytes += cVar_init_f(&cVar_pvDaQL6q, 0.313f);
  numBytes += cBinop_init(&cBinop_dW6JgSiQ, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_6iB9QTou, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_PYQFsz2F, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_bmC48vl3, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_Mu2wKY2k, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_KegwjA9d, 44100.0f); // __div
  numBytes += cBinop_init(&cBinop_DpX1wQz8, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_Wgoqzrse, 0.0f);
  numBytes += cVar_init_f(&cVar_b6IkeRSQ, 1037.0f);
  numBytes += cVar_init_f(&cVar_bOmgDhdA, 0.4f);
  numBytes += cBinop_init(&cBinop_qjQSGsa7, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_7MNEetgO, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_H3ML7R0u, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_KusicwqH, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_bsjLZyrE, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_uV6dcFAn, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_11rqRntB, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_NqGSwOwr, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_x5qdSpVR, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_TI5ne85k, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_e5op2Io2, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_RElpbYP2, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_PdnJcjZY, 5705.6f);
  numBytes += cVar_init_f(&cVar_YRIYmdl1, 313.3f);
  numBytes += cBinop_init(&cBinop_cojq7FUk, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_0SFkuOLp, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_Q78MX46s, 0.0f); // __div
  
  // schedule a message to trigger all loadbangs via the __hv_init receiver
  scheduleMessageForReceiver(0xCE5CC65B, msg_initWithBang(HV_MESSAGE_ON_STACK(1), 0));
}

Heavy_WSTD_EQ::~Heavy_WSTD_EQ() {
  // nothing to free
}

HvTable *Heavy_WSTD_EQ::getTableForHash(hv_uint32_t tableHash) {
  return nullptr;
}

void Heavy_WSTD_EQ::scheduleMessageForReceiver(hv_uint32_t receiverHash, HvMessage *m) {
  switch (receiverHash) {
    case 0xC9CE7B11: { // High
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_vBkdAeIF_sendMessage);
      break;
    }
    case 0x87744544: { // Low
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_gcWUcIxt_sendMessage);
      break;
    }
    case 0xBFDC48B6: { // Mid
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_SCB2Y4Ta_sendMessage);
      break;
    }
    case 0x59CF21AC: { // Mid_Freq
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_Z9nwqSn3_sendMessage);
      break;
    }
    case 0x24295C10: { // 1010-highvol
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_xDgE6IGy_sendMessage);
      break;
    }
    case 0x3649681E: { // 1010-lowvol
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_rVR0eeJt_sendMessage);
      break;
    }
    case 0xD5A8E74D: { // 1010-midfreq
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_OaAmhOAi_sendMessage);
      break;
    }
    case 0x60D6F65: { // 1010-midq
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_rqz7B4yG_sendMessage);
      break;
    }
    case 0x37E92263: { // 1010-midvol
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_3soyZkDA_sendMessage);
      break;
    }
    case 0x2271964: { // 1069-alpha
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_nnDfTJw4_sendMessage);
      break;
    }
    case 0xA61C5543: { // 1069-wcos
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_KQpnGeNa_sendMessage);
      break;
    }
    case 0x1E13C49D: { // 1069-wsin
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_cGN3QERs_sendMessage);
      break;
    }
    case 0xE7448D12: { // 1110-alpha
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_WeTtxdaR_sendMessage);
      break;
    }
    case 0x5F31ED81: { // 1110-wcos
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_7ljrtNzh_sendMessage);
      break;
    }
    case 0xC3520438: { // 1110-wsin
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_BePic6da_sendMessage);
      break;
    }
    case 0xB2DA8F9A: { // 1151-alpha
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_bex3zMPY_sendMessage);
      break;
    }
    case 0x668DC2C1: { // 1151-wcos
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_b9C1QdSP_sendMessage);
      break;
    }
    case 0x413B9F30: { // 1151-wsin
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_RrOomwjq_sendMessage);
      break;
    }
    case 0xBD342698: { // 1166-highvol
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_on8HuLGm_sendMessage);
      break;
    }
    case 0x395D0D6C: { // 1166-lowvol
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_Zk9CPKWS_sendMessage);
      break;
    }
    case 0xEA2CC605: { // 1166-midfreq
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_qjojF3q0_sendMessage);
      break;
    }
    case 0x9A98EA0D: { // 1166-midq
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_7gHYw6DP_sendMessage);
      break;
    }
    case 0x7DDE7A56: { // 1166-midvol
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_jHaQKGcx_sendMessage);
      break;
    }
    case 0x79015858: { // 1225-alpha
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_bD3UKRLe_sendMessage);
      break;
    }
    case 0x227A05C6: { // 1225-wcos
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_uSBnTczq_sendMessage);
      break;
    }
    case 0x44E81CF3: { // 1225-wsin
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_yRPBJUbV_sendMessage);
      break;
    }
    case 0x43C78721: { // 1266-alpha
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_zno5do5v_sendMessage);
      break;
    }
    case 0x3378432C: { // 1266-wcos
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_MM48ezkp_sendMessage);
      break;
    }
    case 0x71FE045D: { // 1266-wsin
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_h54u1gYH_sendMessage);
      break;
    }
    case 0xA67C6750: { // 1307-alpha
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_LgdTbVjo_sendMessage);
      break;
    }
    case 0xDAC14ABB: { // 1307-wcos
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_c2YbqA55_sendMessage);
      break;
    }
    case 0x49DEC780: { // 1307-wsin
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_o7pQCVfO_sendMessage);
      break;
    }
    case 0xCE5CC65B: { // __hv_init
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_PgIpFAxW_sendMessage);
      break;
    }
    default: return;
  }
}

int Heavy_WSTD_EQ::getParameterInfo(int index, HvParameterInfo *info) {
  if (info != nullptr) {
    switch (index) {
      case 0: {
        info->name = "High";
        info->hash = 0xC9CE7B11;
        info->type = HvParameterType::HV_PARAM_TYPE_PARAMETER_IN;
        info->minVal = -15.0f;
        info->maxVal = 15.0f;
        info->defaultVal = 0.0f;
        break;
      }
      case 1: {
        info->name = "Low";
        info->hash = 0x87744544;
        info->type = HvParameterType::HV_PARAM_TYPE_PARAMETER_IN;
        info->minVal = -15.0f;
        info->maxVal = 15.0f;
        info->defaultVal = 0.0f;
        break;
      }
      case 2: {
        info->name = "Mid";
        info->hash = 0xBFDC48B6;
        info->type = HvParameterType::HV_PARAM_TYPE_PARAMETER_IN;
        info->minVal = -15.0f;
        info->maxVal = 15.0f;
        info->defaultVal = 0.0f;
        break;
      }
      case 3: {
        info->name = "Mid_Freq";
        info->hash = 0x59CF21AC;
        info->type = HvParameterType::HV_PARAM_TYPE_PARAMETER_IN;
        info->minVal = 313.3f;
        info->maxVal = 5705.6f;
        info->defaultVal = 1337.0f;
        break;
      }
      default: {
        info->name = "invalid parameter index";
        info->hash = 0;
        info->type = HvParameterType::HV_PARAM_TYPE_PARAMETER_IN;
        info->minVal = 0.0f;
        info->maxVal = 0.0f;
        info->defaultVal = 0.0f;
        break;
      }
    }
  }
  return 4;
}



/*
 * Send Function Implementations
 */


void Heavy_WSTD_EQ::cVar_Gouotgvk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_9pK1d4V5_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cVar_zbUgzCCR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_chnkgtuN_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cVar_NSsPdzan_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_dIeiKbS0_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cVar_dGr76c0F_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_QMJg1XXr_sendMessage(_c, 0, m);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_XS239AYn_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_UXEw4w3T_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_1n3A7FCp_sendMessage);
}

void Heavy_WSTD_EQ::cSwitchcase_Gbx7BSfH_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  int msgIndex = 0;
  switch (msg_getHash(m, msgIndex)) {
    case 0x6D60E6E: { // "symbol"
      msgIndex = 1;
      break;
    }
  }
  switch (msg_getHash(m, msgIndex)) {
    case 0xE9AAC520: { // "midfreq"
      cSlice_onMessage(_c, &Context(_c)->cSlice_yNFezecB, 0, m, &cSlice_yNFezecB_sendMessage);
      break;
    }
    default: {
      cSwitchcase_BbKV1TXd_onMessage(_c, NULL, 0, m, NULL);
      break;
    }
  }
}

void Heavy_WSTD_EQ::cSlice_yNFezecB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cSend_m0tJ5W7i_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cSend_m0tJ5W7i_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cVar_1XnXfuW9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_m0tJ5W7i_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_m0tJ5W7i_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_OaAmhOAi_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cVar_uP3I4vJz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_cRbO1Rxv_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_oUEBzO5N, 0, m, &cIf_oUEBzO5N_sendMessage);
}

void Heavy_WSTD_EQ::cIf_oUEBzO5N_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_WgUuEHm4_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cIf_dCTrSRen_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cMsg_fUd4ECgR_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 485.0f, 0, m, &cBinop_aTBKua51_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cMsg_4XTDleAR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 10.0f);
  cBinop_onMessage(_c, &Context(_c)->cBinop_7E3EYglt, HV_BINOP_POW, 0, m, &cBinop_7E3EYglt_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_7E3EYglt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_OFchtHkc, 0, m, &cIf_OFchtHkc_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_KFPQX9D2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 20.0f, 0, m, &cBinop_Ca2KEQc8_sendMessage);
}

void Heavy_WSTD_EQ::cCast_f8bz4i6r_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_dCTrSRen, 0, m, &cIf_dCTrSRen_sendMessage);
}

void Heavy_WSTD_EQ::cCast_malo5h0Z_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_njZQj3GH_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_njZQj3GH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_dCTrSRen, 1, m, &cIf_dCTrSRen_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_aTBKua51_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 100.0f, 0, m, &cBinop_KFPQX9D2_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_fUd4ECgR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cIf_onMessage(_c, &Context(_c)->cIf_OFchtHkc, 0, m, &cIf_OFchtHkc_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_Ca2KEQc8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_7E3EYglt, HV_BINOP_POW, 1, m, &cBinop_7E3EYglt_sendMessage);
  cMsg_4XTDleAR_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cIf_OFchtHkc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cMsg_3bvRFNBK_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cBinop_cRbO1Rxv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_oUEBzO5N, 1, m, &cIf_oUEBzO5N_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_WgUuEHm4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_tKUi639e_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_PRVikVNa_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_8BKk16W9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_malo5h0Z_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_f8bz4i6r_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_91BSeIvL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_OFchtHkc, 1, m, &cIf_OFchtHkc_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_gU8G8d2p_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_29BkqeRY_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_29BkqeRY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cMsg_3bvRFNBK_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_OBQifOo4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 100.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 0.0f, 0, m, &cBinop_8BKk16W9_sendMessage);
}

void Heavy_WSTD_EQ::cCast_tKUi639e_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_gU8G8d2p, HV_BINOP_EQ, 1, m, &cBinop_gU8G8d2p_sendMessage);
}

void Heavy_WSTD_EQ::cCast_PRVikVNa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_91BSeIvL, HV_BINOP_GREATER_THAN, 1, m, &cBinop_91BSeIvL_sendMessage);
}

void Heavy_WSTD_EQ::cCast_vVE4x7nO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_uP3I4vJz, 0, m, &cVar_uP3I4vJz_sendMessage);
}

void Heavy_WSTD_EQ::cCast_7BB1Yfat_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_gU8G8d2p, HV_BINOP_EQ, 0, m, &cBinop_gU8G8d2p_sendMessage);
}

void Heavy_WSTD_EQ::cCast_4ZdqLOsU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_91BSeIvL, HV_BINOP_GREATER_THAN, 0, m, &cBinop_91BSeIvL_sendMessage);
}

void Heavy_WSTD_EQ::cCast_nANlZ6Ai_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_OBQifOo4_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cVar_Xfn1cp0Z_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_IakPkDnB_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_mrNTcuRJ, 0, m, &cIf_mrNTcuRJ_sendMessage);
}

void Heavy_WSTD_EQ::cIf_mrNTcuRJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_WXxXzL6d_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cIf_suXkqG1E_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cMsg_tPKx9VNd_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 485.0f, 0, m, &cBinop_Lmi5uFax_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cMsg_qq0IihTu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 10.0f);
  cBinop_onMessage(_c, &Context(_c)->cBinop_GQqqM7fA, HV_BINOP_POW, 0, m, &cBinop_GQqqM7fA_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_GQqqM7fA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_2aPo5zvn, 0, m, &cIf_2aPo5zvn_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_y0YGRTn9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 20.0f, 0, m, &cBinop_uRft6qON_sendMessage);
}

void Heavy_WSTD_EQ::cCast_L7mkHAOn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_bhnTwHqK_sendMessage);
}

void Heavy_WSTD_EQ::cCast_jsPwZSOb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_suXkqG1E, 0, m, &cIf_suXkqG1E_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_bhnTwHqK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_suXkqG1E, 1, m, &cIf_suXkqG1E_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_Lmi5uFax_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 100.0f, 0, m, &cBinop_y0YGRTn9_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_tPKx9VNd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cIf_onMessage(_c, &Context(_c)->cIf_2aPo5zvn, 0, m, &cIf_2aPo5zvn_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_uRft6qON_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_GQqqM7fA, HV_BINOP_POW, 1, m, &cBinop_GQqqM7fA_sendMessage);
  cMsg_qq0IihTu_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cIf_2aPo5zvn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_MzzA3j8p_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_ACxL6KLl_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cBinop_IakPkDnB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_mrNTcuRJ, 1, m, &cIf_mrNTcuRJ_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_WXxXzL6d_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_veH2ZdA8_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_93zGhYQD_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_blmZhJdG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_L7mkHAOn_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_jsPwZSOb_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_leMlT0KL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_2aPo5zvn, 1, m, &cIf_2aPo5zvn_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_Yjlu6a0Q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_tp9sa2ve_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_tp9sa2ve_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_MzzA3j8p_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_ACxL6KLl_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_xdVw6ga9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 100.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 0.0f, 0, m, &cBinop_blmZhJdG_sendMessage);
}

void Heavy_WSTD_EQ::cCast_93zGhYQD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_leMlT0KL, HV_BINOP_GREATER_THAN, 1, m, &cBinop_leMlT0KL_sendMessage);
}

void Heavy_WSTD_EQ::cCast_veH2ZdA8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Yjlu6a0Q, HV_BINOP_EQ, 1, m, &cBinop_Yjlu6a0Q_sendMessage);
}

void Heavy_WSTD_EQ::cCast_Aa6usESN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_leMlT0KL, HV_BINOP_GREATER_THAN, 0, m, &cBinop_leMlT0KL_sendMessage);
}

void Heavy_WSTD_EQ::cCast_bJLd15YX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_xdVw6ga9_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cCast_1UqMNx1L_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_Xfn1cp0Z, 0, m, &cVar_Xfn1cp0Z_sendMessage);
}

void Heavy_WSTD_EQ::cCast_uKtfOJor_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Yjlu6a0Q, HV_BINOP_EQ, 0, m, &cBinop_Yjlu6a0Q_sendMessage);
}

void Heavy_WSTD_EQ::cVar_glkDKJsR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_5AKpVuHc_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_V6VfTN4A, 0, m, &cIf_V6VfTN4A_sendMessage);
}

void Heavy_WSTD_EQ::cIf_V6VfTN4A_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_xXGZQwr7_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cIf_Il7qAH7O_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cMsg_5S0QtZwg_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 485.0f, 0, m, &cBinop_65Ng1iiL_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cMsg_fj92GRv5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 10.0f);
  cBinop_onMessage(_c, &Context(_c)->cBinop_RZIwSJiD, HV_BINOP_POW, 0, m, &cBinop_RZIwSJiD_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_RZIwSJiD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_sb6JbdBK, 0, m, &cIf_sb6JbdBK_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_6HMGBSkE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 20.0f, 0, m, &cBinop_wpm75IAU_sendMessage);
}

void Heavy_WSTD_EQ::cCast_M7PNq500_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_Il7qAH7O, 0, m, &cIf_Il7qAH7O_sendMessage);
}

void Heavy_WSTD_EQ::cCast_LKgqRI0C_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_tdRCjO0x_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_tdRCjO0x_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_Il7qAH7O, 1, m, &cIf_Il7qAH7O_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_65Ng1iiL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 100.0f, 0, m, &cBinop_6HMGBSkE_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_5S0QtZwg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cIf_onMessage(_c, &Context(_c)->cIf_sb6JbdBK, 0, m, &cIf_sb6JbdBK_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_wpm75IAU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_RZIwSJiD, HV_BINOP_POW, 1, m, &cBinop_RZIwSJiD_sendMessage);
  cMsg_fj92GRv5_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cIf_sb6JbdBK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cMsg_stwC2e7Y_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cBinop_5AKpVuHc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_V6VfTN4A, 1, m, &cIf_V6VfTN4A_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_xXGZQwr7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_uy5LKBIR_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_fy48YzWt_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_XU1PDF2u_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_LKgqRI0C_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_M7PNq500_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_hbBNZKxO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_sb6JbdBK, 1, m, &cIf_sb6JbdBK_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_FEJGxVh1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_pOKudzD4_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_pOKudzD4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cMsg_stwC2e7Y_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_bIXFKrD8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 100.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 0.0f, 0, m, &cBinop_XU1PDF2u_sendMessage);
}

void Heavy_WSTD_EQ::cCast_fy48YzWt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_hbBNZKxO, HV_BINOP_GREATER_THAN, 1, m, &cBinop_hbBNZKxO_sendMessage);
}

void Heavy_WSTD_EQ::cCast_uy5LKBIR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_FEJGxVh1, HV_BINOP_EQ, 1, m, &cBinop_FEJGxVh1_sendMessage);
}

void Heavy_WSTD_EQ::cCast_78NRrPDs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_bIXFKrD8_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cCast_6u0Q5ULx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_FEJGxVh1, HV_BINOP_EQ, 0, m, &cBinop_FEJGxVh1_sendMessage);
}

void Heavy_WSTD_EQ::cCast_9113JCKO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_glkDKJsR, 0, m, &cVar_glkDKJsR_sendMessage);
}

void Heavy_WSTD_EQ::cCast_m3zYGK9z_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_hbBNZKxO, HV_BINOP_GREATER_THAN, 0, m, &cBinop_hbBNZKxO_sendMessage);
}

void Heavy_WSTD_EQ::cIf_SRKLnaLu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cMsg_JUGUuN4B_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cSwitchcase_0jbT9v7l_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  int msgIndex = 0;
  switch (msg_getHash(m, msgIndex)) {
    case 0x6D60E6E: { // "symbol"
      msgIndex = 1;
      break;
    }
  }
  switch (msg_getHash(m, msgIndex)) {
    case 0x58220DA4: { // "highvol"
      cSlice_onMessage(_c, &Context(_c)->cSlice_wzOJF1v0, 0, m, &cSlice_wzOJF1v0_sendMessage);
      break;
    }
    default: {
      cSwitchcase_R0LMQ95p_onMessage(_c, NULL, 0, m, NULL);
      break;
    }
  }
}

void Heavy_WSTD_EQ::cSlice_wzOJF1v0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cSend_TCSaSRMJ_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cSend_TCSaSRMJ_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cVar_gimxhHHt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_TCSaSRMJ_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_TCSaSRMJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_xDgE6IGy_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSwitchcase_R0LMQ95p_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  int msgIndex = 0;
  switch (msg_getHash(m, msgIndex)) {
    case 0x6D60E6E: { // "symbol"
      msgIndex = 1;
      break;
    }
  }
  switch (msg_getHash(m, msgIndex)) {
    case 0xBDABF734: { // "midvol"
      cSlice_onMessage(_c, &Context(_c)->cSlice_nVQTLhiq, 0, m, &cSlice_nVQTLhiq_sendMessage);
      break;
    }
    default: {
      cSwitchcase_Gbx7BSfH_onMessage(_c, NULL, 0, m, NULL);
      break;
    }
  }
}

void Heavy_WSTD_EQ::cSlice_nVQTLhiq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cSend_X4crPmDp_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cSend_X4crPmDp_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cVar_RQ9vPly1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_X4crPmDp_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_X4crPmDp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_3soyZkDA_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSwitchcase_BbKV1TXd_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  int msgIndex = 0;
  switch (msg_getHash(m, msgIndex)) {
    case 0x6D60E6E: { // "symbol"
      msgIndex = 1;
      break;
    }
  }
  switch (msg_getHash(m, msgIndex)) {
    case 0x1FF74688: { // "lowvol"
      cSlice_onMessage(_c, &Context(_c)->cSlice_agBjsZvK, 0, m, &cSlice_agBjsZvK_sendMessage);
      break;
    }
    default: {
      cSwitchcase_FJIzx2bK_onMessage(_c, NULL, 0, m, NULL);
      break;
    }
  }
}

void Heavy_WSTD_EQ::cSlice_agBjsZvK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cSend_19S9sf5m_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cSend_19S9sf5m_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cVar_vDlnigIK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_19S9sf5m_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_19S9sf5m_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_rVR0eeJt_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSwitchcase_FJIzx2bK_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  int msgIndex = 0;
  switch (msg_getHash(m, msgIndex)) {
    case 0x6D60E6E: { // "symbol"
      msgIndex = 1;
      break;
    }
  }
  switch (msg_getHash(m, msgIndex)) {
    case 0x98D37786: { // "midq"
      cSlice_onMessage(_c, &Context(_c)->cSlice_mGzDOfyu, 0, m, &cSlice_mGzDOfyu_sendMessage);
      break;
    }
    default: {
      break;
    }
  }
}

void Heavy_WSTD_EQ::cSlice_mGzDOfyu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cSend_6vyRI6SS_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cSend_6vyRI6SS_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cVar_sjsBiJOX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_6vyRI6SS_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_6vyRI6SS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_rqz7B4yG_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_cy6zkhMH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_4pVdmT4E, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_9K78QvKj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_H9UbxZd4, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_2wWOHwuq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_QAK1KuLb, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_6IzkC1KM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_aae0hcVr, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_rPBT5ToV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_YhrnCYps, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_cuS4jMmG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_bXdmTsPD_sendMessage);
}

void Heavy_WSTD_EQ::cSystem_bXdmTsPD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_dPevwZhW, HV_BINOP_DIVIDE, 1, m, &cBinop_dPevwZhW_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_nOu9Kedg_sendMessage);
}

void Heavy_WSTD_EQ::cUnop_ga2h6ij7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 8.0f, 0, m, &cBinop_Hcg3L3FS_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_dFCeuFEM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cUnop_onMessage(_c, HV_UNOP_ATAN, m, &cUnop_ga2h6ij7_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_Hcg3L3FS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_dPevwZhW, HV_BINOP_DIVIDE, 0, m, &cBinop_dPevwZhW_sendMessage);
}

void Heavy_WSTD_EQ::cCast_nOu9Kedg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_dFCeuFEM_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_dPevwZhW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_iEXmyHG3, HV_BINOP_MULTIPLY, 1, m, &cBinop_iEXmyHG3_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_iEXmyHG3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_Dg2XJ9kI_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_kJSDnnjG_sendMessage);
}

void Heavy_WSTD_EQ::cUnop_RkNvAbdJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_t62ckajb_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cUnop_9MufglXG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_1uiXZ726_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_4EKwhRsb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 20.0f, 0, m, &cBinop_aEZmyYP9_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_aEZmyYP9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_iEXmyHG3, HV_BINOP_MULTIPLY, 0, m, &cBinop_iEXmyHG3_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_lSMImfhO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.1f, 0, m, &cBinop_kMUOIVVH_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_kMUOIVVH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_Ig1jmp0k_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_Js4ABaTT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_F41hsF1o, 1, m, &cVar_F41hsF1o_sendMessage);
}

void Heavy_WSTD_EQ::cVar_F41hsF1o_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_KlaYmHQw_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_QvyKgIJ5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_9jjVukRX, HV_BINOP_MULTIPLY, 1, m, &cBinop_9jjVukRX_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_EeBNfSdW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_QvyKgIJ5_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_pCMhDmqK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_mQb5DKh4_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_mQb5DKh4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_jtGKKWya, HV_BINOP_MULTIPLY, 1, m, &cBinop_jtGKKWya_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_waeYYxvs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_aBHCqOJT, HV_BINOP_MULTIPLY, 1, m, &cBinop_aBHCqOJT_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_9vNXIZf8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_waeYYxvs_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_N0QvdVr5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_iHS6g7Sf, HV_BINOP_MULTIPLY, 1, m, &cBinop_iHS6g7Sf_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_CnPx8Osw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_aELcQNXh_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_aELcQNXh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_9Rkqk1z1, HV_BINOP_MULTIPLY, 1, m, &cBinop_9Rkqk1z1_sendMessage);
}

void Heavy_WSTD_EQ::cVar_tj1KylEv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_TSRVF57w_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 20000.0f, 0, m, &cBinop_4EKwhRsb_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_ummRj394_sendMessage);
}

void Heavy_WSTD_EQ::cVar_YjMwKLIc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 100.0f, 0, m, &cBinop_lSMImfhO_sendMessage);
}

void Heavy_WSTD_EQ::cCast_kJSDnnjG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_COS, m, &cUnop_9MufglXG_sendMessage);
}

void Heavy_WSTD_EQ::cCast_Dg2XJ9kI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_SIN, m, &cUnop_RkNvAbdJ_sendMessage);
}

void Heavy_WSTD_EQ::cSend_t62ckajb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_cGN3QERs_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_1uiXZ726_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_KQpnGeNa_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_Pa9ElyJd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_nnDfTJw4_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_Ig1jmp0k_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_4VjXSlM3_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_4VjXSlM3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Rb1egHDp, HV_BINOP_MULTIPLY, 1, m, &cBinop_Rb1egHDp_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_Rb1egHDp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_HR7tpdD5_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_HR7tpdD5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_Pa9ElyJd_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_KlaYmHQw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_W6F6BWoh_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_W6F6BWoh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_AMwyQKtw_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_iHyIblhq_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_mPwqERj2_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_AkAitBKU_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_SXzP8y3f_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_jCiJgIPi_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_9jjVukRX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_cy6zkhMH_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_jtGKKWya_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_9K78QvKj_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_aBHCqOJT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_2wWOHwuq_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_iHS6g7Sf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_6IzkC1KM_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_9Rkqk1z1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_rPBT5ToV_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cCast_oE0XjbcC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_tj1KylEv, 0, m, &cVar_tj1KylEv_sendMessage);
}

void Heavy_WSTD_EQ::cCast_N2zesOz2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_YjMwKLIc, 1, m, &cVar_YjMwKLIc_sendMessage);
}

void Heavy_WSTD_EQ::cCast_AMwyQKtw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_WSTD_EQ::cCast_SXzP8y3f_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_jtGKKWya, HV_BINOP_MULTIPLY, 0, m, &cBinop_jtGKKWya_sendMessage);
}

void Heavy_WSTD_EQ::cCast_mPwqERj2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_iHS6g7Sf, HV_BINOP_MULTIPLY, 0, m, &cBinop_iHS6g7Sf_sendMessage);
}

void Heavy_WSTD_EQ::cCast_AkAitBKU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_aBHCqOJT, HV_BINOP_MULTIPLY, 0, m, &cBinop_aBHCqOJT_sendMessage);
}

void Heavy_WSTD_EQ::cCast_iHyIblhq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_9Rkqk1z1, HV_BINOP_MULTIPLY, 0, m, &cBinop_9Rkqk1z1_sendMessage);
}

void Heavy_WSTD_EQ::cCast_jCiJgIPi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_9jjVukRX, HV_BINOP_MULTIPLY, 0, m, &cBinop_9jjVukRX_sendMessage);
}

void Heavy_WSTD_EQ::cCast_TSRVF57w_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_YjMwKLIc, 0, m, &cVar_YjMwKLIc_sendMessage);
}

void Heavy_WSTD_EQ::cCast_ummRj394_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_F41hsF1o, 0, m, &cVar_F41hsF1o_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_Mb82uC8r_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_zNt8cDRN, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_EYKjNldX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_Z3p4Qal1, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_wBZ0luk3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_mvbsJKDf, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_GSYK6Xl1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_42qWo2bV, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_YxnKctEJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_u7v6AyVf_sendMessage);
}

void Heavy_WSTD_EQ::cSystem_u7v6AyVf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_TsAW4s2D, HV_BINOP_DIVIDE, 1, m, &cBinop_TsAW4s2D_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_R9RBLaWF_sendMessage);
}

void Heavy_WSTD_EQ::cUnop_5uNl9Cj6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 8.0f, 0, m, &cBinop_GxYjjMJ6_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_pyCunvJg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cUnop_onMessage(_c, HV_UNOP_ATAN, m, &cUnop_5uNl9Cj6_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_GxYjjMJ6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_TsAW4s2D, HV_BINOP_DIVIDE, 0, m, &cBinop_TsAW4s2D_sendMessage);
}

void Heavy_WSTD_EQ::cCast_R9RBLaWF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_pyCunvJg_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_TsAW4s2D_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_EZ89wMzc, HV_BINOP_MULTIPLY, 1, m, &cBinop_EZ89wMzc_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_EZ89wMzc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_MuDuoWvs_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_vLkHDknV_sendMessage);
}

void Heavy_WSTD_EQ::cUnop_P8A182sm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_mMfbqTem_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cUnop_m4U1Ifnd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_qEwpXyvY_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_9t2aN5tD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 20.0f, 0, m, &cBinop_Ylwc7HNn_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_Ylwc7HNn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_EZ89wMzc, HV_BINOP_MULTIPLY, 0, m, &cBinop_EZ89wMzc_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_tqNZ67UD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.1f, 0, m, &cBinop_Jmz6NKPD_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_Jmz6NKPD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_UoMp0SjY_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_6UrzX6G0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_hheGlOOJ, HV_BINOP_MULTIPLY, 1, m, &cBinop_hheGlOOJ_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_2cYminZG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_UbZ2RoOf, 1, m, &cVar_UbZ2RoOf_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_7qR9puSA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_FIQv6ZLz, HV_BINOP_MULTIPLY, 1, m, &cBinop_FIQv6ZLz_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_stdlLOLz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_F0gfhJXe_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_F0gfhJXe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_DHbWvKpV, HV_BINOP_MULTIPLY, 1, m, &cBinop_DHbWvKpV_sendMessage);
}

void Heavy_WSTD_EQ::cVar_UbZ2RoOf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_lPdstQ9b_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cVar_MbdLjjWE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_ARdBYXPI_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 20000.0f, 0, m, &cBinop_9t2aN5tD_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_qaYZjedn_sendMessage);
}

void Heavy_WSTD_EQ::cVar_jocN3aBd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 100.0f, 0, m, &cBinop_tqNZ67UD_sendMessage);
}

void Heavy_WSTD_EQ::cCast_vLkHDknV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_COS, m, &cUnop_m4U1Ifnd_sendMessage);
}

void Heavy_WSTD_EQ::cCast_MuDuoWvs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_SIN, m, &cUnop_P8A182sm_sendMessage);
}

void Heavy_WSTD_EQ::cSend_mMfbqTem_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_BePic6da_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_qEwpXyvY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_7ljrtNzh_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_pSGyT06v_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_WeTtxdaR_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_UoMp0SjY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_71i60qo8_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_71i60qo8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_1js6gUIN, HV_BINOP_MULTIPLY, 1, m, &cBinop_1js6gUIN_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_1js6gUIN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_4jrnabJj_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_4jrnabJj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_pSGyT06v_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_lPdstQ9b_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_jRrgCx9J_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_jRrgCx9J_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_cNpVbrfn_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_FQfKhxPg_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_X2lqJY26_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_jwLNWgq0_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_hvf5K3DR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_Mb82uC8r_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_hheGlOOJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_EYKjNldX_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_FIQv6ZLz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_wBZ0luk3_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_DHbWvKpV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_GSYK6Xl1_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cCast_YwRpvjHI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_MbdLjjWE, 0, m, &cVar_MbdLjjWE_sendMessage);
}

void Heavy_WSTD_EQ::cCast_ffJEvFxC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_jocN3aBd, 1, m, &cVar_jocN3aBd_sendMessage);
}

void Heavy_WSTD_EQ::cCast_qaYZjedn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_UbZ2RoOf, 0, m, &cVar_UbZ2RoOf_sendMessage);
}

void Heavy_WSTD_EQ::cCast_ARdBYXPI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_jocN3aBd, 0, m, &cVar_jocN3aBd_sendMessage);
}

void Heavy_WSTD_EQ::cCast_X2lqJY26_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_hheGlOOJ, HV_BINOP_MULTIPLY, 0, m, &cBinop_hheGlOOJ_sendMessage);
}

void Heavy_WSTD_EQ::cCast_cNpVbrfn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_DHbWvKpV, HV_BINOP_MULTIPLY, 0, m, &cBinop_DHbWvKpV_sendMessage);
}

void Heavy_WSTD_EQ::cCast_FQfKhxPg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_FIQv6ZLz, HV_BINOP_MULTIPLY, 0, m, &cBinop_FIQv6ZLz_sendMessage);
}

void Heavy_WSTD_EQ::cCast_jwLNWgq0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_hvf5K3DR, HV_BINOP_MULTIPLY, 0, m, &cBinop_hvf5K3DR_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_jpuQwB3c_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_ugCVnscy, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_4q3PpZKs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_F7uVVMXr, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_0mbso7Y5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_ozPXF8fK, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_gmKXvh4E_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_MvK4TcNb, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_4NOpuPyd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_FTSZBLeh, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_to4OLteB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_cWYy1Uu9_sendMessage);
}

void Heavy_WSTD_EQ::cSystem_cWYy1Uu9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_sqRGcvV6, HV_BINOP_DIVIDE, 1, m, &cBinop_sqRGcvV6_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_WH29Sw7q_sendMessage);
}

void Heavy_WSTD_EQ::cUnop_XhAMtapp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 8.0f, 0, m, &cBinop_Ez0DBWQc_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_BA6Z1rzb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cUnop_onMessage(_c, HV_UNOP_ATAN, m, &cUnop_XhAMtapp_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_Ez0DBWQc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_sqRGcvV6, HV_BINOP_DIVIDE, 0, m, &cBinop_sqRGcvV6_sendMessage);
}

void Heavy_WSTD_EQ::cCast_WH29Sw7q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_BA6Z1rzb_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_sqRGcvV6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_S5GXUhAO, HV_BINOP_MULTIPLY, 1, m, &cBinop_S5GXUhAO_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_S5GXUhAO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_d1omTcQw_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_kO49yRxY_sendMessage);
}

void Heavy_WSTD_EQ::cUnop_6VRDJ0KU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_otpuuZpy_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cUnop_UZbaz6Oq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_v03vCJWf_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_BJWXbKQM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 20.0f, 0, m, &cBinop_q1G9AcLm_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_q1G9AcLm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_S5GXUhAO, HV_BINOP_MULTIPLY, 0, m, &cBinop_S5GXUhAO_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_sy0gReEQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.1f, 0, m, &cBinop_Xna4wUmN_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_Xna4wUmN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_z3f1zQRY_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_Hc3HuKi4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ghUzZlpL, HV_BINOP_MULTIPLY, 1, m, &cBinop_ghUzZlpL_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_mUb0ZEkV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_BLU84OQ7_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_BLU84OQ7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_Hc3HuKi4_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_7CDmZMZI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_zMwTS4KO_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_zMwTS4KO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_4XegkRMM, HV_BINOP_MULTIPLY, 1, m, &cBinop_4XegkRMM_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_eetVCoB6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_OgGRENBx, HV_BINOP_MULTIPLY, 1, m, &cBinop_OgGRENBx_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_6OStaw39_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_794w7Lxa_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_794w7Lxa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_eetVCoB6_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_QoaqFnO7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_Vq4TBt2G, 1, m, &cVar_Vq4TBt2G_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_LI4LjNo4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_IKUgV0dI, HV_BINOP_MULTIPLY, 1, m, &cBinop_IKUgV0dI_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_Rj97xs1O_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_GxOrrdmV_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_GxOrrdmV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_mhwHd7vF, HV_BINOP_MULTIPLY, 1, m, &cBinop_mhwHd7vF_sendMessage);
}

void Heavy_WSTD_EQ::cVar_Vq4TBt2G_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_hwZ9u9yn_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cVar_WCWi9lb9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_HAXRRAB7_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 20000.0f, 0, m, &cBinop_BJWXbKQM_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_e52Mtpyw_sendMessage);
}

void Heavy_WSTD_EQ::cVar_h3s1MlRz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 100.0f, 0, m, &cBinop_sy0gReEQ_sendMessage);
}

void Heavy_WSTD_EQ::cCast_kO49yRxY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_COS, m, &cUnop_UZbaz6Oq_sendMessage);
}

void Heavy_WSTD_EQ::cCast_d1omTcQw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_SIN, m, &cUnop_6VRDJ0KU_sendMessage);
}

void Heavy_WSTD_EQ::cSend_otpuuZpy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_RrOomwjq_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_v03vCJWf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_b9C1QdSP_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_ccHWNjTr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_bex3zMPY_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_z3f1zQRY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_vtKUZsOR_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_vtKUZsOR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_rHpalauP, HV_BINOP_MULTIPLY, 1, m, &cBinop_rHpalauP_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_rHpalauP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_KSCbDWuN_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_KSCbDWuN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_ccHWNjTr_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_hwZ9u9yn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_Kc2BmpZm_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_Kc2BmpZm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_ShuYAQNO_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_OwIDxk4x_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_Uv7TwZIl_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_6soWgFjX_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_z62DeVrN_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_jlTYAZ67_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_ghUzZlpL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_jpuQwB3c_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_4XegkRMM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_4q3PpZKs_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_OgGRENBx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_0mbso7Y5_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_IKUgV0dI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_gmKXvh4E_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_mhwHd7vF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_4NOpuPyd_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cCast_K8sRoxMc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_WCWi9lb9, 0, m, &cVar_WCWi9lb9_sendMessage);
}

void Heavy_WSTD_EQ::cCast_e76mFI7H_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_h3s1MlRz, 1, m, &cVar_h3s1MlRz_sendMessage);
}

void Heavy_WSTD_EQ::cCast_z62DeVrN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_4XegkRMM, HV_BINOP_MULTIPLY, 0, m, &cBinop_4XegkRMM_sendMessage);
}

void Heavy_WSTD_EQ::cCast_jlTYAZ67_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ghUzZlpL, HV_BINOP_MULTIPLY, 0, m, &cBinop_ghUzZlpL_sendMessage);
}

void Heavy_WSTD_EQ::cCast_ShuYAQNO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_WSTD_EQ::cCast_Uv7TwZIl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_IKUgV0dI, HV_BINOP_MULTIPLY, 0, m, &cBinop_IKUgV0dI_sendMessage);
}

void Heavy_WSTD_EQ::cCast_6soWgFjX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_OgGRENBx, HV_BINOP_MULTIPLY, 0, m, &cBinop_OgGRENBx_sendMessage);
}

void Heavy_WSTD_EQ::cCast_OwIDxk4x_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_mhwHd7vF, HV_BINOP_MULTIPLY, 0, m, &cBinop_mhwHd7vF_sendMessage);
}

void Heavy_WSTD_EQ::cCast_HAXRRAB7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_h3s1MlRz, 0, m, &cVar_h3s1MlRz_sendMessage);
}

void Heavy_WSTD_EQ::cCast_e52Mtpyw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_Vq4TBt2G, 0, m, &cVar_Vq4TBt2G_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_6DB0eBPb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_SRKLnaLu, 1, m, &cIf_SRKLnaLu_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_wozgfYK4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cMsg_JUGUuN4B_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_Y1LE28DL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_wozgfYK4_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_8HYswhSj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_SRKLnaLu, 0, m, &cIf_SRKLnaLu_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_3bvRFNBK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 20.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_0sxOcQm1, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_JUGUuN4B_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 20.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_Z76Rglsz, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_stwC2e7Y_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 20.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_8Hhi4Szm, 0, m, NULL);
}

void Heavy_WSTD_EQ::cCast_MzzA3j8p_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_6DB0eBPb_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_Y1LE28DL_sendMessage);
}

void Heavy_WSTD_EQ::cCast_ACxL6KLl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 0.0313f, 0, m, &cBinop_8HYswhSj_sendMessage);
}

void Heavy_WSTD_EQ::cSwitchcase_wxiLJ3yt_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  int msgIndex = 0;
  switch (msg_getHash(m, msgIndex)) {
    case 0x6D60E6E: { // "symbol"
      msgIndex = 1;
      break;
    }
  }
  switch (msg_getHash(m, msgIndex)) {
    case 0xE9AAC520: { // "midfreq"
      cSlice_onMessage(_c, &Context(_c)->cSlice_n7MxESlx, 0, m, &cSlice_n7MxESlx_sendMessage);
      break;
    }
    default: {
      cSwitchcase_wR9V4ejH_onMessage(_c, NULL, 0, m, NULL);
      break;
    }
  }
}

void Heavy_WSTD_EQ::cSlice_n7MxESlx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cSend_IDgsqJYV_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cSend_IDgsqJYV_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cVar_Rs7vSC68_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_IDgsqJYV_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_IDgsqJYV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_qjojF3q0_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cVar_Tqq4CAhK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_dv6Wgcw4_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_A0j4GwYA, 0, m, &cIf_A0j4GwYA_sendMessage);
}

void Heavy_WSTD_EQ::cIf_A0j4GwYA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_bbC8viZq_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cIf_ezGktN2Q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cMsg_HkQEjDgW_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 485.0f, 0, m, &cBinop_UxQumkEe_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cMsg_7nMRBRCB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 10.0f);
  cBinop_onMessage(_c, &Context(_c)->cBinop_dLQDvazS, HV_BINOP_POW, 0, m, &cBinop_dLQDvazS_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_dLQDvazS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_ESHZVIUc, 0, m, &cIf_ESHZVIUc_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_HoeHzQ3o_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 20.0f, 0, m, &cBinop_Ptl0RVSB_sendMessage);
}

void Heavy_WSTD_EQ::cCast_MZh4umyC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_WjKDjts4_sendMessage);
}

void Heavy_WSTD_EQ::cCast_1qFiDDC9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_ezGktN2Q, 0, m, &cIf_ezGktN2Q_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_WjKDjts4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_ezGktN2Q, 1, m, &cIf_ezGktN2Q_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_UxQumkEe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 100.0f, 0, m, &cBinop_HoeHzQ3o_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_HkQEjDgW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cIf_onMessage(_c, &Context(_c)->cIf_ESHZVIUc, 0, m, &cIf_ESHZVIUc_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_Ptl0RVSB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_dLQDvazS, HV_BINOP_POW, 1, m, &cBinop_dLQDvazS_sendMessage);
  cMsg_7nMRBRCB_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cIf_ESHZVIUc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cMsg_CkMOtkwy_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cBinop_dv6Wgcw4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_A0j4GwYA, 1, m, &cIf_A0j4GwYA_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_bbC8viZq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_F5jG6vGe_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_WthGLwR7_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_zRQOefrP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_MZh4umyC_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_1qFiDDC9_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_nsYBPLfh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_ESHZVIUc, 1, m, &cIf_ESHZVIUc_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_COT8SyJX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_ydVWqlNn_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_ydVWqlNn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cMsg_CkMOtkwy_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_5H1TKbJU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 100.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 0.0f, 0, m, &cBinop_zRQOefrP_sendMessage);
}

void Heavy_WSTD_EQ::cCast_WthGLwR7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_nsYBPLfh, HV_BINOP_GREATER_THAN, 1, m, &cBinop_nsYBPLfh_sendMessage);
}

void Heavy_WSTD_EQ::cCast_F5jG6vGe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_COT8SyJX, HV_BINOP_EQ, 1, m, &cBinop_COT8SyJX_sendMessage);
}

void Heavy_WSTD_EQ::cCast_OejwXLdJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_5H1TKbJU_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cCast_D4dmv78X_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_Tqq4CAhK, 0, m, &cVar_Tqq4CAhK_sendMessage);
}

void Heavy_WSTD_EQ::cCast_JXgqDS1L_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_nsYBPLfh, HV_BINOP_GREATER_THAN, 0, m, &cBinop_nsYBPLfh_sendMessage);
}

void Heavy_WSTD_EQ::cCast_2nPcFRV0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_COT8SyJX, HV_BINOP_EQ, 0, m, &cBinop_COT8SyJX_sendMessage);
}

void Heavy_WSTD_EQ::cVar_MPvrgh4v_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_XDIZy3uJ_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_0Mi0UlNP, 0, m, &cIf_0Mi0UlNP_sendMessage);
}

void Heavy_WSTD_EQ::cIf_0Mi0UlNP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_6Au5z5R9_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cIf_AFByBmsP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cMsg_NzQwCPOy_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 485.0f, 0, m, &cBinop_5v9kzuZa_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cMsg_qrpyqnhu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 10.0f);
  cBinop_onMessage(_c, &Context(_c)->cBinop_gX6o5DSE, HV_BINOP_POW, 0, m, &cBinop_gX6o5DSE_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_gX6o5DSE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_pKn9h3Mo, 0, m, &cIf_pKn9h3Mo_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_SsgIO5nN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 20.0f, 0, m, &cBinop_S321LBXI_sendMessage);
}

void Heavy_WSTD_EQ::cCast_1imh164x_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_zKMAU0ly_sendMessage);
}

void Heavy_WSTD_EQ::cCast_7MxBFObG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_AFByBmsP, 0, m, &cIf_AFByBmsP_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_zKMAU0ly_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_AFByBmsP, 1, m, &cIf_AFByBmsP_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_5v9kzuZa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 100.0f, 0, m, &cBinop_SsgIO5nN_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_NzQwCPOy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cIf_onMessage(_c, &Context(_c)->cIf_pKn9h3Mo, 0, m, &cIf_pKn9h3Mo_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_S321LBXI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_gX6o5DSE, HV_BINOP_POW, 1, m, &cBinop_gX6o5DSE_sendMessage);
  cMsg_qrpyqnhu_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cIf_pKn9h3Mo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_MlwFRiON_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_4F5PW34p_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cBinop_XDIZy3uJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_0Mi0UlNP, 1, m, &cIf_0Mi0UlNP_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_6Au5z5R9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_FXCL0hPu_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_EN5za0rw_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_O3J1pHdZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_1imh164x_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_7MxBFObG_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_WyoVkLAZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_pKn9h3Mo, 1, m, &cIf_pKn9h3Mo_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_hc3evwwL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_Bf3hukWB_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_Bf3hukWB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_MlwFRiON_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_4F5PW34p_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_bL2DsyvO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 100.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 0.0f, 0, m, &cBinop_O3J1pHdZ_sendMessage);
}

void Heavy_WSTD_EQ::cCast_EN5za0rw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_WyoVkLAZ, HV_BINOP_GREATER_THAN, 1, m, &cBinop_WyoVkLAZ_sendMessage);
}

void Heavy_WSTD_EQ::cCast_FXCL0hPu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_hc3evwwL, HV_BINOP_EQ, 1, m, &cBinop_hc3evwwL_sendMessage);
}

void Heavy_WSTD_EQ::cCast_QKr5w1yt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_MPvrgh4v, 0, m, &cVar_MPvrgh4v_sendMessage);
}

void Heavy_WSTD_EQ::cCast_psBlPoe3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_WyoVkLAZ, HV_BINOP_GREATER_THAN, 0, m, &cBinop_WyoVkLAZ_sendMessage);
}

void Heavy_WSTD_EQ::cCast_b8eTn1oD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_hc3evwwL, HV_BINOP_EQ, 0, m, &cBinop_hc3evwwL_sendMessage);
}

void Heavy_WSTD_EQ::cCast_d9cMOP3s_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_bL2DsyvO_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cVar_2e9Nqntm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_gDIci52Y_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_VyobHNyv, 0, m, &cIf_VyobHNyv_sendMessage);
}

void Heavy_WSTD_EQ::cIf_VyobHNyv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_HR9jegWK_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cIf_fyUPr46a_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cMsg_hhxCnk4e_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 485.0f, 0, m, &cBinop_2X6EYTNV_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cMsg_ARsk2HfW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 10.0f);
  cBinop_onMessage(_c, &Context(_c)->cBinop_1vBaxmZP, HV_BINOP_POW, 0, m, &cBinop_1vBaxmZP_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_1vBaxmZP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_vX0qFwVq, 0, m, &cIf_vX0qFwVq_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_AEFI0KlA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 20.0f, 0, m, &cBinop_BK20nRat_sendMessage);
}

void Heavy_WSTD_EQ::cCast_R1XCBETH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_IsIJf3an_sendMessage);
}

void Heavy_WSTD_EQ::cCast_GlVcS4yp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_fyUPr46a, 0, m, &cIf_fyUPr46a_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_IsIJf3an_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_fyUPr46a, 1, m, &cIf_fyUPr46a_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_2X6EYTNV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 100.0f, 0, m, &cBinop_AEFI0KlA_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_hhxCnk4e_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cIf_onMessage(_c, &Context(_c)->cIf_vX0qFwVq, 0, m, &cIf_vX0qFwVq_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_BK20nRat_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_1vBaxmZP, HV_BINOP_POW, 1, m, &cBinop_1vBaxmZP_sendMessage);
  cMsg_ARsk2HfW_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cIf_vX0qFwVq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cMsg_22i9NEPT_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cBinop_gDIci52Y_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_VyobHNyv, 1, m, &cIf_VyobHNyv_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_HR9jegWK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_m41Jza7u_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_5Zw3L25D_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_ykHPutip_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_R1XCBETH_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_GlVcS4yp_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_GMmjyHIV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_vX0qFwVq, 1, m, &cIf_vX0qFwVq_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_l0CGbKgs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_aOymT5hw_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_aOymT5hw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cMsg_22i9NEPT_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_72YUEQFf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 100.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 0.0f, 0, m, &cBinop_ykHPutip_sendMessage);
}

void Heavy_WSTD_EQ::cCast_m41Jza7u_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_l0CGbKgs, HV_BINOP_EQ, 1, m, &cBinop_l0CGbKgs_sendMessage);
}

void Heavy_WSTD_EQ::cCast_5Zw3L25D_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_GMmjyHIV, HV_BINOP_GREATER_THAN, 1, m, &cBinop_GMmjyHIV_sendMessage);
}

void Heavy_WSTD_EQ::cCast_MkzSCmwr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_2e9Nqntm, 0, m, &cVar_2e9Nqntm_sendMessage);
}

void Heavy_WSTD_EQ::cCast_A5C1I3TI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_72YUEQFf_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cCast_t6L9DCaM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_l0CGbKgs, HV_BINOP_EQ, 0, m, &cBinop_l0CGbKgs_sendMessage);
}

void Heavy_WSTD_EQ::cCast_Ml0ROGtr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_GMmjyHIV, HV_BINOP_GREATER_THAN, 0, m, &cBinop_GMmjyHIV_sendMessage);
}

void Heavy_WSTD_EQ::cIf_uDxe91zh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cMsg_hitKoeM6_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cSwitchcase_h2UcOa28_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  int msgIndex = 0;
  switch (msg_getHash(m, msgIndex)) {
    case 0x6D60E6E: { // "symbol"
      msgIndex = 1;
      break;
    }
  }
  switch (msg_getHash(m, msgIndex)) {
    case 0x58220DA4: { // "highvol"
      cSlice_onMessage(_c, &Context(_c)->cSlice_Zzu8K2d1, 0, m, &cSlice_Zzu8K2d1_sendMessage);
      break;
    }
    default: {
      cSwitchcase_jk9YU2lK_onMessage(_c, NULL, 0, m, NULL);
      break;
    }
  }
}

void Heavy_WSTD_EQ::cSlice_Zzu8K2d1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cSend_2FDwwJIE_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cSend_2FDwwJIE_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cVar_GhFiidEH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_2FDwwJIE_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_2FDwwJIE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_on8HuLGm_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSwitchcase_jk9YU2lK_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  int msgIndex = 0;
  switch (msg_getHash(m, msgIndex)) {
    case 0x6D60E6E: { // "symbol"
      msgIndex = 1;
      break;
    }
  }
  switch (msg_getHash(m, msgIndex)) {
    case 0xBDABF734: { // "midvol"
      cSlice_onMessage(_c, &Context(_c)->cSlice_WptfOlmo, 0, m, &cSlice_WptfOlmo_sendMessage);
      break;
    }
    default: {
      cSwitchcase_wxiLJ3yt_onMessage(_c, NULL, 0, m, NULL);
      break;
    }
  }
}

void Heavy_WSTD_EQ::cSlice_WptfOlmo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cSend_Q1O1woCz_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cSend_Q1O1woCz_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cVar_xPdsAZO0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_Q1O1woCz_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_Q1O1woCz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_jHaQKGcx_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSwitchcase_wR9V4ejH_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  int msgIndex = 0;
  switch (msg_getHash(m, msgIndex)) {
    case 0x6D60E6E: { // "symbol"
      msgIndex = 1;
      break;
    }
  }
  switch (msg_getHash(m, msgIndex)) {
    case 0x1FF74688: { // "lowvol"
      cSlice_onMessage(_c, &Context(_c)->cSlice_ltYyk7EO, 0, m, &cSlice_ltYyk7EO_sendMessage);
      break;
    }
    default: {
      cSwitchcase_0SB8lmyU_onMessage(_c, NULL, 0, m, NULL);
      break;
    }
  }
}

void Heavy_WSTD_EQ::cSlice_ltYyk7EO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cSend_rVYwi9zw_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cSend_rVYwi9zw_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cVar_l8fVUVMH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_rVYwi9zw_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_rVYwi9zw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_Zk9CPKWS_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSwitchcase_0SB8lmyU_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  int msgIndex = 0;
  switch (msg_getHash(m, msgIndex)) {
    case 0x6D60E6E: { // "symbol"
      msgIndex = 1;
      break;
    }
  }
  switch (msg_getHash(m, msgIndex)) {
    case 0x98D37786: { // "midq"
      cSlice_onMessage(_c, &Context(_c)->cSlice_28Cox4RM, 0, m, &cSlice_28Cox4RM_sendMessage);
      break;
    }
    default: {
      break;
    }
  }
}

void Heavy_WSTD_EQ::cSlice_28Cox4RM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cSend_72PnBXdg_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cSend_72PnBXdg_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_WSTD_EQ::cVar_nRe1kFrd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_72PnBXdg_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_72PnBXdg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_7gHYw6DP_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_WdSJO3Ut_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_NfrJ5ZrX, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_xN6Gg9nq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_hN9g4iyW, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_prcADC30_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_CnpVKpYY, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_uBnHIIL4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_3N2A8C4F, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_AxMY8Cpq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_UVBrEziS, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_671cVA1f_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_3OAW9LmJ_sendMessage);
}

void Heavy_WSTD_EQ::cSystem_3OAW9LmJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_9Rvms239, HV_BINOP_DIVIDE, 1, m, &cBinop_9Rvms239_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_IE1f0RLa_sendMessage);
}

void Heavy_WSTD_EQ::cUnop_MtelDE1i_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 8.0f, 0, m, &cBinop_EWHcCIkv_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_agjs12SP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cUnop_onMessage(_c, HV_UNOP_ATAN, m, &cUnop_MtelDE1i_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_EWHcCIkv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_9Rvms239, HV_BINOP_DIVIDE, 0, m, &cBinop_9Rvms239_sendMessage);
}

void Heavy_WSTD_EQ::cCast_IE1f0RLa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_agjs12SP_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_9Rvms239_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_anXvbou7, HV_BINOP_MULTIPLY, 1, m, &cBinop_anXvbou7_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_anXvbou7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_8lAO2CuL_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_dIaYn41G_sendMessage);
}

void Heavy_WSTD_EQ::cUnop_dUowLVf1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_cVBvmOOp_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cUnop_ilx11jUc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_ym214Fz8_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_9ZctU562_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 20.0f, 0, m, &cBinop_9x8EJZSI_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_9x8EJZSI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_anXvbou7, HV_BINOP_MULTIPLY, 0, m, &cBinop_anXvbou7_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_kafRWZ1p_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.1f, 0, m, &cBinop_c6OvhfRa_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_c6OvhfRa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_XWKcncZn_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_hA8ZVc4V_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_r8U9I3T8, 1, m, &cVar_r8U9I3T8_sendMessage);
}

void Heavy_WSTD_EQ::cVar_r8U9I3T8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_UJ1MMiIK_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_Ao7DikWs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Yma32TEg, HV_BINOP_MULTIPLY, 1, m, &cBinop_Yma32TEg_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_2pbGCttK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_Ao7DikWs_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_WyyQKOm0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_WcAGN4UR_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_WcAGN4UR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_4QenXUih, HV_BINOP_MULTIPLY, 1, m, &cBinop_4QenXUih_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_a65Vt0ZC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_GRNZpRcJ, HV_BINOP_MULTIPLY, 1, m, &cBinop_GRNZpRcJ_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_ziCj3JBO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_a65Vt0ZC_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_pNW2ADPf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_cJrxP2fj, HV_BINOP_MULTIPLY, 1, m, &cBinop_cJrxP2fj_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_i0UtGK1O_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_PIGiPdjv_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_PIGiPdjv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_B8zex8th, HV_BINOP_MULTIPLY, 1, m, &cBinop_B8zex8th_sendMessage);
}

void Heavy_WSTD_EQ::cVar_iXJ2guMm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_Xs2f7rEg_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 20000.0f, 0, m, &cBinop_9ZctU562_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_dHrOMD0O_sendMessage);
}

void Heavy_WSTD_EQ::cVar_7ZQDBuFF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 100.0f, 0, m, &cBinop_kafRWZ1p_sendMessage);
}

void Heavy_WSTD_EQ::cCast_dIaYn41G_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_COS, m, &cUnop_ilx11jUc_sendMessage);
}

void Heavy_WSTD_EQ::cCast_8lAO2CuL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_SIN, m, &cUnop_dUowLVf1_sendMessage);
}

void Heavy_WSTD_EQ::cSend_cVBvmOOp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_yRPBJUbV_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_ym214Fz8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_uSBnTczq_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_B6D7LsRx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_bD3UKRLe_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_XWKcncZn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_QZdq2XS7_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_QZdq2XS7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_xjJdayci, HV_BINOP_MULTIPLY, 1, m, &cBinop_xjJdayci_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_xjJdayci_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_lpzPEJpi_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_lpzPEJpi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_B6D7LsRx_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_UJ1MMiIK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_abDvibfU_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_abDvibfU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_HHIeGCbi_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_QGc2tGxe_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_f9z7VO6r_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_PNnKoFTn_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_T903HqNK_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_lSzhhVvH_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_Yma32TEg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_WdSJO3Ut_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_4QenXUih_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_xN6Gg9nq_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_GRNZpRcJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_prcADC30_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_cJrxP2fj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_uBnHIIL4_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_B8zex8th_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_AxMY8Cpq_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cCast_aSgHZG5N_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_7ZQDBuFF, 1, m, &cVar_7ZQDBuFF_sendMessage);
}

void Heavy_WSTD_EQ::cCast_fGSSEXaH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_iXJ2guMm, 0, m, &cVar_iXJ2guMm_sendMessage);
}

void Heavy_WSTD_EQ::cCast_PNnKoFTn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_GRNZpRcJ, HV_BINOP_MULTIPLY, 0, m, &cBinop_GRNZpRcJ_sendMessage);
}

void Heavy_WSTD_EQ::cCast_T903HqNK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_4QenXUih, HV_BINOP_MULTIPLY, 0, m, &cBinop_4QenXUih_sendMessage);
}

void Heavy_WSTD_EQ::cCast_f9z7VO6r_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_cJrxP2fj, HV_BINOP_MULTIPLY, 0, m, &cBinop_cJrxP2fj_sendMessage);
}

void Heavy_WSTD_EQ::cCast_QGc2tGxe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_B8zex8th, HV_BINOP_MULTIPLY, 0, m, &cBinop_B8zex8th_sendMessage);
}

void Heavy_WSTD_EQ::cCast_lSzhhVvH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Yma32TEg, HV_BINOP_MULTIPLY, 0, m, &cBinop_Yma32TEg_sendMessage);
}

void Heavy_WSTD_EQ::cCast_HHIeGCbi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_WSTD_EQ::cCast_Xs2f7rEg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_7ZQDBuFF, 0, m, &cVar_7ZQDBuFF_sendMessage);
}

void Heavy_WSTD_EQ::cCast_dHrOMD0O_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_r8U9I3T8, 0, m, &cVar_r8U9I3T8_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_Km0f7W8q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_LNC1aXtx, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_ydihixVd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_6CLN8TZq, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_exdFEL1r_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_91sz7HKx, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_F4c3MH5z_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_wJm7kY1e, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_D9urJGft_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_XlESGlik_sendMessage);
}

void Heavy_WSTD_EQ::cSystem_XlESGlik_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_SPdBhl7a, HV_BINOP_DIVIDE, 1, m, &cBinop_SPdBhl7a_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_Po2bXXmB_sendMessage);
}

void Heavy_WSTD_EQ::cUnop_MWTaO8kY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 8.0f, 0, m, &cBinop_zICuTnZT_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_FMPQdj34_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cUnop_onMessage(_c, HV_UNOP_ATAN, m, &cUnop_MWTaO8kY_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_zICuTnZT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_SPdBhl7a, HV_BINOP_DIVIDE, 0, m, &cBinop_SPdBhl7a_sendMessage);
}

void Heavy_WSTD_EQ::cCast_Po2bXXmB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_FMPQdj34_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_SPdBhl7a_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_LQlqZw2t, HV_BINOP_MULTIPLY, 1, m, &cBinop_LQlqZw2t_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_LQlqZw2t_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_YF9V9wSY_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_4fg7xm0b_sendMessage);
}

void Heavy_WSTD_EQ::cUnop_9pccXApk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_vKDxKuj8_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cUnop_MBrbZPWa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_jEKILUg9_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_R30bRI87_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 20.0f, 0, m, &cBinop_WN1OvV2s_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_WN1OvV2s_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_LQlqZw2t, HV_BINOP_MULTIPLY, 0, m, &cBinop_LQlqZw2t_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_dJs6hZQK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.1f, 0, m, &cBinop_ocqBnNUR_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_ocqBnNUR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_8DC7uDo7_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_U1G4lmep_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_PYQFsz2F, HV_BINOP_MULTIPLY, 1, m, &cBinop_PYQFsz2F_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_lTp07jzg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_ODhF8rcG, 1, m, &cVar_ODhF8rcG_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_0LCrXzvT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_bmC48vl3, HV_BINOP_MULTIPLY, 1, m, &cBinop_bmC48vl3_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_h5X3HSmZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_2TEX6VWU_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_2TEX6VWU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Mu2wKY2k, HV_BINOP_MULTIPLY, 1, m, &cBinop_Mu2wKY2k_sendMessage);
}

void Heavy_WSTD_EQ::cVar_ODhF8rcG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_k5kEsLiD_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cVar_q6w5Rw0T_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_pgKpElGf_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 20000.0f, 0, m, &cBinop_R30bRI87_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_Q6XmFlbi_sendMessage);
}

void Heavy_WSTD_EQ::cVar_pvDaQL6q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 100.0f, 0, m, &cBinop_dJs6hZQK_sendMessage);
}

void Heavy_WSTD_EQ::cCast_YF9V9wSY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_SIN, m, &cUnop_9pccXApk_sendMessage);
}

void Heavy_WSTD_EQ::cCast_4fg7xm0b_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_COS, m, &cUnop_MBrbZPWa_sendMessage);
}

void Heavy_WSTD_EQ::cSend_vKDxKuj8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_h54u1gYH_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_jEKILUg9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_MM48ezkp_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_wLk5wCHs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_zno5do5v_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_8DC7uDo7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_V99RFdmj_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_V99RFdmj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_dW6JgSiQ, HV_BINOP_MULTIPLY, 1, m, &cBinop_dW6JgSiQ_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_dW6JgSiQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_623Kf89k_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_623Kf89k_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_wLk5wCHs_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_k5kEsLiD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_NPJaNhY4_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_NPJaNhY4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_xnZ8CyQ4_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_ExOJsP9f_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_gjwJBbJ1_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_b7jTKTwH_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_6iB9QTou_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_Km0f7W8q_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_PYQFsz2F_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_ydihixVd_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_bmC48vl3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_exdFEL1r_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_Mu2wKY2k_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_F4c3MH5z_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cCast_WYJTjjbe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_q6w5Rw0T, 0, m, &cVar_q6w5Rw0T_sendMessage);
}

void Heavy_WSTD_EQ::cCast_ZTlqyfHr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_pvDaQL6q, 1, m, &cVar_pvDaQL6q_sendMessage);
}

void Heavy_WSTD_EQ::cCast_pgKpElGf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_pvDaQL6q, 0, m, &cVar_pvDaQL6q_sendMessage);
}

void Heavy_WSTD_EQ::cCast_Q6XmFlbi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_ODhF8rcG, 0, m, &cVar_ODhF8rcG_sendMessage);
}

void Heavy_WSTD_EQ::cCast_ExOJsP9f_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_bmC48vl3, HV_BINOP_MULTIPLY, 0, m, &cBinop_bmC48vl3_sendMessage);
}

void Heavy_WSTD_EQ::cCast_xnZ8CyQ4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Mu2wKY2k, HV_BINOP_MULTIPLY, 0, m, &cBinop_Mu2wKY2k_sendMessage);
}

void Heavy_WSTD_EQ::cCast_b7jTKTwH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_6iB9QTou, HV_BINOP_MULTIPLY, 0, m, &cBinop_6iB9QTou_sendMessage);
}

void Heavy_WSTD_EQ::cCast_gjwJBbJ1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_PYQFsz2F, HV_BINOP_MULTIPLY, 0, m, &cBinop_PYQFsz2F_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_Gxl2SXqb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_liV7csBV, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_msElCXw2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_XrJLpz2o, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_eX0gaPw2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_Jqyp4Uzi, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_fOVKOr3c_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_OmncIUFf, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_7VQzyVCs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 10.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_yujZPtiu, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_Kem0Xvj4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_u5PKXbU8_sendMessage);
}

void Heavy_WSTD_EQ::cSystem_u5PKXbU8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_KegwjA9d, HV_BINOP_DIVIDE, 1, m, &cBinop_KegwjA9d_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_UPpYEiyO_sendMessage);
}

void Heavy_WSTD_EQ::cUnop_I07blU4t_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 8.0f, 0, m, &cBinop_6Hhb8iPC_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_wV213g2O_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cUnop_onMessage(_c, HV_UNOP_ATAN, m, &cUnop_I07blU4t_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_6Hhb8iPC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_KegwjA9d, HV_BINOP_DIVIDE, 0, m, &cBinop_KegwjA9d_sendMessage);
}

void Heavy_WSTD_EQ::cCast_UPpYEiyO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_wV213g2O_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_KegwjA9d_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_DpX1wQz8, HV_BINOP_MULTIPLY, 1, m, &cBinop_DpX1wQz8_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_DpX1wQz8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_ogHgRyxK_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_u6JUW37h_sendMessage);
}

void Heavy_WSTD_EQ::cUnop_ZOqwkREh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_Dc6jE8kY_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cUnop_zzhIowGH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_yCiy3lJ9_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_s8LVwB1R_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 20.0f, 0, m, &cBinop_PNhkc576_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_PNhkc576_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_DpX1wQz8, HV_BINOP_MULTIPLY, 0, m, &cBinop_DpX1wQz8_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_Awmqs7mq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.1f, 0, m, &cBinop_XTMajkSR_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_XTMajkSR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_ABaPnFgk_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_1mbZeRJU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_7MNEetgO, HV_BINOP_MULTIPLY, 1, m, &cBinop_7MNEetgO_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_IKw97ozP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_VDaJwoTz_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_VDaJwoTz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_1mbZeRJU_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_02d5d1um_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_cAit2H9C_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_cAit2H9C_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_H3ML7R0u, HV_BINOP_MULTIPLY, 1, m, &cBinop_H3ML7R0u_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_Lr2vDnA1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_KusicwqH, HV_BINOP_MULTIPLY, 1, m, &cBinop_KusicwqH_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_gzL0U160_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_WQcv2rR7_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_WQcv2rR7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_Lr2vDnA1_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_Gyeokv9r_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_Wgoqzrse, 1, m, &cVar_Wgoqzrse_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_HO9VmaSg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_bsjLZyrE, HV_BINOP_MULTIPLY, 1, m, &cBinop_bsjLZyrE_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_wV4pQhFN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_d86mJX8D_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_d86mJX8D_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_uV6dcFAn, HV_BINOP_MULTIPLY, 1, m, &cBinop_uV6dcFAn_sendMessage);
}

void Heavy_WSTD_EQ::cVar_Wgoqzrse_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_0j0YebTE_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cVar_b6IkeRSQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_ucXUk8HW_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 20000.0f, 0, m, &cBinop_s8LVwB1R_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_Kq99ngAD_sendMessage);
}

void Heavy_WSTD_EQ::cVar_bOmgDhdA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 100.0f, 0, m, &cBinop_Awmqs7mq_sendMessage);
}

void Heavy_WSTD_EQ::cCast_ogHgRyxK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_SIN, m, &cUnop_ZOqwkREh_sendMessage);
}

void Heavy_WSTD_EQ::cCast_u6JUW37h_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_COS, m, &cUnop_zzhIowGH_sendMessage);
}

void Heavy_WSTD_EQ::cSend_Dc6jE8kY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_o7pQCVfO_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_yCiy3lJ9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_c2YbqA55_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cSend_1zX9k32r_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_LgdTbVjo_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_ABaPnFgk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_kaxrSzjR_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_kaxrSzjR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_qjQSGsa7, HV_BINOP_MULTIPLY, 1, m, &cBinop_qjQSGsa7_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_qjQSGsa7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_Hj0AiOGg_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_Hj0AiOGg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_1zX9k32r_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_0j0YebTE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_wudDp4OJ_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_wudDp4OJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_AxyLbo03_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_GT0ow6dJ_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_99OXl02b_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_6avvrqMa_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_YgfnmWyD_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_f8meX5p3_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_7MNEetgO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_Gxl2SXqb_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_H3ML7R0u_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_msElCXw2_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_KusicwqH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_eX0gaPw2_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_bsjLZyrE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_fOVKOr3c_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_uV6dcFAn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_7VQzyVCs_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cCast_XwVLv0HT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_b6IkeRSQ, 0, m, &cVar_b6IkeRSQ_sendMessage);
}

void Heavy_WSTD_EQ::cCast_gSxuuSSz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_bOmgDhdA, 1, m, &cVar_bOmgDhdA_sendMessage);
}

void Heavy_WSTD_EQ::cCast_6avvrqMa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_KusicwqH, HV_BINOP_MULTIPLY, 0, m, &cBinop_KusicwqH_sendMessage);
}

void Heavy_WSTD_EQ::cCast_99OXl02b_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_bsjLZyrE, HV_BINOP_MULTIPLY, 0, m, &cBinop_bsjLZyrE_sendMessage);
}

void Heavy_WSTD_EQ::cCast_AxyLbo03_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_WSTD_EQ::cCast_f8meX5p3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_7MNEetgO, HV_BINOP_MULTIPLY, 0, m, &cBinop_7MNEetgO_sendMessage);
}

void Heavy_WSTD_EQ::cCast_YgfnmWyD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_H3ML7R0u, HV_BINOP_MULTIPLY, 0, m, &cBinop_H3ML7R0u_sendMessage);
}

void Heavy_WSTD_EQ::cCast_GT0ow6dJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_uV6dcFAn, HV_BINOP_MULTIPLY, 0, m, &cBinop_uV6dcFAn_sendMessage);
}

void Heavy_WSTD_EQ::cCast_ucXUk8HW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_bOmgDhdA, 0, m, &cVar_bOmgDhdA_sendMessage);
}

void Heavy_WSTD_EQ::cCast_Kq99ngAD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_Wgoqzrse, 0, m, &cVar_Wgoqzrse_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_eQUTzwzY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_uDxe91zh, 1, m, &cIf_uDxe91zh_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_QbDnIaL3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cMsg_hitKoeM6_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_04sArZAN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_QbDnIaL3_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cBinop_5Ujg1hxY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_uDxe91zh, 0, m, &cIf_uDxe91zh_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_CkMOtkwy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 20.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_hOLNKEWQ, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_hitKoeM6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 20.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_XXQBCabm, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_22i9NEPT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 20.0f);
  sLine_onMessage(_c, &Context(_c)->sLine_RNmeuJjI, 0, m, NULL);
}

void Heavy_WSTD_EQ::cCast_4F5PW34p_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 0.0313f, 0, m, &cBinop_5Ujg1hxY_sendMessage);
}

void Heavy_WSTD_EQ::cCast_MlwFRiON_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_eQUTzwzY_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_04sArZAN_sendMessage);
}

void Heavy_WSTD_EQ::cVar_PdnJcjZY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_0SFkuOLp, HV_BINOP_DIVIDE, 0, m, &cBinop_0SFkuOLp_sendMessage);
}

void Heavy_WSTD_EQ::cVar_YRIYmdl1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_cojq7FUk, HV_BINOP_DIVIDE, 1, m, &cBinop_cojq7FUk_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_0SFkuOLp, HV_BINOP_DIVIDE, 1, m, &cBinop_0SFkuOLp_sendMessage);
}

void Heavy_WSTD_EQ::cUnop_nNfQWM8g_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Q78MX46s, HV_BINOP_DIVIDE, 0, m, &cBinop_Q78MX46s_sendMessage);
}

void Heavy_WSTD_EQ::cUnop_ZlupvSTu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Q78MX46s, HV_BINOP_DIVIDE, 1, m, &cBinop_Q78MX46s_sendMessage);
}

void Heavy_WSTD_EQ::cCast_1n3A7FCp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_cojq7FUk, HV_BINOP_DIVIDE, 0, m, &cBinop_cojq7FUk_sendMessage);
}

void Heavy_WSTD_EQ::cCast_UXEw4w3T_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_PdnJcjZY, 0, m, &cVar_PdnJcjZY_sendMessage);
}

void Heavy_WSTD_EQ::cCast_XS239AYn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_YRIYmdl1, 0, m, &cVar_YRIYmdl1_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_cojq7FUk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_LOG, m, &cUnop_nNfQWM8g_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_0SFkuOLp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_LOG, m, &cUnop_ZlupvSTu_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_Q78MX46s_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 2.0f, 0, m, &cBinop_erQh8yO9_sendMessage);
}

void Heavy_WSTD_EQ::cUnop_DpNEJCmQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 0.313f, 0, m, &cBinop_Q3e4knr7_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_x7j3skK3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.313f, 0, m, &cBinop_RetE1r1a_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_erQh8yO9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_x7j3skK3_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_RetE1r1a_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_ABS, m, &cUnop_DpNEJCmQ_sendMessage);
}

void Heavy_WSTD_EQ::cBinop_Q3e4knr7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_FyEG6nRU_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cMsg_9pK1d4V5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "highvol");
  msg_setElementToFrom(m, 1, n, 0);
  cSwitchcase_0jbT9v7l_onMessage(_c, NULL, 0, m, NULL);
  cSwitchcase_h2UcOa28_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_chnkgtuN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "midvol");
  msg_setElementToFrom(m, 1, n, 0);
  cSwitchcase_0jbT9v7l_onMessage(_c, NULL, 0, m, NULL);
  cSwitchcase_h2UcOa28_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_dIeiKbS0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "lowvol");
  msg_setElementToFrom(m, 1, n, 0);
  cSwitchcase_0jbT9v7l_onMessage(_c, NULL, 0, m, NULL);
  cSwitchcase_h2UcOa28_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_QMJg1XXr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "midfreq");
  msg_setElementToFrom(m, 1, n, 0);
  cSwitchcase_0jbT9v7l_onMessage(_c, NULL, 0, m, NULL);
  cSwitchcase_h2UcOa28_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_FyEG6nRU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "midq");
  msg_setElementToFrom(m, 1, n, 0);
  cSwitchcase_0jbT9v7l_onMessage(_c, NULL, 0, m, NULL);
  cSwitchcase_h2UcOa28_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_WSTD_EQ::cMsg_gA14iFOb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1337.0f);
  cVar_onMessage(_c, &Context(_c)->cVar_dGr76c0F, 0, m, &cVar_dGr76c0F_sendMessage);
}

void Heavy_WSTD_EQ::cMsg_XLOowxx2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cVar_onMessage(_c, &Context(_c)->cVar_Gouotgvk, 0, m, &cVar_Gouotgvk_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_zbUgzCCR, 0, m, &cVar_zbUgzCCR_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_NSsPdzan, 0, m, &cVar_NSsPdzan_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_vBkdAeIF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_Gouotgvk, 0, m, &cVar_Gouotgvk_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_SCB2Y4Ta_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_zbUgzCCR, 0, m, &cVar_zbUgzCCR_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_gcWUcIxt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_NSsPdzan, 0, m, &cVar_NSsPdzan_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_OaAmhOAi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_MbdLjjWE, 0, m, &cVar_MbdLjjWE_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_rqz7B4yG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_ffJEvFxC_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_YwRpvjHI_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_xDgE6IGy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_vVE4x7nO_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_7BB1Yfat_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_4ZdqLOsU_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_nANlZ6Ai_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_rVR0eeJt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_9113JCKO_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_6u0Q5ULx_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_m3zYGK9z_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_78NRrPDs_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_3soyZkDA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_1UqMNx1L_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_uKtfOJor_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_Aa6usESN_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_bJLd15YX_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_PgIpFAxW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_cuS4jMmG_sendMessage(_c, 0, m);
  cMsg_YxnKctEJ_sendMessage(_c, 0, m);
  cMsg_to4OLteB_sendMessage(_c, 0, m);
  cMsg_671cVA1f_sendMessage(_c, 0, m);
  cMsg_D9urJGft_sendMessage(_c, 0, m);
  cMsg_Kem0Xvj4_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_tj1KylEv, 0, m, &cVar_tj1KylEv_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_MbdLjjWE, 0, m, &cVar_MbdLjjWE_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_WCWi9lb9, 0, m, &cVar_WCWi9lb9_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_iXJ2guMm, 0, m, &cVar_iXJ2guMm_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_q6w5Rw0T, 0, m, &cVar_q6w5Rw0T_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_b6IkeRSQ, 0, m, &cVar_b6IkeRSQ_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_1XnXfuW9, 0, m, &cVar_1XnXfuW9_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_uP3I4vJz, 0, m, &cVar_uP3I4vJz_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_Xfn1cp0Z, 0, m, &cVar_Xfn1cp0Z_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_glkDKJsR, 0, m, &cVar_glkDKJsR_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_gimxhHHt, 0, m, &cVar_gimxhHHt_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_RQ9vPly1, 0, m, &cVar_RQ9vPly1_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_vDlnigIK, 0, m, &cVar_vDlnigIK_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_sjsBiJOX, 0, m, &cVar_sjsBiJOX_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_Rs7vSC68, 0, m, &cVar_Rs7vSC68_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_Tqq4CAhK, 0, m, &cVar_Tqq4CAhK_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_MPvrgh4v, 0, m, &cVar_MPvrgh4v_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_2e9Nqntm, 0, m, &cVar_2e9Nqntm_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_GhFiidEH, 0, m, &cVar_GhFiidEH_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_xPdsAZO0, 0, m, &cVar_xPdsAZO0_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_l8fVUVMH, 0, m, &cVar_l8fVUVMH_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_nRe1kFrd, 0, m, &cVar_nRe1kFrd_sendMessage);
  cMsg_XLOowxx2_sendMessage(_c, 0, m);
  cMsg_gA14iFOb_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cReceive_cGN3QERs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Rb1egHDp, HV_BINOP_MULTIPLY, 0, m, &cBinop_Rb1egHDp_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_KQpnGeNa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_EeBNfSdW_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_pCMhDmqK_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_9vNXIZf8_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -2.0f, 0, m, &cBinop_N0QvdVr5_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_nnDfTJw4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_Js4ABaTT_sendMessage);
  cMsg_CnPx8Osw_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cReceive_BePic6da_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_1js6gUIN, HV_BINOP_MULTIPLY, 0, m, &cBinop_1js6gUIN_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_7ljrtNzh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -2.0f, 0, m, &cBinop_7qR9puSA_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_WeTtxdaR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_hvf5K3DR, HV_BINOP_MULTIPLY, 1, m, &cBinop_hvf5K3DR_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_6UrzX6G0_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_2cYminZG_sendMessage);
  cMsg_stdlLOLz_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cReceive_RrOomwjq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_rHpalauP, HV_BINOP_MULTIPLY, 0, m, &cBinop_rHpalauP_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_b9C1QdSP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_mUb0ZEkV_sendMessage(_c, 0, m);
  cMsg_7CDmZMZI_sendMessage(_c, 0, m);
  cMsg_6OStaw39_sendMessage(_c, 0, m);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -2.0f, 0, m, &cBinop_LI4LjNo4_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_bex3zMPY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_QoaqFnO7_sendMessage);
  cMsg_Rj97xs1O_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cReceive_qjojF3q0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_q6w5Rw0T, 0, m, &cVar_q6w5Rw0T_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_7gHYw6DP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_ZTlqyfHr_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_WYJTjjbe_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_on8HuLGm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_D4dmv78X_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_2nPcFRV0_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_JXgqDS1L_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_OejwXLdJ_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_Zk9CPKWS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_MkzSCmwr_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_t6L9DCaM_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_Ml0ROGtr_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_A5C1I3TI_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_jHaQKGcx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_QKr5w1yt_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_b8eTn1oD_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_psBlPoe3_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_d9cMOP3s_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_yRPBJUbV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_xjJdayci, HV_BINOP_MULTIPLY, 0, m, &cBinop_xjJdayci_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_uSBnTczq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_2pbGCttK_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_WyyQKOm0_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_ziCj3JBO_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -2.0f, 0, m, &cBinop_pNW2ADPf_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_bD3UKRLe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_hA8ZVc4V_sendMessage);
  cMsg_i0UtGK1O_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cReceive_h54u1gYH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_dW6JgSiQ, HV_BINOP_MULTIPLY, 0, m, &cBinop_dW6JgSiQ_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_MM48ezkp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -2.0f, 0, m, &cBinop_0LCrXzvT_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_zno5do5v_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_6iB9QTou, HV_BINOP_MULTIPLY, 1, m, &cBinop_6iB9QTou_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_U1G4lmep_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_lTp07jzg_sendMessage);
  cMsg_h5X3HSmZ_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cReceive_o7pQCVfO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_qjQSGsa7, HV_BINOP_MULTIPLY, 0, m, &cBinop_qjQSGsa7_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_c2YbqA55_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_IKw97ozP_sendMessage(_c, 0, m);
  cMsg_02d5d1um_sendMessage(_c, 0, m);
  cMsg_gzL0U160_sendMessage(_c, 0, m);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -2.0f, 0, m, &cBinop_HO9VmaSg_sendMessage);
}

void Heavy_WSTD_EQ::cReceive_LgdTbVjo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_Gyeokv9r_sendMessage);
  cMsg_wV4pQhFN_sendMessage(_c, 0, m);
}

void Heavy_WSTD_EQ::cReceive_Z9nwqSn3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_dGr76c0F, 0, m, &cVar_dGr76c0F_sendMessage);
}




/*
 * Context Process Implementation
 */

int Heavy_WSTD_EQ::process(float **inputBuffers, float **outputBuffers, int n) {
  while (hLp_hasData(&inQueue)) {
    hv_uint32_t numBytes = 0;
    ReceiverMessagePair *p = reinterpret_cast<ReceiverMessagePair *>(hLp_getReadBuffer(&inQueue, &numBytes));
    hv_assert(numBytes >= sizeof(ReceiverMessagePair));
    scheduleMessageForReceiver(p->receiverHash, &p->msg);
    hLp_consume(&inQueue);
  }

  sendBangToReceiver(0xDD21C0EB); // send to __hv_bang~ on next cycle
  const int n4 = n & ~HV_N_SIMD_MASK; // ensure that the block size is a multiple of HV_N_SIMD

  // temporary signal vars
  hv_bufferf_t Bf0, Bf1, Bf2, Bf3, Bf4, Bf5, Bf6, Bf7, Bf8;

  // input and output vars
  hv_bufferf_t O0, O1;
  hv_bufferf_t I0, I1;

  // declare and init the zero buffer
  hv_bufferf_t ZERO; __hv_zero_f(VOf(ZERO));

  hv_uint32_t nextBlock = blockStartTimestamp;
  for (int n = 0; n < n4; n += HV_N_SIMD) {

    // process all of the messages for this block
    nextBlock += HV_N_SIMD;
    while (mq_hasMessageBefore(&mq, nextBlock)) {
      MessageNode *const node = mq_peek(&mq);
      node->sendMessage(this, node->let, node->m);
      mq_pop(&mq);
    }

    // load input buffers
    __hv_load_f(inputBuffers[0]+n, VOf(I0));
    __hv_load_f(inputBuffers[1]+n, VOf(I1));

    // zero output buffers
    __hv_zero_f(VOf(O0));
    __hv_zero_f(VOf(O1));

    // process all signal functions
    __hv_varread_f(&sVarf_11rqRntB, VOf(Bf0));
    __hv_varread_f(&sVarf_NqGSwOwr, VOf(Bf1));
    __hv_varread_f(&sVarf_x5qdSpVR, VOf(Bf2));
    __hv_add_f(VIf(Bf1), VIf(Bf2), VOf(Bf2));
    __hv_add_f(VIf(Bf0), VIf(Bf2), VOf(Bf2));
    __hv_varread_f(&sVarf_TI5ne85k, VOf(Bf0));
    __hv_varread_f(&sVarf_e5op2Io2, VOf(Bf1));
    __hv_varread_f(&sVarf_RElpbYP2, VOf(Bf3));
    __hv_add_f(VIf(Bf1), VIf(Bf3), VOf(Bf3));
    __hv_add_f(VIf(Bf0), VIf(Bf3), VOf(Bf3));
    __hv_line_f(&sLine_4pVdmT4E, VOf(Bf0));
    __hv_line_f(&sLine_H9UbxZd4, VOf(Bf1));
    __hv_line_f(&sLine_QAK1KuLb, VOf(Bf4));
    __hv_line_f(&sLine_aae0hcVr, VOf(Bf5));
    __hv_line_f(&sLine_YhrnCYps, VOf(Bf6));
    __hv_biquad_f(&sBiquad_s_f70qRAYV, VIf(I0), VIf(Bf0), VIf(Bf1), VIf(Bf4), VIf(Bf5), VIf(Bf6), VOf(Bf6));
    __hv_line_f(&sLine_0sxOcQm1, VOf(Bf5));
    __hv_mul_f(VIf(Bf6), VIf(Bf5), VOf(Bf5));
    __hv_line_f(&sLine_zNt8cDRN, VOf(Bf6));
    __hv_zero_f(VOf(Bf4));
    __hv_line_f(&sLine_Z3p4Qal1, VOf(Bf1));
    __hv_line_f(&sLine_mvbsJKDf, VOf(Bf0));
    __hv_line_f(&sLine_42qWo2bV, VOf(Bf7));
    __hv_biquad_f(&sBiquad_s_yGevCdDM, VIf(I0), VIf(Bf6), VIf(Bf4), VIf(Bf1), VIf(Bf0), VIf(Bf7), VOf(Bf7));
    __hv_line_f(&sLine_Z76Rglsz, VOf(Bf0));
    __hv_mul_f(VIf(Bf7), VIf(Bf0), VOf(Bf0));
    __hv_line_f(&sLine_ugCVnscy, VOf(Bf7));
    __hv_line_f(&sLine_F7uVVMXr, VOf(Bf1));
    __hv_line_f(&sLine_ozPXF8fK, VOf(Bf4));
    __hv_line_f(&sLine_MvK4TcNb, VOf(Bf6));
    __hv_line_f(&sLine_FTSZBLeh, VOf(Bf8));
    __hv_biquad_f(&sBiquad_s_O9NiWsee, VIf(I0), VIf(Bf7), VIf(Bf1), VIf(Bf4), VIf(Bf6), VIf(Bf8), VOf(Bf8));
    __hv_line_f(&sLine_8Hhi4Szm, VOf(Bf6));
    __hv_mul_f(VIf(Bf8), VIf(Bf6), VOf(Bf6));
    __hv_varwrite_f(&sVarf_11rqRntB, VIf(Bf5));
    __hv_varwrite_f(&sVarf_NqGSwOwr, VIf(Bf0));
    __hv_varwrite_f(&sVarf_x5qdSpVR, VIf(Bf6));
    __hv_line_f(&sLine_NfrJ5ZrX, VOf(Bf6));
    __hv_line_f(&sLine_hN9g4iyW, VOf(Bf0));
    __hv_line_f(&sLine_CnpVKpYY, VOf(Bf5));
    __hv_line_f(&sLine_3N2A8C4F, VOf(Bf8));
    __hv_line_f(&sLine_UVBrEziS, VOf(Bf4));
    __hv_biquad_f(&sBiquad_s_VwKwHBSS, VIf(I1), VIf(Bf6), VIf(Bf0), VIf(Bf5), VIf(Bf8), VIf(Bf4), VOf(Bf4));
    __hv_line_f(&sLine_hOLNKEWQ, VOf(Bf8));
    __hv_mul_f(VIf(Bf4), VIf(Bf8), VOf(Bf8));
    __hv_line_f(&sLine_LNC1aXtx, VOf(Bf4));
    __hv_zero_f(VOf(Bf5));
    __hv_line_f(&sLine_6CLN8TZq, VOf(Bf0));
    __hv_line_f(&sLine_91sz7HKx, VOf(Bf6));
    __hv_line_f(&sLine_wJm7kY1e, VOf(Bf1));
    __hv_biquad_f(&sBiquad_s_2jjDSO0J, VIf(I1), VIf(Bf4), VIf(Bf5), VIf(Bf0), VIf(Bf6), VIf(Bf1), VOf(Bf1));
    __hv_line_f(&sLine_XXQBCabm, VOf(Bf6));
    __hv_mul_f(VIf(Bf1), VIf(Bf6), VOf(Bf6));
    __hv_line_f(&sLine_liV7csBV, VOf(Bf1));
    __hv_line_f(&sLine_XrJLpz2o, VOf(Bf0));
    __hv_line_f(&sLine_Jqyp4Uzi, VOf(Bf5));
    __hv_line_f(&sLine_OmncIUFf, VOf(Bf4));
    __hv_line_f(&sLine_yujZPtiu, VOf(Bf7));
    __hv_biquad_f(&sBiquad_s_FOyqVkrk, VIf(I1), VIf(Bf1), VIf(Bf0), VIf(Bf5), VIf(Bf4), VIf(Bf7), VOf(Bf7));
    __hv_line_f(&sLine_RNmeuJjI, VOf(Bf4));
    __hv_mul_f(VIf(Bf7), VIf(Bf4), VOf(Bf4));
    __hv_varwrite_f(&sVarf_TI5ne85k, VIf(Bf8));
    __hv_varwrite_f(&sVarf_e5op2Io2, VIf(Bf6));
    __hv_varwrite_f(&sVarf_RElpbYP2, VIf(Bf4));
    __hv_add_f(VIf(Bf2), VIf(O0), VOf(O0));
    __hv_add_f(VIf(Bf3), VIf(O1), VOf(O1));

    // save output vars to output buffer
    __hv_store_f(outputBuffers[0]+n, VIf(O0));
    __hv_store_f(outputBuffers[1]+n, VIf(O1));
  }

  blockStartTimestamp = nextBlock;

  return n4; // return the number of frames processed

}

int Heavy_WSTD_EQ::processInline(float *inputBuffers, float *outputBuffers, int n4) {
  hv_assert(!(n4 & HV_N_SIMD_MASK)); // ensure that n4 is a multiple of HV_N_SIMD

  // define the heavy input buffer for 2 channel(s)
  float **const bIn = reinterpret_cast<float **>(hv_alloca(2*sizeof(float *)));
  bIn[0] = inputBuffers+(0*n4);
  bIn[1] = inputBuffers+(1*n4);

  // define the heavy output buffer for 2 channel(s)
  float **const bOut = reinterpret_cast<float **>(hv_alloca(2*sizeof(float *)));
  bOut[0] = outputBuffers+(0*n4);
  bOut[1] = outputBuffers+(1*n4);

  int n = process(bIn, bOut, n4);
  return n;
}

int Heavy_WSTD_EQ::processInlineInterleaved(float *inputBuffers, float *outputBuffers, int n4) {
  hv_assert(n4 & ~HV_N_SIMD_MASK); // ensure that n4 is a multiple of HV_N_SIMD

  // define the heavy input buffer for 2 channel(s), uninterleave
  float *const bIn = reinterpret_cast<float *>(hv_alloca(2*n4*sizeof(float)));
  #if HV_SIMD_SSE || HV_SIMD_AVX
  for (int i = 0, j = 0; j < n4; j += 4, i += 8) {
    __m128 a = _mm_load_ps(inputBuffers+i);                // LRLR
    __m128 b = _mm_load_ps(inputBuffers+4+i);              // LRLR
    __m128 x = _mm_shuffle_ps(a, b, _MM_SHUFFLE(2,0,2,0)); // LLLL
    __m128 y = _mm_shuffle_ps(a, b, _MM_SHUFFLE(3,1,3,1)); // RRRR
    _mm_store_ps(bIn+j, x);
    _mm_store_ps(bIn+n4+j, y);
  }
  #elif HV_SIMD_NEON
  for (int i = 0, j = 0; j < n4; j += 4, i += 8) {
    float32x4x2_t a = vld2q_f32(inputBuffers+i); // load and uninterleave
    vst1q_f32(bIn+j, a.val[0]);
    vst1q_f32(bIn+n4+j, a.val[1]);
  }
  #else // HV_SIMD_NONE
  for (int j = 0; j < n4; ++j) {
    bIn[0*n4+j] = inputBuffers[0+2*j];
    bIn[1*n4+j] = inputBuffers[1+2*j];
  }
  #endif

  // define the heavy output buffer for 2 channel(s)
  float *const bOut = reinterpret_cast<float *>(hv_alloca(2*n4*sizeof(float)));

  int n = processInline(bIn, bOut, n4);

  // interleave the heavy output into the output buffer
  #if HV_SIMD_AVX
  for (int i = 0, j = 0; j < n4; j += 8, i += 16) {
    __m256 x = _mm256_load_ps(bOut+j);    // LLLLLLLL
    __m256 y = _mm256_load_ps(bOut+n4+j); // RRRRRRRR
    __m256 a = _mm256_unpacklo_ps(x, y);  // LRLRLRLR
    __m256 b = _mm256_unpackhi_ps(x, y);  // LRLRLRLR
    _mm256_store_ps(outputBuffers+i, a);
    _mm256_store_ps(outputBuffers+8+i, b);
  }
  #elif HV_SIMD_SSE
  for (int i = 0, j = 0; j < n4; j += 4, i += 8) {
    __m128 x = _mm_load_ps(bOut+j);    // LLLL
    __m128 y = _mm_load_ps(bOut+n4+j); // RRRR
    __m128 a = _mm_unpacklo_ps(x, y);  // LRLR
    __m128 b = _mm_unpackhi_ps(x, y);  // LRLR
    _mm_store_ps(outputBuffers+i, a);
    _mm_store_ps(outputBuffers+4+i, b);
  }
  #elif HV_SIMD_NEON
  // https://community.arm.com/groups/processors/blog/2012/03/13/coding-for-neon--part-5-rearranging-vectors
  for (int i = 0, j = 0; j < n4; j += 4, i += 8) {
    float32x4_t x = vld1q_f32(bOut+j);
    float32x4_t y = vld1q_f32(bOut+n4+j);
    float32x4x2_t z = {x, y};
    vst2q_f32(outputBuffers+i, z); // interleave and store
  }
  #else // HV_SIMD_NONE
  for (int i = 0; i < 2; ++i) {
    for (int j = 0; j < n4; ++j) {
      outputBuffers[i+2*j] = bOut[i*n4+j];
    }
  }
  #endif

  return n;
}
