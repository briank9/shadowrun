// STATUS: MATCH
// DOES: [Lights] Stores the cosines of the given angles at offset 0x190 of a light and prepares its values for getting weaker again.
// FUNCTION: 005480a0
struct Wrap {
    char pad_0[0x190];
    char cos_190[0x10];
    void SetCosAnglesAt(int a, void* p);
    void Refresh();
    void SetCosAnglesAt400(int a);
};
void Wrap::SetCosAnglesAt400(int a) {
    SetCosAnglesAt(a, cos_190);
    Refresh();
}
