// STATUS: 97.1% only [esi+eax+0x30] vs [eax+esi+0x30] base/index order
void* w_memset(void* p, int v, unsigned n);
struct Obj { virtual void v0(int flag); };
struct Blk {
  char pad_0[0x28]; int count;
  void Init();
};
// FUNCTION: 00663ad0
void Blk::Init() {
  while (count != 0) {
    count--;
    int off = count * 0x10;
    Obj* o = *(Obj**)(off + (char*)this + 0x30);
    w_memset(off + (char*)this + 0x30, 0, 0x10);
    if (o) o->v0(1);
  }
}