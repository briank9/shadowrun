// FUNCTION: 0x0098f950
// COMPILER: 1310
// FLAGS: /O2 /Gy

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
