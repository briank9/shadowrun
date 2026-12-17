// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
