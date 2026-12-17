// STATUS: 36.0% heap/spill register choice (ecx/eax/edx) and the test reload from [esi+0x30] still differ
extern void* g_uiHeap;                                 // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Base4 {
  void Dtor();
};

struct Obj {
  char p0[4];
  char pad4[0x14];
  void* f18;
  char p1[0x14];
  unsigned f30;
  void DtorFreeIfFlag();
};

// FUNCTION: 0047bc70
void Obj::DtorFreeIfFlag() {
  unsigned fl = f30;
  if (fl & 0x10000) {
    void* h = g_uiHeap;
    void* volatile p = f18;
    Mem_FreeOrRelease(p, h);
  }
  ((Base4*)((char*)this + 4))->Dtor();
}
