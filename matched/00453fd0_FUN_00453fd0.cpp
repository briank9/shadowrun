// STATUS: MATCH
// DOES: [Menus] Stores the given value at offset 0x1c8 of the object and sets the byte at offset 0x1fd of the object to 1.
// int store at +1c8 then flag byte at +0x1fd = 1 (thiscall setter).
struct Y_00453fd0 {
  char pad_0[0x1c8];
  int field;   // +0x1c8
  char pad_f[0x1fd - 0x1c8 - 4];
  char flag;   // +0x1fd
  void Set(int a);
};

// FUNCTION: 00453fd0
void Y_00453fd0::Set(int a) { field = a; flag = 1; }
