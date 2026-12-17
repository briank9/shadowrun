// FLAGS: /O2 /Gy /EHsc
// STATUS: 15.4% Wwise vcall tail with x87 ftol/extra; original keeps f30/f34 in ebx/edi across the call
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
struct WEng {
    char pad0[0x30];
    int f30;
    int f34;
    int f38;
    int f3c;
    int Run(void* obj, int a);
};
typedef int (__thiscall *WVF)(void*, int, int, int, int, int);
// FUNCTION: 009c3500
int WEng::Run(void* obj, int a) {
    int diff = f38 - f34;
    int extra = 0;
    if (diff != 0) {
        int t = (int)GetTickCount();
        extra = (int)((double)t * 0.5 * diff + 0.25);
    }
    int s = f34;
    int b = f30;
    s += b;
    s += extra;
    WVF fn = (WVF)(*(void***)obj)[37];
    return fn(obj, a, 0, 0, f3c, s);
}
