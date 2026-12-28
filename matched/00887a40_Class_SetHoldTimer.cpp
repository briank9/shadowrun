// STATUS: MATCH
// DOES: [Weapons] Sets a waiting time of a weapon to the given seconds plus a tenth, but only in the states 7 and 8.
// NAME: sr::Weapon::SetHoldTimer
// FUNCTION: 00887a40
struct Obj {
    unsigned char pad0[0x78];
    int state;
    unsigned char pad1[0x2dc];
    float timer;
    void SetHoldTimer(float t);
};
void Obj::SetHoldTimer(float t) {
    if (state == 7 || state == 8) {
        timer = (float)((double)t + (double)0.1f);
    }
}
