// STATUS: 38.7% original pushes [esi+4] straight from memory (ours loads it into eax first)
// Obj_ReleaseTwoIfFlag: SafeFree_Object(field +4); if (flags & 1) SafeFree_Object((int)this); returns this
void __stdcall SafeFree_Object(int p);
struct Obj {
  char pad_0[4];
  int field4;
  Obj* ReleaseTwoIfFlag(unsigned char flags);
};

// FUNCTION: 00b76514
Obj* Obj::ReleaseTwoIfFlag(unsigned char flags) {
  SafeFree_Object(field4);
  if ((flags & 1) != 0) {
    SafeFree_Object((int)this);
  }
  return this;
}
