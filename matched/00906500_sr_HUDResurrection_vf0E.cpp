// STATUS: MATCH
// DOES: [HUD] Shows or hides the marks for team mates in need of help, and starts their time anew when they are shown.
// NAME: sr::HUDResurrection::SetVisible
// FUNCTION: 00906500
struct HUDResurrection {
    unsigned char pad[0x138];
    float timer;
    void BaseSetVisible(bool b);
    void vf0E(bool b);
};
void HUDResurrection::vf0E(bool b) {
    BaseSetVisible(b);
    if (b) {
        timer = 0.0f;
    }
}
