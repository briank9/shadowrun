// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Stores a number (type 4) as a property value.
// NAME: XuiValue_SetFloat
// Resets the variant, then sets type 4 and stores the float argument.
struct Variant {
  int type;
  float value;
};

void __stdcall Variant_Reset(Variant* v);

// FUNCTION: 00b85d38
void __stdcall Variant_SetKind4(Variant* v, float x) {
  Variant_Reset(v);
  v->type = 4;
  v->value = x;
}
