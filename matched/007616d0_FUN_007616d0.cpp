// STATUS: MATCH
struct Obj94 {
  char pad_0[0x94];
  unsigned char flag94;
};

Obj94* __stdcall FUN_008ff880(Obj94* p);

// FUNCTION: 007616d0
void __stdcall Fn007616d0(Obj94* o) {
  FUN_008ff880(o)->flag94 = 1;
}
