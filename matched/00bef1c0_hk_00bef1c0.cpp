// FUNCTION: 0x00bef1c0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c- /GS-
struct PacketIn {
    int count;          // +0x00
    float f04;          // +0x04
    float f08;          // +0x08
    char pad0c[0x10];   // +0x0c..0x1b
    int* p1c;           // +0x1c
    int p20;            // +0x20
    char* p24;          // +0x24
    float f28;          // +0x28
    float f2c;          // +0x2c
};

struct Block16 {
    int d[16];
};

void __cdecl hk_00bee170(int count, void* p0c, void* p24, void* b1, void* b2, void* b3, int p20, void* b4, int sz); // 0xbee170

void __cdecl hk_00bef1c0(PacketIn* in, int unused, char** outPtr) {
    int count = in->count;
    char* p24 = in->p24;
    float f04 = in->f04;
    float f08 = in->f08;
    int* p1c = in->p1c;
    char* out = *outPtr;
    *(float*)(out + 8) = in->f2c;
    *(float*)out = *(float*)out + 1.1920929e-07f;
    *(float*)(out + 0x18) = f04;
    *(float*)(out + 0x1c) = f08;
    int total = ((count & 0xffff) * 0x534 + 0x53) & ~0xf;
    *(int*)(out + 0x10) = total;
    out[0] = 0x1a;
    *(short*)(out + 4) = (short)count;
    int* dst = (int*)(out + (count & 0xffff) * 0x4f0 + 0x40);
    for (int i = 0; i < count + 1; ++i) {
        dst[i] = p1c[i];
    }
    Block16* bdst = (Block16*)(out + (*(unsigned short*)(out + 4)) * 0x4f4 + 0x44);
    Block16* bsrc = (Block16*)p24;
    for (int i = 0; i < count; ++i) {
        bdst[i] = bsrc[i];
    }
    *(float*)(out + 0x14) = in->f28;
    *(float*)(out + 8) = in->f2c;
    unsigned short sc = *(unsigned short*)(out + 4);
    hk_00bee170(in->count, &in->pad0c, in->p24, *outPtr + 0x20, *outPtr + 0x20 + count * 0x90,
                out + sc * 0x4f0 + 0x40, in->p20, out + sc * 0xf0 + 0x20, count * 0x3c0);
    *outPtr += *(int*)(out + 0x10);
}
