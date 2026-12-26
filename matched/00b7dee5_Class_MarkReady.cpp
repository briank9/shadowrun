// STATUS: MATCH
// DOES: [UI] Sets +0x04 of the argument to 1; used by Obj_ReleaseTreeRecursive and 1 more function.
// Class_MarkReady: __stdcall one arg (object pointer); stores 1 into its state field at +4.
struct ReadyObj {
  char pad_0[0x4];
  int state_4;
};

// FUNCTION: 00b7dee5
void __stdcall Class_MarkReady(ReadyObj* p) {
  p->state_4 = 1;
}
