// STATUS: MATCH
// DOES: [Rendering] Lets go of the global drawing settings (global.config) and frees the reference to them.
// Global_DestroyIfSet: if the global object is set, look up its handle (thiscall member); if that is non-null, call the
// handle's vtable slot 7 through a function pointer (loaded into eax); then free the global on the game heap and clear it.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct GlobalTable {
  void* LookupHandle() throw();
};
extern GlobalTable* g_127989c;                         // DAT_0127989c

// FUNCTION: 0053c7e0
void Global_DestroyIfSet() {
  GlobalTable* o = g_127989c;
  if (o != 0) {
    void* p = o->LookupHandle();
    if (p != 0) {
      ((void (__thiscall*)(void*))((*(void***)p)[7]))(p);
      o = g_127989c;
    }
    Mem_FreeOrRelease(o, g_heap);
    g_127989c = 0;
  }
}
