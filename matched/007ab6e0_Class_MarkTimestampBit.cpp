// FUNCTION: 007ab6e0
// FLAGS: /O2 /Gy /EHsc
struct Clock {
    unsigned char pad[0x30];
    double time;
};
Clock* g_clock;
struct Obj {
    unsigned char pad[0xae0];
    unsigned int mask;
    int pad2;
    double times[8];
    void SetBit(int idx, bool flag);
};
void Obj::SetBit(int idx, bool flag) {
    if (flag) {
        mask |= (1u << idx);
        times[idx] = g_clock->time;
    }
}
