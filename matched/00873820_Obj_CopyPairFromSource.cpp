// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Tech] Probably: takes over the smartlink target from a network update.
// NAME: sr::Smartlink::SetTargetFromUpdate
struct ObjSource {
  char pad_0[0x4];
  int field_4;
  char pad_8[0x4e0];
  int field_4e8;
};

struct Obj {
  char pad_0[0x48];
  int field_48;
  int field_4c;
  int field_50;
  void CopyPairFromSource(ObjSource* src);
};

// FUNCTION: 00873820
void Obj::CopyPairFromSource(ObjSource* param_1) {
  if (param_1 != 0) {
    field_48 = param_1->field_4;
    field_50 = param_1->field_4e8;
  } else {
    field_48 = 0;
  }
}
