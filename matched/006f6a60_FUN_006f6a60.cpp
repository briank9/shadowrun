// STATUS: MATCH
// DOES: [Rendering] Destroys the video settings with the lists of screen resolutions.
// NAME: VideoSettings::~VideoSettings
extern void* g_heap;                                   // DAT_011e86d8
extern int g_flag1942c14;                              // DAT_01942c14
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Vec12 {
  int* first;
  int* last;
  int* end;
  void Free() {
    if (first) Mem_FreeOrRelease(first, g_heap);
    first = 0;
    last = 0;
    end = 0;
  }
};
struct Owner {
  int pad0[2];
  Vec12 v8;                                            // +0x08
  int gap14;                                           // +0x14
  Vec12 v18;                                           // +0x18
  void Reset();
};
// FUNCTION: 006f6a60
void Owner::Reset() {
  g_flag1942c14 = 0;
  v18.Free();
  v8.Free();
}
