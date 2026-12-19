// STATUS: PARTIAL (4.0%)
// FUNCTION: 0x00bde6a0
// FLAGS: /O2 /Gy

struct hkVector4 {
    float x, y, z, w;
};

struct hkTransform {
    float m[16];
};

struct CmdHeader {
    unsigned char m_type;
    unsigned char pad01;
    unsigned short m_count;
    float m_size;
    float m_a;
    float m_b;
    float m_data[1];
};

extern "C" void __cdecl hk_00bde6a0(
    unsigned int count,
    float a,
    float b,
    float c,
    const unsigned int* src,
    char* transforms,
    int arg7,
    int arg8,
    char** pOut)
{
    CmdHeader* h = (CmdHeader*)*pOut;
    *(float*)h += 1.1920929e-07f;
    h->m_a = a;
    h->m_b = b;
    h->m_size = (float)(((count & 0xffff) * 0x44 + 0x27) & 0xfffffff0);
    h->m_type = 0x18;
    h->m_count = (unsigned short)count;

    unsigned int* dst = (unsigned int*)((char*)h + 0x14 + (count & 0xffff) * 0x40);
    for (int i = (int)count + 1; i > 0; --i) {
        *dst++ = *src++;
    }

    if ((int)count < 1) {
        *pOut += (int)h->m_size;
        return;
    }

    int* indices = (int*)((char*)h + h->m_count * 0x40 + 0x18);
    float* elems = (float*)(*pOut + 0x24);
    for (int i = 0; i < (int)count; ++i) {
        hkTransform* tA = (hkTransform*)(transforms + indices[i * 2 - 1]);
        hkTransform* tB = (hkTransform*)(transforms + indices[i * 2]);
        float dx = tA->m[12] - tB->m[12];
        float dy = tA->m[13] - tB->m[13];
        float dz = tA->m[14] - tB->m[14];
        elems[0] = dx;
        elems[1] = dy;
        elems[2] = dz;
        elems += 12;
    }
    *pOut += (int)h->m_size;
}
