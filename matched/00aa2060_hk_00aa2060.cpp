// COMPILER: RTM
// FUNCTION: 0x00aa2060
// STATUS: PARTIAL 18.2%
// NAME: Havok::hk_00aa2060
// FLAGS: /O2 /Gy /GS- /EHs-c-

static __inline void hk_00aa1c90(float scale, float* a, float* b, unsigned int n) {
    ((void (__cdecl *)(float, float*, float*, unsigned int))0x00aa1c90)(scale, a, b, n);
}

static __inline void hk_00aa1bc0(float scale, float* a, float* b, unsigned int n) {
    ((void (__cdecl *)(float, float*, float*, unsigned int))0x00aa1bc0)(scale, a, b, n);
}

static __inline void hk_00aa1f60(float* dst, float* src, unsigned int n) {
    ((void (__cdecl *)(float*, float*, unsigned int))0x00aa1f60)(dst, src, n);
}

extern "C" void __cdecl hk_00aa2060(float* data, unsigned int n) {
    static unsigned int s_initFlags = 0;
    static float s_tblA[32];
    static float s_tblB[32];

    if ((s_initFlags & 1) == 0) {
        s_initFlags |= 1;
        s_tblA[0] = 1.0f;    s_tblA[1] = 1.0f;     s_tblA[2] = 1.0f;    s_tblA[3] = 1.0f;
        s_tblA[4] = -0.5f;   s_tblA[5] = -0.25f;   s_tblA[6] = 0.0f;    s_tblA[7] = 0.25f;
        s_tblA[8] = -0.5f;   s_tblA[9] = 0.0625f;  s_tblA[10] = 0.625f; s_tblA[11] = 0.1875f;
        s_tblA[12] = 0.0f;   s_tblA[13] = -0.0625f; s_tblA[14] = -0.125f; s_tblA[15] = -0.1875f;
        s_tblA[16] = -0.5f;  s_tblA[17] = 0.625f;  s_tblA[18] = -0.25f; s_tblA[19] = -0.125f;
        s_tblA[20] = 0.0f;   s_tblA[21] = -0.125f; s_tblA[22] = -0.25f; s_tblA[23] = 0.75f;
        s_tblA[24] = 0.0f;   s_tblA[25] = 0.0f;    s_tblA[26] = 0.0f;   s_tblA[27] = -0.125f;
        s_tblA[28] = 0.0f;   s_tblA[29] = 0.0f;    s_tblA[30] = 0.0f;   s_tblA[31] = 0.0f;
    }
    if ((s_initFlags & 2) == 0) {
        s_initFlags |= 2;
        s_tblB[0] = 1.0f;   s_tblB[1] = 1.0f;    s_tblB[2] = 1.0f;   s_tblB[3] = 1.0f;
        s_tblB[4] = 0.5f;   s_tblB[5] = 0.5f;    s_tblB[6] = 0.5f;   s_tblB[7] = 0.5f;
        s_tblB[8] = -0.25f; s_tblB[9] = -0.25f;  s_tblB[10] = -0.25f; s_tblB[11] = -0.25f;
        s_tblB[12] = -0.25f; s_tblB[13] = 0.25f; s_tblB[14] = 0.75f; s_tblB[15] = 0.75f;
        s_tblB[16] = 0.0f;  s_tblB[17] = 0.0f;   s_tblB[18] = 0.0f;  s_tblB[19] = 0.0f;
        s_tblB[20] = -0.25f; s_tblB[21] = -0.125f; s_tblB[22] = 0.0f; s_tblB[23] = 0.0f;
        s_tblB[24] = -0.25f; s_tblB[25] = 0.75f; s_tblB[26] = -0.25f; s_tblB[27] = -0.25f;
        s_tblB[28] = 0.0f;  s_tblB[29] = -0.125f; s_tblB[30] = -0.25f; s_tblB[31] = 0.75f;
    }

    float r0[4], r1[4];
    float d0 = data[0];
    r0[0] = d0; r0[1] = d0; r0[2] = d0; r0[3] = d0;
    r1[0] = d0; r1[1] = d0; r1[2] = d0; r1[3] = d0;

    for (int k = 1; k < 8; ++k) {
        float dk = data[k];
        r0[0] += s_tblA[k * 4 + 0] * dk;
        r0[1] += s_tblA[k * 4 + 1] * dk;
        r0[2] += s_tblA[k * 4 + 2] * dk;
        r0[3] += s_tblA[k * 4 + 3] * dk;

        r1[0] += s_tblB[k * 4 + 0] * dk;
        r1[1] += s_tblB[k * 4 + 1] * dk;
        r1[2] += s_tblB[k * 4 + 2] * dk;
        r1[3] += s_tblB[k * 4 + 3] * dk;
    }

    data[0] = r0[0]; data[1] = r0[1]; data[2] = r0[2]; data[3] = r0[3];
    data[4] = r1[0]; data[5] = r1[1]; data[6] = r1[2]; data[7] = r1[3];

    unsigned int stride = 8;
    if (stride < n) {
        do {
            hk_00aa1c90(-0.25f, data, data + stride, stride);
            hk_00aa1bc0(0.5f, data, data + stride, stride);
            stride *= 2;
            hk_00aa1f60(data, data, stride);
        } while (stride < n);
    }
}
