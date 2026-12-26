// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Stores a number without sign (type 3) as a property value.
// NAME: XuiValue_SetUnsigned
// Resets the variant, then sets type 1 and stores the int argument.
struct Variant {
  int type;
  int value;
};

void __stdcall Variant_Reset(Variant* v);

// FUNCTION: 00b85d1c
void __stdcall Variant_SetTypeThreeValue(Variant* v, int x) {
  Variant_Reset(v);
  v->type = 3;
  v->value = x;
}
