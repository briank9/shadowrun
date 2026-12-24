// STATUS: MATCH
// DOES: [Voice chat] Returns how much voice data is waiting to be sent.
// NAME: sr::SrVoiceDataPipe::GetPendingBits
// FUNCTION: 00760660
struct SrVoiceDataPipe {
    char pad_0[4];
    char* table;       // +0x4
    unsigned int idx;  // +0x8
    char pad_c[0x24 - 0xc];
    unsigned int count;  // +0x24
    unsigned int vf05();
};
unsigned int SrVoiceDataPipe::vf05() {
    unsigned int n = count;
    unsigned int r = 0;
    if (n == 0) return r;
    if (n > 0) {
        char* t = table;
        unsigned int i = idx;
        do {
            unsigned int v = 8 * *(unsigned int*)(t + (i & 0x1f) * 0x54 + 8);
            r += v;
            i++;
            n--;
        } while (n != 0);
    }
    return r;
}
