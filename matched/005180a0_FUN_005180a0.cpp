// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 48-byte entries, whose pointer is at offset 0x260 of the object.
struct Elem48 { char d[48]; };
struct Obj {
  char pad_0[0x260];
  Elem48* arr;
  Elem48* At(int i);
};
// FUNCTION: 005180a0
Elem48* Obj::At(int i) { return arr + i; }
