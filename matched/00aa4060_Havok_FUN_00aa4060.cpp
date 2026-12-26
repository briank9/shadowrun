// STATUS: MATCH (automatch: twin of 00a4c5b0)
// DOES: [Physics] Stores the argument at +0x08 of the object.
// NAME: Havok_SetValue_08_00aa4060
struct Obj {
    char pad_0[8];
    int field_8;
    void SetField8(int v);
};

// FUNCTION: 00aa4060
void Obj::SetField8(int v)
{
    this->field_8 = v;
}
