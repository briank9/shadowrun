// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts up the value at +0x3a of the argument; used by Wwise_Obj_SetOwnedHandleAndFlags and 3 more functions.
// FUNCTION: 0x0099f3b0

struct WwiseTarget_0099f3b0 {
    char pad[0x3a];
    unsigned char cnt;
};
struct Wwise_0099f3b0 {
    void Inc(WwiseTarget_0099f3b0* p);
};
void Wwise_0099f3b0::Inc(WwiseTarget_0099f3b0* p) {
    ++p->cnt;
}
