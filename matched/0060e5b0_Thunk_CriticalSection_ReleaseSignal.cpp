// STATUS: 47.1% the global is loaded into ecx and then add ecx,0x130 (original: mov eax,[g]; lea ecx,[eax+0x130]); struct-field and local-pointer variants tried, same score
// Loads the global at 0x12790c4, makes this = global+0x130 and tail-jumps to the thiscall at 0xbbb6a0.
struct CriticalSectionSignal {
  void ReleaseSignal();
};

extern char* g_csBase_12790c4;

// FUNCTION: 0060e5b0
void Thunk_CriticalSection_ReleaseSignal() {
  ((CriticalSectionSignal*)(g_csBase_12790c4 + 0x130))->ReleaseSignal();
}
