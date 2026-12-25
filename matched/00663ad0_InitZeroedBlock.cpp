// STATUS: MATCH
// DOES: [Network] Removes all entries of a list, the last one first, and destroys their objects.
void* w_memset(void* p, int v, unsigned n);
struct Obj { virtual void v0(int flag); };
// offset as the FIRST parameter, base second: gives [eax+esi+0x30] (base-first gave [esi+eax+0x30])
__forceinline void ClearOff(int off, char* base) {
  Obj* o = *(Obj**)(off + base);
  w_memset(off + base, 0, 0x10);
  if (o) o->v0(1);
}
struct Blk {
  char pad_0[0x28]; int count;
  void Init();
};
// FUNCTION: 00663ad0
void Blk::Init() {
  while (count != 0) {
    count--;
    ClearOff(count * 0x10, (char*)this + 0x30);
  }
}
