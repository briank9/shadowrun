// STATUS: MATCH
// FUNCTION: 007ab6e0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Tech] When asked to, sets one of the marks at offset 0xae0 of a character and notes the present time for it, for the use of tech.
// NAME: Biped_MarkTimeOfTech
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
