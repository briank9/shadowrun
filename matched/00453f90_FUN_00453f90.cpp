// STATUS: MATCH
// DOES: [Menus] Stores the given value at offset 0x1c4 of the object and sets the byte at offset 0x1fd of the object to 1.
// int store at +1c4 then flag byte at +0x1fd = 1 (thiscall setter).
struct Y_00453f90 {
  char pad_0[0x1c4];
  int field;   // +0x1c4
  char pad_f[0x1fd - 0x1c4 - 4];
  char flag;   // +0x1fd
  void Set(int a);
};

// FUNCTION: 00453f90
void Y_00453f90::Set(int a) { field = a; flag = 1; }
