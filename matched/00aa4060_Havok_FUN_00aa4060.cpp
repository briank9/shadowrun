// STATUS: MATCH (automatch: twin of 00a4c5b0)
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
