// STATUS: MATCH
// DOES: [Audio] Calls Wwise_w__CIpow (009d0a60) on the value in the global 0195afdc with the argument.
// NAME: Call_Wwise_w__CIpow_009c7ef0
// AK::SoundEngine::CancelBankCallbackCookie_dup: forward the argument to a member of the global manager object.
struct Mgr { void CancelCookie(void* cookie); };
extern Mgr* g_bankMgr;                                 // DAT_01277b34

// FUNCTION: 009c7ef0
void CancelBankCallbackCookie(void* cookie) {
  g_bankMgr->CancelCookie(cookie);
}
