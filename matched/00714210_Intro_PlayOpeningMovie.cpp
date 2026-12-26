// STATUS: MATCH
// DOES: [App] Plays the opening movie in the language of the game.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_StringHeap;
extern unsigned char g_language;

struct String467360 {
  char* p;
  String467360(const char* s);
  ~String467360() {
    if (p != 0) {
      if (InterlockedDecrement((long*)p - 1) == 0)
        Mem_FreeOrRelease((long*)p - 1, g_StringHeap);
    }
  }
};

void Init_ConfigureSession(const String467360& name, int a, int b, int c, int d);

// FUNCTION: 00714210
void Intro_PlayOpeningMovie(int a) {
  const char* names[11] = {
    "opening_en_us.bik", "opening_es_es.bik", "opening_fr_fr.bik", "opening_de_de.bik",
    "opening_it_it.bik", "opening_en_us.bik", "opening_en_us.bik", "opening_en_us.bik",
    "opening_zh_tw.bik", "opening_en_us.bik", "opening_en_us.bik",
  };
  int lang = g_language;
  String467360 s(names[lang]);
  Init_ConfigureSession(s, a, 0, 0, 4);
}
