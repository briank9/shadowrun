// STATUS: MATCH
unsigned char __cdecl Calc_82b380(void* p);

struct Class {
  char pad_0[0x21];
  unsigned char b21;
  char pad_22[0x24 - 0x22];
  int f24;
  char pad_28[0x68 - 0x28];
  int mode;
  void UpdateStateByMode();
};

// FUNCTION: 0089a560
void Class::UpdateStateByMode() {
  switch (mode) {
  case 1:
    b21 = Calc_82b380(&f24);
    break;
  case 2:
    b21 = Calc_82b380(&f24);
    break;
  }
}
