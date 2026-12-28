// STATUS: MATCH
// DOES: [AI] Moves the end of a time span to "now plus the given seconds", unless it ends later already.
// NAME: gaia::AIStimulus::ExtendTime_005f4c60
// FUNCTION: 005f4c60
struct Timer {
    unsigned char pad[0x30];
    double base;
};
struct Obj {
    unsigned char pad0[0x14];
    Timer* timer;
    unsigned char pad1[0x1b0];
    double maxVal;
    void Advance(double dt);
};
void Obj::Advance(double dt) {
    double v = timer->base + dt;
    if (v > maxVal) {
        maxVal = v;
    }
}
