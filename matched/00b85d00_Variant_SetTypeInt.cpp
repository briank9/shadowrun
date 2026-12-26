// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Stores a whole number (type 2) as a property value.
// NAME: XuiValue_SetInt
// Resets the variant, then sets type 1 and stores the int argument.
struct Variant {
  int type;
  int value;
};

void __stdcall Variant_Reset(Variant* v);

// FUNCTION: 00b85d00
void __stdcall Variant_SetTypeInt(Variant* v, int x) {
  Variant_Reset(v);
  v->type = 2;
  v->value = x;
}
