// STATUS: MATCH
// NAME: sr::HUDVision::SetVisible
// DOES: [HUD] Shows or hides the element for enhanced vision; when shown, sets the value at offset 0x180 to 4 and the one at offset 0x184 to 0; virtual function 14 of sr::HUDVision.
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
