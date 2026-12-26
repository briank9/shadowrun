// STATUS: MATCH
// DOES: [Animation] Deleting destructor: calls 00bda860; if asked to, gives the memory back to the Havok memory of the thread (size class 6) and returns the object.
// NAME: DeletingDestructor_00bda900
extern void* g_pool_00bda900;
struct Pool_00bda900 { char pad_0[0x34]; int cap; char pad_1[0x68 - 0x38]; void* head; int count; void Grow(int a, int b); };
__declspec(dllimport) Pool_00bda900* __stdcall PoolAcquire_00bda900(void* h);
struct Obj_00bda900 {
  void BaseInit();
  Obj_00bda900* Ctor(unsigned char flag);
};
// FUNCTION: 00bda900
Obj_00bda900* Obj_00bda900::Ctor(unsigned char flag) {
  BaseInit();
  if (flag & 1) {
    Pool_00bda900* p = PoolAcquire_00bda900(g_pool_00bda900);
    if (p->count >= p->cap) p->Grow(6, 0);
    void* h = p->head;
    p->count++;
    *(void**)this = h;
    p->head = this;
  }
  return this;
}
