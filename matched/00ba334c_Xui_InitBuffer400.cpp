// STATUS: MATCH
// FUNCTION: 00ba334c
// FLAGS: /O1 /Gy /GS-
// DOES: [Math] Gets the first memory of a list of points: room for 50 points from the short-lived block.
// NAME: XuiPointPath_Init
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
