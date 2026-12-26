// STATUS: MATCH
// FUNCTION: 00bebd30
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// DOES: [Physics] Prepares one link of a chain with motors for the solving: takes the influence of the link before away and inverts its matrix.
// NAME: hkPoweredChain_FactorLink

struct BEBD_Obj {
    char pad00[0xc0];
    float matC0[48];
    float mat180[48];
    float mat240[48];
    float mat300[48];
};

extern "C" {
    void __cdecl hk_00bebb10(void* p3, void* p1, float* a, float* b);
    void __cdecl hk_00bebc30(void* p3, float* p4);
    void __cdecl hk_00c21700(BEBD_Obj* p2, float* p4);
    void __cdecl hk_00c21be0(void* out, void* a, void* b);
    void __cdecl hk_00c21990(float* p2c0, void* d0);
    void __cdecl hk_00c22680(float* p2c0, float* copy);
}

static __forceinline void copy48_unrolled(float* dst, const float* src) {
    dst[0]=src[0]; dst[1]=src[1]; dst[2]=src[2]; dst[3]=src[3];
    dst[4]=src[4]; dst[5]=src[5]; dst[6]=src[6]; dst[7]=src[7];
    dst[8]=src[8]; dst[9]=src[9]; dst[10]=src[10]; dst[11]=src[11];
    dst[12]=src[12]; dst[13]=src[13]; dst[14]=src[14]; dst[15]=src[15];
    dst[16]=src[16]; dst[17]=src[17]; dst[18]=src[18]; dst[19]=src[19];
    dst[20]=src[20]; dst[21]=src[21]; dst[22]=src[22]; dst[23]=src[23];
    dst[24]=src[24]; dst[25]=src[25]; dst[26]=src[26]; dst[27]=src[27];
    dst[28]=src[28]; dst[29]=src[29]; dst[30]=src[30]; dst[31]=src[31];
    dst[32]=src[32]; dst[33]=src[33]; dst[34]=src[34]; dst[35]=src[35];
    dst[36]=src[36]; dst[37]=src[37]; dst[38]=src[38]; dst[39]=src[39];
    dst[40]=src[40]; dst[41]=src[41]; dst[42]=src[42]; dst[43]=src[43];
    dst[44]=src[44]; dst[45]=src[45]; dst[46]=src[46]; dst[47]=src[47];
}

static __forceinline float hk_max_f(float a, float b) {
    return (a > b) ? a : b;
}

void __cdecl FUN_00bebd30(void* param_1, BEBD_Obj* param_2, void* param_3, float* param_4, float** __restrict param_5) {
    __declspec(align(16)) float local_310[96];
    float local_190[48];
    float local_d0[48];

    copy48_unrolled(local_310, param_2->mat240);
    copy48_unrolled(local_310 + 48, param_2->mat240 + 48);

    hk_00bebb10(param_3, param_1, local_310, local_310 + 48);
    hk_00bebc30(param_3, param_4);
    hk_00c21700(param_2, param_4);
    hk_00c21be0(local_d0, param_2, *param_5);

    float* pf = param_2->matC0;
    copy48_unrolled(pf, local_310);

    hk_00c21990(pf, local_d0);

    const float eps = 1.1920929e-07f;
    pf[0] = hk_max_f(pf[0], eps);
    param_2->matC0[(0x150 - 0x0c0) / 4] = hk_max_f(param_2->matC0[(0x150 - 0x0c0) / 4], eps);
    param_2->matC0[(0x0d4 - 0x0c0) / 4] = hk_max_f(param_2->matC0[(0x0d4 - 0x0c0) / 4], eps);
    param_2->matC0[(0x164 - 0x0c0) / 4] = hk_max_f(param_2->matC0[(0x164 - 0x0c0) / 4], eps);
    param_2->matC0[(0x0e8 - 0x0c0) / 4] = hk_max_f(param_2->matC0[(0x0e8 - 0x0c0) / 4], eps);
    param_2->matC0[(0x178 - 0x0c0) / 4] = hk_max_f(param_2->matC0[(0x178 - 0x0c0) / 4], eps);

    copy48_unrolled(local_190, pf);

    hk_00c22680(pf, local_190);
    float* outMat = param_2->mat180;
    hk_00c21be0(outMat, pf, local_310 + 48);

    copy48_unrolled(param_4, param_2->mat300);
    *param_5 = outMat;
}
