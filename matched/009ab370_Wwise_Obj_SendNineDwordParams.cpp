// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells the sound monitor what happened to a sound (a message code), with the ids of the game object and of the sound.
// NAME: Wwise::Sound_NotifyMonitor
struct S16 {
    int a, b, c, d;
};

struct S20 {
    S16 s;
    int f10;
};

struct S36 {
    int d[9];
};

extern "C" void __cdecl Sub_0098e850(int a, int b, S16 c, int d, S36 e, int f, int g);

struct Obj {
    int f0, f4, f8, fc;
    void SendNineDwordParams(int a0, int a1, S20* a2, S36* a3);
};

// FUNCTION: 009ab370
void Obj::SendNineDwordParams(int a0, int a1, S20* a2, S36* a3) {
    Sub_0098e850(a2->f10, a1, a2->s, a0, *a3, fc, 0);
}
