// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out the size of an ADPCM block from the number of channels and samples in it.
// NAME: Wwise::ImaAdpcm_GetBlockSize
// FUNCTION: 009d8690
int __cdecl Wwise_ComputeBufferSize(int n, unsigned short bits) {
    int b = ((unsigned short)(n * 4) * (bits - 1) + 7) / 8;
    int c = (b + 7) / 8;
    return (n + c * 2) * 4;
}
