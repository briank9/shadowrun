// STATUS: MATCH
// DOES: [Network] Stores the given values at offsets 0x1c, 0x50 and 0x54 of the object; used by MirroredSession::FinishCreate.
// Obj_SetFields1C50_54: thiscall with three int args stored at this+0x1c, +0x50 and +0x54.
struct FieldsObj {
  char pad_0[0x1c];
  int field_1c;
  char pad_20[0x30];
  int field_50;
  int field_54;
  void SetFields1C50_54(int a, int b, int c);
};

// FUNCTION: 00634c90
void FieldsObj::SetFields1C50_54(int a, int b, int c) {
  field_1c = a;
  field_50 = b;
  field_54 = c;
}
