// STATUS: MATCH
// DOES: [Audio] Calls Wwise_Class_SetGainAt0xA0FromDb (009d0ac0) on the value in the global 0195afdc with the argument.
// NAME: Call_Wwise_Class_SetGainAt0xA0FromDb
// AK::SoundEngine::CancelBankCallbackCookie_dup: forward the argument to a member of the global manager object.
struct Mgr { void CancelCookie(void* cookie); };
extern Mgr* g_bankMgr;                                 // DAT_01277b34

// FUNCTION: 009c7ed0
void CancelBankCallbackCookie(void* cookie) {
  g_bankMgr->CancelCookie(cookie);
}
