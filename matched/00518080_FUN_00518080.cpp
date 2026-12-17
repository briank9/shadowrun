// STATUS: MATCH
struct Elem48 { char d[48]; };
struct Obj {
  char pad_0[0x258];
  Elem48* arr;
  Elem48* At(int i);
};
// FUNCTION: 00518080
Elem48* Obj::At(int i) { return arr + i; }
