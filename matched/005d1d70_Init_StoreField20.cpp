// STATUS: MATCH
// DOES: [AI] Creates a place of a cell as a copy of the given one, with a value.
struct BoundsObj {
    char pad_0[0x20];
    float f20;
    void ResetMinMax();
    void CopyFrom_8Dwords(int src);
    BoundsObj* Init(int src, float v);
};
// FUNCTION: 005d1d70
BoundsObj* BoundsObj::Init(int src, float v) {
    ResetMinMax();
    CopyFrom_8Dwords(src);
    f20 = v;
    return this;
}
