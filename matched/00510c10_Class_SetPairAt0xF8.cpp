// STATUS: MATCH
// DOES: [Effects] Sets the two values at offset 0xf8 and the material reference at offset 0xd4 of a decal set.
struct HandleRef {
    void AssignNodeRef(int h);
};

struct PairSetter {
    char pad_0[0xd4];
    char pad_d4[0xf8 - 0xd4];
    int m_f8;
    int m_fc;
    void Class_SetPairAt0xF8(int* p1, int h);
};

// FUNCTION: 00510c10
void PairSetter::Class_SetPairAt0xF8(int* p1, int h)
{
    m_f8 = p1[0];
    m_fc = p1[1];
    ((HandleRef*)((char*)this + 0xd4))->AssignNodeRef(h);
}
