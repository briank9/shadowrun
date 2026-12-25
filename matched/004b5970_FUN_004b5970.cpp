// STATUS: MATCH
// NAME: HiddenNumberPool::Clear
// DOES: [Data] Destroys all blocks of the pool of hidden numbers.
struct Ent { char pad0[8]; void* f8; };
struct Arr { Ent** data; int count; };
extern Arr* g_arr;                 // 0x1277afc
extern void* g_tag;                // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void __stdcall HkDestroySub(void* p);   // 0xbbb326
struct Owner {
  Ent* p;
  void Clear();
};
// FUNCTION: 004b5970
void Owner::Clear() {
  for (int i = 0; i < g_arr->count; ++i) {
    Ent* e = g_arr->data[i];
    if (e) {
      HkDestroySub(e->f8);
      e->f8 = 0;
      Mem_FreeOrRelease(e, g_tag);
    }
  }
  g_arr = 0;
  if (p) Mem_FreeOrRelease(p, g_tag);
}
