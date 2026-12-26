// STATUS: MATCH 100.0% (281/281B)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Creates a copy of a car for another body; parts that hold a state are copied, the others shared.
// NAME: hkVehicleInstance_clone
typedef unsigned long DWORD;
typedef void* LPVOID;
extern "C" __declspec(dllimport) LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex_0195b754;

struct hkMemMgr {
    void* Allocate(unsigned int nbytes, int cls); // 0xa49c70
};

struct hkReferencedObject {
    void* vtbl;
    unsigned short m_memSizeAndFlags; // +0x04
    short m_referenceCount;           // +0x06

    void addReference() const {
        if (m_memSizeAndFlags != 0) {
            ++const_cast<hkReferencedObject*>(this)->m_referenceCount;
        }
    }
};

struct hkCloneable {
    virtual ~hkCloneable() {}
    virtual void v04();
    virtual hkCloneable* clone();                 // +0x08
    virtual void v0c();
    virtual void v10();
    virtual hkCloneable* cloneWithArg(void* arg); // +0x14
    char pad04[4];
    unsigned char m_flag8;                        // +0x08
};

struct hkEntity;

struct hkVehicleInstance {
    void* vtbl;                    // +0x00
    unsigned short m_memSize;      // +0x04
    short m_refCnt;                // +0x06
    void* f08;                     // +0x08
    void* f0c;                     // +0x0c
    void* f10;                     // +0x10
    void* f14;                     // +0x14
    hkEntity* f18;                 // +0x18
    hkReferencedObject* f1c;       // +0x1c
    hkReferencedObject* f20;       // +0x20
    hkReferencedObject* f24;       // +0x24
    hkReferencedObject* f28;       // +0x28
    hkReferencedObject* f2c;       // +0x2c
    hkReferencedObject* f30;       // +0x30
    hkReferencedObject* f34;       // +0x34
    hkReferencedObject* f38;       // +0x38
    hkCloneable* f3c;              // +0x3c
    hkReferencedObject* f40;       // +0x40
    hkReferencedObject* f44;       // +0x44
    char pad48[0x54];
    hkCloneable* f9c;              // +0x9c
    char pada0[0x34];              // total sizeof = 0xd4

    void* operator new(unsigned int nbytes) {
        hkMemMgr* mgr = (hkMemMgr*)TlsGetValue(g_tlsIndex_0195b754);
        hkReferencedObject* p = (hkReferencedObject*)mgr->Allocate(nbytes, 0xb);
        p->m_memSizeAndFlags = (unsigned short)nbytes;
        return p;
    }

    hkVehicleInstance(hkEntity* entity); // 0xb69650
    void CopyFrom(const hkVehicleInstance* other); // 0xb6ca10
    hkVehicleInstance* vf06(hkEntity** const* param1, void* param2);
};

// FUNCTION: 00b6bf30
hkVehicleInstance* hkVehicleInstance::vf06(hkEntity** const* param1, void* param2) {
    hkEntity* entity = **param1;
    hkVehicleInstance* dst = new hkVehicleInstance(entity);
    dst->CopyFrom(this);
    dst->f08 = 0;
    dst->f0c = 0;
    dst->f18 = entity;
    hkCloneable* c3c = f3c->cloneWithArg(param2);
    dst->f3c = c3c;
    c3c->m_flag8 = 1;
    dst->f9c = f9c->clone();
    dst->f1c->addReference();
    dst->f20->addReference();
    dst->f24->addReference();
    dst->f28->addReference();
    dst->f2c->addReference();
    dst->f30->addReference();
    dst->f34->addReference();
    dst->f38->addReference();
    dst->f44->addReference();
    if (f40 != 0) {
        dst->f40->addReference();
    }
    return dst;
}
