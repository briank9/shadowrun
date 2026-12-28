// STATUS: MATCH
// FUNCTION: 007ab6b0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Magic] When asked to, sets one of the marks at offset 0xa38 of a character and notes the present time for it, for the use of magic, tech, gliding and climbing.
// NAME: Biped_MarkTimeOfAbility
struct Clock {
    unsigned char pad[0x30];
    double time;
};
Clock* g_clock;
struct Obj {
    unsigned char pad[0xa38];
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
