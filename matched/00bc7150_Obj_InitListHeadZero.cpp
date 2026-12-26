// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Calls ListNode_InitSelfLinked (00bc6f00), stores its result at +0x04 of the object, clears +0x08 and returns the object.
unsigned int __cdecl std_bad_alloc_ctor_dtor();

struct Obj {
  int field_00;
  int field_04;
  int field_08;
  Obj* ctor_dtor();
};

// FUNCTION: 00bc7150
Obj* Obj::ctor_dtor() {
  field_04 = std_bad_alloc_ctor_dtor();
  field_08 = 0;
  return this;
}
