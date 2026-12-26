// STATUS: MATCH
// DOES: [Physics] Enters the number of a new contact point in the first free place of an agent.
// NAME: hkPredGskAgent3_commitPotential
struct Slots {
    char pad_0[0xe];
    unsigned char count;
    char pad_1[3];
};

// FUNCTION: 00af42f0
void Slots_InsertFirstFree(int unused, Slots* s, short v) {
    int i = 0;
    int n = s->count;
    if (n > 0) {
        unsigned short* p = (unsigned short*)((char*)s + 0x12);
        do {
            if (*p == 0xffff) {
                *(short*)((char*)s + 0x12 + i * 8) = v;
                break;
            }
            i++;
            p += 4;
        } while (i < n);
    }
}
