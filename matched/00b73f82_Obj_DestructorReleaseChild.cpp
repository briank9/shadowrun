// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Destructor that gives the reference to a held object back.
// NAME: XuiHolder_dtor_00b73f82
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
    child = 0;
  }
}
