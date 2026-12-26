// STATUS: MATCH
// DOES: [Physics] Deleting destructor: calls 00b50fd0; if asked to, gives the memory back to the Havok memory of the thread (size class 4) and returns the object.
// NAME: DeletingDestructor_00b51080
extern void* g_pool_00b51080;
struct Pool_00b51080 { char pad_0[0x34]; int cap; char pad_1[0x58 - 0x38]; void* head; int count; void Grow(int a, int b); };
__declspec(dllimport) Pool_00b51080* __stdcall PoolAcquire_00b51080(void* h);
struct Obj_00b51080 {
  void BaseInit();
  Obj_00b51080* Ctor(unsigned char flag);
};
// FUNCTION: 00b51080
Obj_00b51080* Obj_00b51080::Ctor(unsigned char flag) {
  BaseInit();
  if (flag & 1) {
    Pool_00b51080* p = PoolAcquire_00b51080(g_pool_00b51080);
    if (p->count >= p->cap) p->Grow(4, 0);
    void* h = p->head;
    p->count++;
    *(void**)this = h;
    p->head = this;
  }
  return this;
}
