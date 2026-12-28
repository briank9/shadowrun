// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts up the value at +0x30 of the argument; used by Wwise::PathInfo_Copy and 1 more function.
// FUNCTION: 0x0099e970

struct WwiseTarget_0099e970 {
    char pad[0x30];
    unsigned char cnt;
};
struct Wwise_0099e970 {
    void Inc(WwiseTarget_0099e970* p);
};
void Wwise_0099e970::Inc(WwiseTarget_0099e970* p) {
    ++p->cnt;
}
