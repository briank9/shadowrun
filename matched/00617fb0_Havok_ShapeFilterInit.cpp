// STATUS: 59.3% push constant vs xor eax,push eax and the dead reload of [esp] after the call differ
struct hkShapeCollectionFilter {
    char pad_0[0x108];
    void ctor_dtor(int x);
};

// FUNCTION: 00617fb0
void Havok_ShapeFilterInit() {
    __declspec(align(16)) int z = 0;
    hkShapeCollectionFilter f;
    f.ctor_dtor(z);
}
