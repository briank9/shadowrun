// STATUS: MATCH
// DOES: [Audio] Calls Wwise_Class_SetGainAt0xACFromDb (009d0ae0) on the value in the global 0195afdc with the argument.
// NAME: Call_Wwise_Class_SetGainAt0xACFromDb
// AK::SoundEngine::CancelBankCallbackCookie_dup: forward the argument to a member of the global manager object.
struct Mgr { void CancelCookie(void* cookie); };
extern Mgr* g_bankMgr;                                 // DAT_01277b34

// FUNCTION: 009c7f10
void CancelBankCallbackCookie(void* cookie) {
  g_bankMgr->CancelCookie(cookie);
}
