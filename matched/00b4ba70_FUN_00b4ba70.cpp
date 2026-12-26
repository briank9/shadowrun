// STATUS: MATCH
// DOES: [Physics] Deleting destructor: calls Dtor_FreeTlsArrays (00b50730); if asked to, gives the memory back to the Havok memory of the thread (size class 5) and returns the object.
// NAME: DeletingDestructor_00b4ba70
extern void* g_pool_00b4ba70;
struct Pool_00b4ba70 { char pad_0[0x34]; int cap; char pad_1[0x60 - 0x38]; void* head; int count; void Grow(int a, int b); };
__declspec(dllimport) Pool_00b4ba70* __stdcall PoolAcquire_00b4ba70(void* h);
struct Obj_00b4ba70 {
  void BaseInit();
  Obj_00b4ba70* Ctor(unsigned char flag);
};
// FUNCTION: 00b4ba70
Obj_00b4ba70* Obj_00b4ba70::Ctor(unsigned char flag) {
  BaseInit();
  if (flag & 1) {
    Pool_00b4ba70* p = PoolAcquire_00b4ba70(g_pool_00b4ba70);
    if (p->count >= p->cap) p->Grow(5, 0);
    void* h = p->head;
    p->count++;
    *(void**)this = h;
    p->head = this;
  }
  return this;
}
