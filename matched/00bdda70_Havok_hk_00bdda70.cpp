// STATUS: 1.0% partial
// FUNCTION: 00bdda70
// FLAGS: /O2 /Gy /EHs-c-

void __cdecl hk_00bdda70_g9(
    unsigned int count,
    float p2,
    float p3,
    float p4,
    unsigned int* p5,
    int p6,
    unsigned int p7,
    unsigned int p8,
    int* outPtr)
{
    (void)p7;
    (void)p8;
    float* hdr = (float*)(*outPtr);
    hdr[0] = hdr[0] + 1.1920929e-07f;
    hdr[2] = p2;
    hdr[3] = p3;
    unsigned int size = ((count & 0xffffu) * 0x134u + 0x33u) & 0xfffffff0u;
    *(unsigned int*)(&hdr[1]) = size;
    *(unsigned char*)hdr = 0x19;
    *(short*)((char*)hdr + 2) = (short)count;

    int nCopy = (int)count + 1;
    if (nCopy > 0) {
        unsigned int* dst = (unsigned int*)((char*)hdr + (count & 0xffffu) * 0x130u + 0x20u);
        for (int i = 0; i < nCopy; ++i) {
            dst[i] = p5[i];
        }
    }

    if ((int)count < 1) {
        *outPtr += (int)size;
        return;
    }

    float* base = (float*)(*outPtr + 0x28);
    unsigned short cnt16 = *(unsigned short*)((char*)hdr + 2);
    float* p204 = hdr + (unsigned int)cnt16 * 0x4c + 9;
    for (unsigned int idx = 0; idx < count; ++idx) {
        int a = (int)p204[-1] + p6;
        int b = (int)p204[0] + p6;
        float fa = *(float*)(a + 0x3c);
        float fb = *(float*)(b + 0x3c);
        base[0] = fa + fb + p4;
        p204 += 0x4c;
        base += 0x24;
    }
    *outPtr += (int)size;
}
