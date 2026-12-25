// STATUS: MATCH
// DOES: [AI] Frees the memory at offset 0x14 and empties the list at offset 4 with its own memory.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct List {
  void* a; void* b;
  void ClearAll();   // 0x602880
  __forceinline void Free() { ClearAll(); Mem_FreeOrRelease(b, g_heap); b = 0; }
};
struct Obj {
  int f0;
  List list;       // +4
  int pad_c[2];
  void* buf14; int f18; int f1c;
  void ReleaseBuffers();
};
// FUNCTION: 00603820
void Obj::ReleaseBuffers() {
  if (buf14) Mem_FreeOrRelease(buf14, g_heap);
  buf14 = 0; f18 = 0; f1c = 0;
  list.Free();
}
