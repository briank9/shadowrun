// STATUS: MATCH
// DOES: [Reflection] Stores the argument at +0x08 of the object.
struct Obj {
    char pad_0[8];
    int field_8;
    void SetField8(int v);
};

// FUNCTION: 00a4c5b0
void Obj::SetField8(int v)
{
    this->field_8 = v;
}
