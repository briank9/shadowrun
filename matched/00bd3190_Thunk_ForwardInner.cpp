// STATUS: MATCH
// DOES: [Rendering] Calls Obj_UpdateCachedFlags (005d4120) on the value at +0x28 of the object; used by sr::State_Cover::TakeTarget and 5 more functions.
// Thiscall forwarder: loads this->field_28 into ecx and tail-jumps to Obj_UpdateCachedFlags (0x005d4120).
// FUNCTION: 00bd3190
struct Inner {
  void UpdateCachedFlags();
};

struct Outer {
  char pad_0[0x28];
  Inner* field_28;
  void Forward();
};

void Outer::Forward() {
  field_28->UpdateCachedFlags();
}
