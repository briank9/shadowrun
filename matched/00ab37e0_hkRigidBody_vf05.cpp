// STATUS: PARTIAL
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
typedef unsigned int size_t;
inline void* operator new(size_t, void* p) { return p; }
inline void operator delete(void*, void*) {}
typedef unsigned long DWORD;
typedef void* LPVOID;
extern "C" __declspec(dllimport) LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex_0195b754;

struct hkMemMgr {
    void* Alloc(int size, int cls); // 0xa49c70
};

struct hkMotion {
    void* vftable;
    unsigned short size;   // +0x04
    unsigned short refcnt; // +0x06
    char pad08[0x118];     // +0x08..+0x11f
    int f120;              // +0x120
    char pad124[0xc];      // +0x124..+0x12f
};

extern void* g_hkMaxSizeMotion_vftable;

struct hkRigidBodyCinfo {
    char pad[0xcc];
    hkRigidBodyCinfo(); // 0xac2090
};

struct hkRigidBody {
    char pad00[0xc];       // +0x00
    int f0c;               // +0x0c
    char pad10[0x8];       // +0x10
    int f18;               // +0x18
    char pad1c[0x2c];      // +0x1c
    int f48;               // +0x48
    char pad4c[0x54];      // +0x4c
    char m_motion[0x120];  // +0xa0..+0x1bf
    hkMotion* m_maxMotion; // +0x1c0
    char pad1c4[0xc];      // +0x1c4..+0x1cf
    char pad1d0[0x30];     // +0x1d0..+0x1ff

    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int GetMotionType(); // +0x0c

    void FillCinfo(hkRigidBodyCinfo* out); // 0xab3270
    void CopyFrom(const hkRigidBody* other); // 0xaae790
    hkRigidBody(const hkRigidBodyCinfo& ci); // 0xab3070
    hkRigidBody* vf05();
};

// FUNCTION: 00ab37e0
hkRigidBody* hkRigidBody::vf05() {
    hkRigidBodyCinfo ci;
    FillCinfo(&ci);
    hkMemMgr* mgr = (hkMemMgr*)TlsGetValue(g_tlsIndex_0195b754);
    hkRigidBody* raw = (hkRigidBody*)mgr->Alloc(0x200, 0x2b);
    *(unsigned short*)((char*)raw + 4) = 0x200;
    hkRigidBody* copy = new (raw) hkRigidBody(ci);
    for (int i = 0; i < 0x13; ++i) {
        ((int*)(copy->m_motion))[i * 4 + 0] = ((int*)(this->m_motion))[i * 4 + 0];
        ((int*)(copy->m_motion))[i * 4 + 1] = ((int*)(this->m_motion))[i * 4 + 1];
        ((int*)(copy->m_motion))[i * 4 + 2] = ((int*)(this->m_motion))[i * 4 + 2];
        ((int*)(copy->m_motion))[i * 4 + 3] = ((int*)(this->m_motion))[i * 4 + 3];
    }
    if (this->m_maxMotion != 0) {
        hkMemMgr* mgr2 = (hkMemMgr*)TlsGetValue(g_tlsIndex_0195b754);
        hkMotion* m = (hkMotion*)mgr2->Alloc(0x130, 0x2c);
        m->size = 0x130;
        m->refcnt = 1;
        m->f120 = 0;
        m->vftable = g_hkMaxSizeMotion_vftable;
        copy->m_maxMotion = m;
        int* dst = (int*)m;
        int* src = (int*)this->m_maxMotion;
        for (int i = 0; i < 0x13; ++i) {
            dst[0] = src[0];
            dst[1] = src[1];
            dst[2] = src[2];
            dst[3] = src[3];
            dst += 4;
            src += 4;
        }
    }
    copy->f18 = copy->GetMotionType();
    copy->CopyFrom(this);
    copy->f48 = this->f48;
    copy->f0c = this->f0c;
    return copy;
}
