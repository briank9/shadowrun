// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Stores a yes/no value (type 1) as a property value.
// NAME: XuiValue_SetBool
// Resets the variant, then sets type 1 and stores the int argument.
struct Variant {
  int type;
  int value;
};

void __stdcall Variant_Reset(Variant* v);

// FUNCTION: 00b85ce4
void __stdcall Variant_SetTypeInt(Variant* v, int x) {
  Variant_Reset(v);
  v->type = 1;
  v->value = x;
}
