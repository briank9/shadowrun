// STATUS: MATCH
// DOES: [Game modes] Sends the state of the match type to all players as the host, while a match is connected (state 7).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern int g_193e588;
extern void* g_11e86d8;
struct Q75 { void Add(void* p); };
extern Q75 g_193e520;
struct T75 { void Run(); };
void* __cdecl Get75daa0();
void __stdcall Callee466680(void* a, void* b);

// FUNCTION: 0075eaf0
void __cdecl FUN_0075eaf0() {
  if (g_193e588 == 7) {
    void* p = Get75daa0();
    g_193e520.Add(p);
    if (p) {
      ((T75*)p)->Run();
      Callee466680(p, g_11e86d8);
    }
  }
}
