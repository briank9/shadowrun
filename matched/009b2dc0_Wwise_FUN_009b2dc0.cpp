// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the LFE volume of a bus; when the value is in use, the change is passed on first.
// NAME: Wwise::Bus_SetLFEVolume_009b2dc0
struct Sub {
    short vol;
    void Fn(float a);
};
struct Snd {
    char pad[0x50];
    Sub sub;
    void Set(float v, int a, int b);
    void Run(float a);
};
bool __stdcall Init1(int x);
extern const float g_k;
// FUNCTION: 009b2dc0
void Snd::Run(float a) {
    if (Init1(1)) {
        int iv = sub.vol;
        Set(a - (float)iv * g_k, 0, 0);
    }
    sub.Fn(a);
}
