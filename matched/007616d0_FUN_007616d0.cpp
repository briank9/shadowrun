// STATUS: MATCH
// DOES: [Core] Finds the entry with the given key in the list at offset 0xb4 and sets its flag at offset 0x94.
struct Obj94 {
  char pad_0[0x94];
  unsigned char flag94;
};

Obj94* __stdcall FUN_008ff880(Obj94* p);

// FUNCTION: 007616d0
void __stdcall Fn007616d0(Obj94* o) {
  FUN_008ff880(o)->flag94 = 1;
}
