// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 48-byte entries, whose pointer is at offset 0x250 of the object.
struct Elem48 { char d[48]; };
struct Obj {
  char pad_0[0x250];
  Elem48* arr;
  Elem48* At(int i);
};
// FUNCTION: 00518060
Elem48* Obj::At(int i) { return arr + i; }
