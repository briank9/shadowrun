// STATUS: MATCH
// DOES: [Data] Deletes a given setting from its section.
// NAME: ConfigPage::RemoveEntry
// Mgr::Foo(Obj* o): index lookup in sub-table at +8 (with &o->x), zero the slot, close and free o if non-null, set flag byte.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct Obj {
  char pad0[4];
  int x;                                               // +0x04
  void Close();
};
struct Sub8 {
  char pad[8];
  unsigned Find(int* p);
};
struct Mgr {
  unsigned char* pflag;                                // +0x00
  int pad4;
  Sub8 sub;                                            // +0x08
  int* tab;                                            // +0x10
  void Foo(Obj* o);
};
// FUNCTION: 00493c70
void Mgr::Foo(Obj* o) {
  unsigned idx = sub.Find(&o->x);
  tab[idx] = 0;
  if (o) {
    o->Close();
    Mem_FreeOrRelease(o, g_heap);
    *pflag = 1;
    return;
  }
  *pflag = 1;
}
