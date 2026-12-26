// STATUS: MATCH
// DOES: [Menus] Plays the movie logo_pc.bik.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_StringHeap;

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

// FUNCTION: 007140a0
void Credits_PlayMovie(int a) {
  String467360 s("logo_pc.bik");
  Init_ConfigureSession(s, a, 1, 0x258, 0);
}
