// FLAGS: /O1 /Gy
// STATUS: MATCH
// FUNCTION: 00b9e14e
void __stdcall Range_SetClampedInterval(int a, int b);
struct Range {
    char pad_0[0x20];
    int hi;
    void __thiscall SetClampedPosition(int a, int b);
    void __thiscall ResetFull(void);
};

void Range::ResetFull(void) {
    Range_SetClampedInterval(0, this->hi);
    SetClampedPosition(this->hi, 1);
}
