// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the length of a timeline to the largest last frame of its animated properties.
// NAME: XuiTimeline_UpdateLength
struct Elem {
    char pad_0[0x24];
    int val;
    char pad_28[0x44 - 0x28];
};
struct Calc {
    char pad_0[0x1c];
    int count;
    Elem* data;
    char pad_1[0x34 - 0x24];
    int max;
};
// FUNCTION: 00b7e532
void __stdcall Calc_MaxFieldOfArray(Calc* p)
{
    p->max = 0;
    for (int i = 0; i < p->count; ++i) {
        if (p->data[i].val > p->max) {
            p->max = p->data[i].val;
        }
    }
}
