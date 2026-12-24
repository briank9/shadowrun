// STATUS: MATCH
// DOES: [App] Plays the movie with the legal notices in the language of the game at start-up.
// Pick the legal-notices movie for the current language and play it.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                 // 0x011e86d8
extern unsigned char g_language;     // 0x01268cf8

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS(const char* p);                 // 0x467360
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};

bool Movie_Play(const WS& name, int arg, int a2, int a3, int a4);   // 0x713fa0

// FUNCTION: 00714130
bool Notices_PlayStartupBik(int arg) {
  unsigned lang = g_language;
  const char* names[11] = { "notices_us.bik", 0, "notices_fr.bik", 0, 0, 0, 0, 0, 0, 0, "notices_es.bik" };
  bool r = false;
  const char* n = names[lang];
  if (n != 0) {
    WS s(n);
    r = Movie_Play(s, arg, 1, 0x10e, 0);
  }
  return r;
}
