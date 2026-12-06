// STATUS: 4.0% prefix (fldz/sub esp,0x40/fcomp/x87 test up to jne) matches; body after the 25 bytes unknown (batch size is cut short, real function is larger)
// FLAGS: /O2 /Gy /EHsc
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern int DAT_0195b754;
void Buffer_ReallocWithCopy(int* buf, int count, int elem);
int Havok_CreateConvexHull(int* a, int* b, int* c, int d);
void FUN_00b60960(int* hull, float scale, int* out);
void Pool_FreeBlock(int ptr, int size, int tag);

// FUNCTION: 00b60e60
int FUN_00b60e60(unsigned int* param_1, int param_2, unsigned int param_3, float param_4, int* param_5) {
    if (param_4 <= 0.0f) return 1;
    struct Frame { int iStack_3c, uStack_38, iStack_34, uStack_30, uStack_2c, iStack_28, iStack_24, uStack_20, uStack_1c, uStack_18, uStack_14, iStack_10, uStack_c, uStack_8, uStack_4, pad; } F;
    int& iStack_3c = F.iStack_3c; unsigned int& uStack_38 = (unsigned int&)F.uStack_38; int& iStack_34 = F.iStack_34;
    iStack_3c = 0;
    uStack_38 = 0;
    iStack_34 = (int)0x80000000;
    if ((int)param_3 > 0) {
        Buffer_ReallocWithCopy(&iStack_3c, param_3, 0x10);
    }
    int iVar4 = 0;
    uStack_38 = param_3;
    if ((int)param_3 > 3) {
        int iVar5 = ((param_3 - 4) >> 2) + 1;
        iVar4 = iVar5 * 4;
        int iVar6 = 0;
        do {
            *(unsigned int*)(iVar6 + iStack_3c) = param_1[0];
            *(unsigned int*)(iVar6 + 4 + iStack_3c) = param_1[1];
            unsigned int* puVar1 = (unsigned int*)((char*)param_1 + param_2);
            *(unsigned int*)(iVar6 + 8 + iStack_3c) = param_1[2];
            *(unsigned int*)(iVar6 + 0x10 + iStack_3c) = puVar1[0];
            *(unsigned int*)(iVar6 + 0x14 + iStack_3c) = puVar1[1];
            unsigned int* puVar2 = (unsigned int*)((char*)puVar1 + param_2);
            *(unsigned int*)(iVar6 + 0x18 + iStack_3c) = puVar1[2];
            *(unsigned int*)(iVar6 + 0x20 + iStack_3c) = puVar2[0];
            *(unsigned int*)(iVar6 + 0x24 + iStack_3c) = puVar2[1];
            puVar1 = (unsigned int*)((char*)puVar2 + param_2);
            *(unsigned int*)(iVar6 + 0x28 + iStack_3c) = puVar2[2];
            *(unsigned int*)(iVar6 + 0x30 + iStack_3c) = puVar1[0];
            *(unsigned int*)(iVar6 + 0x34 + iStack_3c) = puVar1[1];
            param_1 = (unsigned int*)((char*)puVar1 + param_2);
            iVar5 = iVar5 - 1;
            *(unsigned int*)(iVar6 + 0x38 + iStack_3c) = puVar1[2];
            iVar6 += 0x40;
        } while (iVar5 != 0);
    }
    if (iVar4 < (int)param_3) {
        int iVar6 = param_3 - iVar4;
        iVar4 = iVar4 << 4;
        do {
            *(unsigned int*)(iVar4 + iStack_3c) = param_1[0];
            *(unsigned int*)(iVar4 + 4 + iStack_3c) = param_1[1];
            unsigned int* puVar1 = param_1 + 2;
            param_1 = (unsigned int*)((char*)param_1 + param_2);
            iVar6 = iVar6 - 1;
            *(unsigned int*)(iVar4 + 8 + iStack_3c) = *puVar1;
            iVar4 += 0x10;
        } while (iVar6 != 0);
    }
    F.iStack_24 = iStack_3c;
    F.uStack_1c = 0x10;
    F.uStack_20 = param_3;
    F.uStack_18 = 0; F.uStack_14 = 0;
    F.iStack_10 = (int)0x80000000;
    F.uStack_c = 0; F.uStack_8 = 0;
    F.uStack_4 = (int)0x80000000;
    F.uStack_30 = 0; F.uStack_2c = 0;
    F.iStack_28 = (int)0x80000000;
    Havok_CreateConvexHull(&F.iStack_24, &F.uStack_18, &F.uStack_30, 1);
    FUN_00b60960(&F.uStack_18, param_4, param_5);
    iVar4 = F.iStack_28;
    *(float*)(param_5 + 1) = param_4;
    if (F.iStack_28 >= 0) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(F.uStack_30, iVar4 << 4, 0x15);
    }
    if (F.uStack_4 >= 0) {
        unsigned int uVar3 = F.uStack_4 & 0x3fffffff;
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(F.uStack_c, uVar3 * 0xc, 0x15);
    }
    iVar4 = F.iStack_10;
    if (F.iStack_10 >= 0) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(F.uStack_18, iVar4 << 4, 0x15);
    }
    iVar4 = iStack_34;
    if (iStack_34 >= 0) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(iStack_3c, iVar4 << 4, 0x15);
    }
    return 0;
}
