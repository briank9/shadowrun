// STATUS: WIP
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
