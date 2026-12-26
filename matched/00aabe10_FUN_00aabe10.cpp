// STATUS: MATCH
// DOES: [Physics] Deleting destructor: calls 00ac9190; if asked to, gives the memory back to the Havok memory of the thread (size class 6) and returns the object.
// NAME: DeletingDestructor_00aabe10
extern void* g_pool_00aabe10;
struct Pool_00aabe10 { char pad_0[0x34]; int cap; char pad_1[0x68 - 0x38]; void* head; int count; void Grow(int a, int b); };
__declspec(dllimport) Pool_00aabe10* __stdcall PoolAcquire_00aabe10(void* h);
struct Obj_00aabe10 {
  void BaseInit();
  Obj_00aabe10* Ctor(unsigned char flag);
};
// FUNCTION: 00aabe10
Obj_00aabe10* Obj_00aabe10::Ctor(unsigned char flag) {
  BaseInit();
  if (flag & 1) {
    Pool_00aabe10* p = PoolAcquire_00aabe10(g_pool_00aabe10);
    if (p->count >= p->cap) p->Grow(6, 0);
    void* h = p->head;
    p->count++;
    *(void**)this = h;
    p->head = this;
  }
  return this;
}
