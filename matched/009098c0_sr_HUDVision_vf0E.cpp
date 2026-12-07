// STATUS: MATCH
struct HUDElement {
    char pad_0[0x180];
    void vf0E(int x);
};
struct HUDVision : HUDElement {
    int f_180;
    float f_184;
    void vf0E(int x);
};

// FUNCTION: 009098c0
void HUDVision::vf0E(int x)
{
    HUDElement::vf0E(x);
    if ((char)x != 0) {
        f_180 = 4;
        f_184 = 0.0f;
    }
}
