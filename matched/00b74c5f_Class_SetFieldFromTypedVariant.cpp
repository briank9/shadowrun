// STATUS: MATCH (flag sweep: /O1 /Gy)
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter: takes a whole number (type 3); any other type is an error.
// NAME: XuiControl_SetPropNumber_00b74c5f
// Class_SetFieldFromTypedVariant: if variant type == 3 store its value in +0x80 and return 0, else return E_INVALIDARG
struct Variant { int type; int value; };
struct Class {
  char pad_0[0x80];
  int field80;
  int SetFieldFromTypedVariant(Variant* v);
};

// FUNCTION: 00b74c5f
int Class::SetFieldFromTypedVariant(Variant* v) {
  int r;
  if (v->type != 3) {
    r = 0x80070057;
  } else {
    field80 = v->value;
    r = 0;
  }
  return r;
}
