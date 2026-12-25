// STATUS: MATCH
// DOES: [AI] Creates an empty place of a cell with a value of zero.
// FUNCTION: 005d1d50
struct BoundsObj {
    char pad_0[0x20];
    float field_20;
    void Bounds_ResetMinMax();
    BoundsObj* Obj_ResetBoundsAndField20();
};

BoundsObj* BoundsObj::Obj_ResetBoundsAndField20() {
    Bounds_ResetMinMax();
    field_20 = 0.0f;
    return this;
}
