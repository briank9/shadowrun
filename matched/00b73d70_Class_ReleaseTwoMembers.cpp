// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Memory] Frees the value at +0x04 of the object and frees the value at +0x08; used by Dtor_ScalarDeleteB73d70 and 1 more function.
// Thiscall: passes the members at +0x4 and +0x8 to the stdcall free helper, in that order.
void __stdcall SafeFree_Object(void* p);

struct Holder2 {
  char pad_0[0x4];
  void* field_4;
  void* field_8;
  void ReleaseTwoMembers();
};

// FUNCTION: 00b73d70
void Holder2::ReleaseTwoMembers() {
  SafeFree_Object(field_4);
  SafeFree_Object(field_8);
}
