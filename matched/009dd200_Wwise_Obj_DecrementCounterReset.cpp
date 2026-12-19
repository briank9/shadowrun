// STATUS: 43.0% cl 13.10 64-bit add/tail jump merge diff
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Obj {
    char pad_0[0x60];
    unsigned __int64 pos;
    char pad_68[0x38];
    unsigned __int64 resetPos;
    char pad_a8[0x27];
    char cnt;
    void UpdateBusy(int flag);
    // FUNCTION: 009dd200
    void Decrement(unsigned amount);
};
void Obj::Decrement(unsigned amount) {
    if (cnt != -1) {
        --cnt;
    }
    _ReadWriteBarrier();
    if (cnt != 0) {
        pos += (unsigned __int64)amount;
        UpdateBusy(0);
    } else {
        cnt = -1;
        pos = resetPos;
        UpdateBusy(0);
    }
}
