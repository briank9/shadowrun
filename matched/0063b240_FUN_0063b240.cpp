// STATUS: MATCH (automatch: twin of 00a4c5b0)
// DOES: [Shared] Stores the given value at offset 8 of the object.
struct Obj {
    char pad_0[8];
    int field_8;
    void SetField8(int v);
};

// FUNCTION: 0063b240
void Obj::SetField8(int v)
{
    this->field_8 = v;
}
