// STATUS: MATCH
// DOES: [Containers] Creates an empty linked list: gets its start entry, sets the count to zero.
// FLAGS: /O2 /Gy
unsigned int __cdecl std_bad_alloc_ctor_dtor();

struct Obj {
  int field_00;
  int field_04;
  int field_08;
  Obj* ctor_dtor();
};

// FUNCTION: 00603130
Obj* Obj::ctor_dtor() {
  field_04 = std_bad_alloc_ctor_dtor();
  field_08 = 0;
  return this;
}
