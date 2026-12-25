// STATUS: MATCH
// DOES: [Core] Creates an object with its class entry, a value of zero and three factors of 1.
void __stdcall Obj_SetField8(int v);

struct Unl6894_Base0 {
    char pad_0[12];
    Unl6894_Base0(int a) { Obj_SetField8(a); }
};
struct Unl6894_Sub : Unl6894_Base0 {
    Unl6894_Sub(int a);
    int field_0c;
    float field_10, field_14, field_18;
};

// FUNCTION: 00536220
Unl6894_Sub::Unl6894_Sub(int a) : Unl6894_Base0(a) {
    field_0c = 0;
    field_10 = 1.0f;
    field_14 = 1.0f;
    field_18 = 1.0f;
}
