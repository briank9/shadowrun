// FUNCTION: 0x0062c410
// FLAGS: /O2 /Gy /EHa /arch:SSE2 /MD

struct hkRef {
    virtual ~hkRef();
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;

    __forceinline void removeReference() {
        if (m_memSizeAndFlags != 0) {
            m_referenceCount--;
            if (m_referenceCount == 0) {
                delete this;
            }
        }
    }
};

struct WorldObj : public hkRef {
    void __thiscall fn_b59e30(void* p);
};

struct Deletable {
    virtual ~Deletable();
};

struct Listener {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
};

extern "C" void __cdecl Mem_Free(void* p, void* heap);
extern void* g_11e86d8;
extern void* g_vtbl_f31354;

struct SkeletonGlue {
    void* vtbl;
    SkeletonGlue();
    ~SkeletonGlue();
};

struct MidBase : public SkeletonGlue {
    ~MidBase();
};

struct CharacterPhantomGlue : public MidBase {
    int pad4[0x44 / 4];
    WorldObj* m_48;
    int pad4c[0x1c / 4];
    Deletable* m_68;
    int pad6c[0x20 / 4];
    Listener* m_8c;
    int m_90;
    void* m_94;

    void __thiscall fn_629260();
    ~CharacterPhantomGlue();
};

CharacterPhantomGlue::~CharacterPhantomGlue() {
    vtbl = &g_vtbl_f31354;
    if (m_48 != 0) {
        m_48->fn_b59e30(m_68);
        m_48->removeReference();
    }
    if (m_68 != 0) {
        delete m_68;
    }
    fn_629260();
    if (m_8c != 0) {
        m_8c->vf1c();
    }
    if (m_94 != 0) {
        Mem_Free(m_94, g_11e86d8);
    }
}
