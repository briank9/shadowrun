// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] When the object owns its data (bit 16 of its flags), frees them and destroys its queue.
// NAME: ResourceTask_DestroyOwnedData_0047bc70
// FUNCTION: 0047bc70
extern void* g_uiHeap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Base4 { void Dtor(); };
struct Obj {
  char p0[4];
  char pad4[0x14];
  void* f18;
  char p1[0x14];
  volatile unsigned f30;
  void DtorFreeIfFlag();
};
void Obj::DtorFreeIfFlag() {
  if (f30 & 0x10000) {
    void* volatile p = f18;
    void* p2 = p;
    void* h = g_uiHeap;
    Mem_FreeOrRelease(p2, h);
  }
  ((Base4*)((char*)this + 4))->Dtor();
}
