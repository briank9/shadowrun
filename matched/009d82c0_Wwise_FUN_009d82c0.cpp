// STATUS: MATCH
// ADDRESS: 0x009d82c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes two places in a buffer on to the function that reads the next part of a sound file (the source file holds only this call).
// NAME: Wwise::Wav_NextChunk_009d82c0
// FUNCTION: 0x009d82c0
static __declspec(noinline) int Wwise_FUN_009d82c0(unsigned char** pCur, unsigned char* end) {
    unsigned char* p = *pCur;
    if (p + 12 > end)
        return 7;
    if (*(unsigned int*)p != 0x46464952)
        return 7;
    p += 8;
    *pCur = p;
    if (*(unsigned int*)p != 0x45564157)
        return 7;
    *pCur = p + 4;
    return 1;
}
int caller_009d82c0(unsigned char** pCur, unsigned char* end) {
    return Wwise_FUN_009d82c0(pCur, end);
}
