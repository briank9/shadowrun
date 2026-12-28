// STATUS: MATCH
// FUNCTION: 007ab680
// FLAGS: /O2 /Gy /EHsc
// DOES: [AI] When asked to, sets one of the marks at offset 0x9ac of a character and notes the present time for it.
// NAME: Biped_MarkTimeOfOrder
struct Clock {
    unsigned char pad[0x30];
    double time;
};
Clock* g_clock;
struct Obj {
    unsigned char pad[0x9ac];
    unsigned int mask;
    double times[8];
    void SetBit(int idx, bool flag);
};
void Obj::SetBit(int idx, bool flag) {
    if (flag) {
        mask |= (1u << idx);
        times[idx] = g_clock->time;
    }
}
