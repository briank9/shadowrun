// STATUS: MATCH - unneeded memory barrier removed
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Constructor of the base part of an object of the world that was loaded from a file.
// NAME: hkWorldObject_ctorFinish
#include <intrin.h>
extern "C" void* vt_worldObj[];
struct Inner {
    int m_0;
    unsigned char m_4;
    unsigned char m_5;
    short pad6;
    int m_8;
    void setOff(void* base) {
        m_5 = (unsigned char)((char*)base - (char*)this);
    }
};
struct Sub {
    char pad0[0x10];
    unsigned char m_10;
    char pad11[3];
    Inner m_14;
    char pad20[4];
    int m_24;
    int m_28;
    unsigned int m_2c;
    void setOff(void* base) {
        m_10 = (unsigned char)((char*)base - (char*)this);
    }
};
struct hkWorldObject {
    void* vt;
    unsigned short m_memSizeAndFlags;
    short m_refCount;
    char pad8[8];
    Sub m_sub;
    int m_40;
    short m_44;
    hkWorldObject(int flag);
};
// FUNCTION: 00ac1b60
hkWorldObject::hkWorldObject(int flag) {
    m_refCount = 1;
    vt = vt_worldObj;
    Sub* s = &m_sub;
    if (flag) {
        s->m_14.setOff(s);
    }
    s->m_24 = 0;
    s->m_28 = 0;
    s->m_2c = 0x80000000u;
    m_40 = -0x2f;
    m_44 = 0;
    if (flag) {
        s->setOff(this);
    }
}
