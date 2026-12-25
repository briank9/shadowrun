// STATUS: MATCH
// DOES: [Core] Leaves the lock at offset 0x130 of the world.
// Loads the global at 0x12790c4 into a join temp (g ? g : g) so the compiler emits mov eax,[g]; lea ecx,[eax+0x130]; jmp thiscall at 0xbbb6a0.
struct CriticalSectionSignal {
  void ReleaseSignal();
};

extern char* g_csBase_12790c4;

// FUNCTION: 0060e5b0
void Thunk_CriticalSection_ReleaseSignal() {
  ((CriticalSectionSignal*)((g_csBase_12790c4 ? g_csBase_12790c4 : g_csBase_12790c4) + 0x130))->ReleaseSignal();
}
