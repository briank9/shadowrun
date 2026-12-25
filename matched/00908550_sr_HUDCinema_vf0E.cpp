// STATUS: MATCH
// NAME: sr::HUDCinema::SetVisible
// DOES: [HUD] Shows or hides the element for cut scenes; when shown, clears the values at offsets 0xec and 0xf0; virtual function 14 of sr::HUDCinema.
struct HUDElement {
    char pad_0[0xec];
    void vf0E(int x);
};
struct HUDCinema : HUDElement {
    int f_ec;
    float f_f0;
    void vf0E(int x);
};

// FUNCTION: 00908550
void HUDCinema::vf0E(int x)
{
    HUDElement::vf0E(x);
    if ((char)x != 0) {
        f_ec = 0;
        f_f0 = 0.0f;
    }
}
