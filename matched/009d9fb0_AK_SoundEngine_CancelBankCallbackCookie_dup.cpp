// STATUS: MATCH
// DOES: [Audio] Calls Wwise_Sound_CreateCodecObject (009d9f00) with the argument; used by Adept::WSoundIO::OpenPackages.
// NAME: Call_Wwise_Sound_CreateCodecObject
// AK::SoundEngine::CancelBankCallbackCookie_dup: forward the argument to a member of the global manager object.
struct Mgr { void CancelCookie(void* cookie); };
extern Mgr* g_bankMgr;                                 // DAT_01277b34

// FUNCTION: 009d9fb0
void CancelBankCallbackCookie(void* cookie) {
  g_bankMgr->CancelCookie(cookie);
}
