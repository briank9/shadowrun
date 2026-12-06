// STATUS: 96.4% vtable store is a literal 0xff0acc in the original (ours is a relocated vtable symbol, not matchable as a normal class dtor)
// FLAGS: /O1 /Gy
// Destructor: releases the child pointer at +0x10 (if set) and clears it. Vptr store comes from the virtual dtor.
void __stdcall Mem_Free(void* p);

struct Obj {
  char pad_0[0xc];
  void* child;
  virtual ~Obj();
};

// FUNCTION: 00b73f82
Obj::~Obj() {
  if (child) {
    Mem_Free(child);
  }
  child = 0;
}
