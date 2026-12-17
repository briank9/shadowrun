// STATUS: 28.9% Wwise: x87 fsubr operand order and the stack-slot reuse of the int copy do not match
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
