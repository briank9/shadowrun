// STATUS: MATCH
// DOES: [HUD] When the wanted number is not yet reached, sets the element to state 3 and its time to zero, and returns yes.
// NAME: HUDCounter_ShowIfOpen_009085f0
// FUNCTION: 009085f0
struct Obj {
    unsigned char pad0[0xd4];
    int fd4;
    unsigned char pad1[0x10];
    int fe8;
    int fec;
    float ff0;
    bool CheckAndSet();
};
bool Obj::CheckAndSet() {
    if (fd4 > -1 && fe8 < fd4) {
        if (fec != 3) {
            fec = 3;
            ff0 = 0.0f;
        }
        return true;
    }
    return false;
}
