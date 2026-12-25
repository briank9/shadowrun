// STATUS: MATCH
// DOES: [Files] Opens a stream to the resource whose key is at offset 0x10 of the object.
// Thiscall: local int zeroed (volatile) then Init(a, this+0x10); returns a
void __cdecl Init_49b5a0(void* a, void* b);
struct Obj_49b5a0 {
  char pad[0x10];
  int f10;
  void* Fn(void* a);
};

// FUNCTION: 0049b5a0
void* Obj_49b5a0::Fn(void* a) {
  volatile int tmp = 0;
  Init_49b5a0(a, (char*)this + 0x10);
  return a;
}
