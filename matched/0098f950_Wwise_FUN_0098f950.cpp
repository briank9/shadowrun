// STATUS: MATCH
// FUNCTION: 0x0098f950
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts one more frame and works out the time in the messages of the sound monitor (global 0x195aeec) from the number of frames.
// NAME: Wwise::Monitor_AdvanceTime_0098f950

extern int g_timeMs;
struct Obj {
    char pad[0x78];
    unsigned int frames;
    void Tick();
};
void Obj::Tick() {
    frames++;
    g_timeMs = (int)((double)frames * 0.001);
}
