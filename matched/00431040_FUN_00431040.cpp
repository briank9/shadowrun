// STATUS: MATCH
// DOES: [Menus] Sets width and height of a menu object.
// thiscall member taking two floats: forwards (this->first_field, a, b) to a stdcall AK pool call.
struct X {
    int field;                                         // +0x0 (read through ecx)
    void F(float a, float b);
};
void __stdcall AK_DestroyPool(int p, float a, float b);

// FUNCTION: 00431040
void X::F(float a, float b) { AK_DestroyPool(field, a, b); }
