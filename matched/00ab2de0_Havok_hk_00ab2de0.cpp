// STATUS: MATCH
// FUNCTION: 0x00ab2de0
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Physics] Sets how a body falls asleep: the shared object that never lets it sleep, or an object of its own.
// NAME: hkRigidBody_setDeactivator

typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;

struct hkMemory {
    void* allocateChunk(int numBytes, int cls);
};

struct hkReferencedObject {
    unsigned short m_memSizeAndFlags; // +0x4
    short m_referenceCount;           // +0x6
    virtual ~hkReferencedObject();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int getType();
    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            if (--m_referenceCount == 0) {
                delete this;
            }
        }
    }
};

struct hkDeactivator : public hkReferencedObject {
    char pad_8[0x68];
    static void* operator new(unsigned int sz) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
        hkDeactivator* p = (hkDeactivator*)mem->allocateChunk(sz, 0x29);
        p->m_memSizeAndFlags = (unsigned short)sz;
        return p;
    }
    hkDeactivator();
};

extern hkDeactivator g_defaultDeactivator;

struct hkEntity {
    char pad_0[0x8c];
    hkReferencedObject* m_deactivator; // +0x8c
    char pad_90[0x8];
    unsigned char m_flag98;            // +0x98
    char pad_99[0x10];
    unsigned char m_a9;                // +0xa9
    unsigned short m_aa;               // +0xaa
    unsigned short m_ac;               // +0xac

    void setDeactivatorInternal(hkReferencedObject* d);
    void setDeactivator(int type);
};

void hkEntity::setDeactivator(int type) {
    if (m_deactivator && m_deactivator->getType() == type) {
        return;
    }
    switch (type) {
    case 1:
        setDeactivatorInternal(&g_defaultDeactivator);
        m_a9 = 0xff;
        m_aa = 0;
        m_ac = 0;
        break;
    case 2: {
        hkDeactivator* d = new hkDeactivator();
        setDeactivatorInternal(d);
        m_a9 = m_flag98 & 0xf;
        d->removeReference();
        break;
    }
    }
}
