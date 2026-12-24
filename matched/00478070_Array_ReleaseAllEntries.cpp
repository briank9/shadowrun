// STATUS: MATCH
// DOES: [Data] Deletes all sections of a settings file.
// NAME: ConfigFile::ClearPages
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;
struct Elem { void Dtor(); };
struct Vec {
  int count;
  int reserved;
  Elem** data;
  void Resize(int n);
};
struct Owner {
  char pad_0[0xc];
  Vec v;
  void ReleaseAll();
};

// FUNCTION: 00478070
void Owner::ReleaseAll() {
  for (int i = 0; i < v.count; i++) {
    Elem* e = v.data[i];
    if (e) {
      e->Dtor();
      Mem_FreeOrRelease(e, g_heap);
    }
  }
  v.Resize(0);
}
