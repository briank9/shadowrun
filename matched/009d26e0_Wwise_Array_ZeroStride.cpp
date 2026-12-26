// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009d26e0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the first samples of all channels to zero.
// NAME: Wwise::AudioBuffer_ZeroFrames

struct Buf {
    unsigned int* pData;
    unsigned short uChannels;
    unsigned short uPad;
    unsigned short uMaxFrames;
};

void Array_ZeroStride(Buf* pBuf, unsigned int uFrames) {
    if (uFrames != 0) {
        for (unsigned int i = 0; i < pBuf->uChannels; ++i) {
            unsigned int* pRow = pBuf->pData + i * pBuf->uMaxFrames;
            for (unsigned int j = 0; j < uFrames; ++j) {
                pRow[j] = 0;
            }
        }
    }
}
