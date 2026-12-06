// STATUS: MATCH
// FUNCTION: 005480d0
struct Wrap {
    char pad_0[0x1a0];
    char cos_1a0[0x10];
    void SetCosAnglesAt(int a, void* p);
    void Refresh();
    void SetCosAnglesAt1A0(int a);
};
void Wrap::SetCosAnglesAt1A0(int a) {
    SetCosAnglesAt(a, cos_1a0);
    Refresh();
}
