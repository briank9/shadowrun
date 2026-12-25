// STATUS: MATCH
// DOES: [Weapons] Stores the given value at offset 0x408 of the object; used by sr::Biped::NotifyCarriedItems.
// Stores its int argument at offset 0x408 of a __thiscall object.
// FUNCTION: 00887a70
struct Obj408 {
  char pad_0[0x408];
  int field_408;

  void FUN_00887a70(int v);
};

// FUNCTION: 00887a70
void Obj408::FUN_00887a70(int v) {
  field_408 = v;
}
