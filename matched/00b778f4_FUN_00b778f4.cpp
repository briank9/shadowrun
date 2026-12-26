// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Sets the bits 1 in the value at +0x04 of the object and puts a copy of the text the argument into the address of +0x08 in the object.
// NAME: Xui_Obj_SetValues_00b778f4
void __stdcall FUN_00b75bf5(void* p, long a);

struct Node778 {
  char pad_0[4];
  unsigned flags4;
  void Run(long a);
};

// FUNCTION: 00b778f4
void Node778::Run(long a) {
  flags4 |= 1;
  FUN_00b75bf5((char*)this + 8, a);
}
