// FUNCTION: 0x0062e150
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Files] Saves the material note of a physics shape.
// NAME: HavokShape_SaveMaterialNote
struct hkStream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void write(const void* buf, int size);
};

struct Inner {
    char m_f0[8];
    unsigned short m_f8;
    short m_padA;
    int m_fc;
    unsigned char m_f10;
    unsigned char m_f11;
    unsigned char m_f12;
};

struct Outer {
    int m_pad[2];
    Inner* m_inner;
};

void __cdecl Havok_hk_0062e150(hkStream* stream, Outer* obj) {
    Inner* p = obj->m_inner;
    if (p) {
        *(unsigned char*)&obj = 1;
        stream->write(&obj, 1);
        stream->write(&p->m_f10, 1);
        stream->write(&p->m_f0, 8);
        stream->write(&p->m_f11, 1);
        stream->write(&p->m_f8, 2);
        stream->write(&p->m_f12, 1);
        stream->write(&p->m_fc, 4);
    } else {
        *(unsigned char*)&obj = 0;
        stream->write(&obj, 1);
    }
}
