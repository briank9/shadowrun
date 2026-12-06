// STATUS: MATCH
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
