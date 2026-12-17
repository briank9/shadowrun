// STATUS: MATCH
// int store at +1cc then flag byte at +0x1fd = 1 (thiscall setter).
struct Y_00453ff0 {
  char pad_0[0x1cc];
  int field;   // +0x1cc
  char pad_f[0x1fd - 0x1cc - 4];
  char flag;   // +0x1fd
  void Set(int a);
};

// FUNCTION: 00453ff0
void Y_00453ff0::Set(int a) { field = a; flag = 1; }
