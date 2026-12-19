// FUNCTION: 00ba334c
// FLAGS: /O1 /Gy /GS-
extern void* __stdcall XuiAlloc(int sz);
struct Buf {
    int f0;
    void* ptr;
    int cap;
    int fc;
    int f10;
    int Init();
};
int Buf::Init() {
    ptr = XuiAlloc(0x190);
    if (!ptr) {
        return (int)0x8007000e;
    }
    f10 = 1;
    cap = 0x32;
    return 0;
}
