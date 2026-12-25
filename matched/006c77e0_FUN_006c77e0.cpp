// STATUS: MATCH
// NAME: Elemental::Light::SetReach
// DOES: [Lights] Sets the reach of a light (offsets 0x19c and 0x1ac) and works out its box; works out its fading too when the second argument is true.
// FUNCTION: 006c77e0
struct hkCls3 {
    char pad_0[0x19c];
    float f19c;
    char pad_1a0[0x1ac - 0x1a0];
    float f1ac;
    void A();
    void B(int x);
    void Set(float t, bool reset);
};
void hkCls3::Set(float t, bool reset) {
    f19c = t;
    f1ac = t;
    if (reset) A();
    B(1);
}
