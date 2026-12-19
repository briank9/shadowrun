// STATUS: 53.3% partial (NOFILE -> 53.3%; COMPILER 1310)
// FUNCTION: 0x009bd8c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
void Audio_StartVoice(int a, int b, int c, int d, int e);
void Param_SetValueTyped(int a, int b, int c, int d, int e);
void Mix_ComputeVolumeDb();
struct Player9bd {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    char pad[0x54 - 4];
    int f54;
    char pad58[0xaf - 0x58];
    unsigned char faf;
    char padb0[0xd0 - 0xb0];
    unsigned int fd0;
    int StopVoice(int* p, bool force);
};
int Player9bd::StopVoice(int* p, bool force) {
    if (!force && fd0 > 1) {
        fd0--;
        return 1;
    }
    fd0 = 0;
    vc();
    if (*p != 0) {
        Audio_StartVoice(0, 0x8000000, p[0], p[1], 0);
        return 1;
    }
    if (f54 == 0) {
        faf = 0xff;
        Mix_ComputeVolumeDb();
        return 1;
    }
    Param_SetValueTyped(f54, 0x8000000, 0, 0, 0);
    return 1;
}
