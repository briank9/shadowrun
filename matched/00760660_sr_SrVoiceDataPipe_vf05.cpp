// STATUS: 8.7% (partial; header was wrongly MATCH)
struct SrVoiceDataPipe {
    char pad_0[4];
    char* table;       // +0x4
    unsigned int idx;  // +0x8
    char pad_c[0x24 - 0xc];
    unsigned int count;  // +0x24
    unsigned int vf05();
};

// FUNCTION: 00760660
unsigned int SrVoiceDataPipe::vf05() {
    unsigned int r = 0;
    unsigned int n = count;
    if (n != 0) {
        unsigned int i = idx;
        char* t = table;
        do {
            r += 8 * *(unsigned int*)(t + (i & 0x1f) * 0x54 + 8);
            i++;
            n--;
        } while (n != 0);
    }
    return r;
}
