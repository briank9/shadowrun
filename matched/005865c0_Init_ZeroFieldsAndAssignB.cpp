// STATUS: MATCH
// DOES: [Core] Creates an object with a counted reference: clears the values at offsets 0, 4 and 0x20 and takes over the given pointer.
// FUNCTION: 005865c0
struct Obj {
    int f_0;
    int f_4;
    char pad_8[0x20 - 8];
    int f_20;
    void Ref_AssignFromPointer(int p);
    Obj* Init_ZeroFieldsAndAssign(int param_1);
};

Obj* Obj::Init_ZeroFieldsAndAssign(int param_1)
{
    f_0 = 0;
    f_4 = 0;
    f_20 = 0;
    Ref_AssignFromPointer(param_1);
    return this;
}
