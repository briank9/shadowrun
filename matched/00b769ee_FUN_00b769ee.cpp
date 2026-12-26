// STATUS: MATCH (/O1)
// FLAGS: /O2 /Gy /O1
// DOES: [UI] Property getter "StopPos" of a gradient: returns the place of one stop.
// FUNCTION: 00b769ee
// NAME: XuiGradient_GetPropStopPos

struct E769 {
    int k;
    float f;
};
struct Arr769 {
    int pad0;
    unsigned int count;
    E769* data;
};
void __stdcall CallF769(unsigned int a, float v);

int __stdcall FUN_00b769ee(unsigned int idx, Arr769* p, unsigned int a3) {
    if (!p) return (int)0x80070057;
    if (idx >= p->count) return (int)0x8030000c;
    CallF769(a3, p->data[idx].f);
    return 0;
}
