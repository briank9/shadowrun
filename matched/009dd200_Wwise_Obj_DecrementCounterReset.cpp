// STATUS: MATCH - old hacks removed, natural source form
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Moves the place of the user of a stream forward by a buffer, or to the start of the loop when that is reached.
// NAME: Wwise::AutoStream_AdvancePosition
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
    if (cnt != 0) {
        pos += (unsigned __int64)amount;
        } else {
        cnt = -1;
        pos = resetPos;
    }
    UpdateBusy(0);
}
