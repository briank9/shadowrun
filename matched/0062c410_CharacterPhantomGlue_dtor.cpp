// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Destroys the physics body of a character with its ragdoll and movement states.
// NAME: Havok::CharacterPhantomGlue::~CharacterPhantomGlue
struct hkRef {
    virtual ~hkRef();
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    __forceinline void removeReference() { if (m_memSizeAndFlags != 0) { --(short&)m_referenceCount; if (m_referenceCount == 0) delete this; } }
};
struct WorldObj : hkRef { void fn_b59e30(void* p); };
struct Deletable { virtual ~Deletable(); };
struct Listener { virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c(); };
void __stdcall Mem_Free(void* p, void* heap) throw();
extern void* g_heap;   // 0x11e86d8
struct SkeletonGlue { virtual ~SkeletonGlue(); };   // 0x614540
struct CharacterPhantomGlue : SkeletonGlue {
    int pad4[0x44 / 4];
    WorldObj* m_48;
    int pad4c[0x1c / 4];
    Deletable* m_68;
    int pad6c[0x20 / 4];
    Listener* m_8c;
    int m_90;
    struct Ptr { void* p; ~Ptr() { if (p) Mem_Free(p, g_heap); } } m_94;
    void fn_629260();
    virtual ~CharacterPhantomGlue();
};
// FUNCTION: 0062c410
CharacterPhantomGlue::~CharacterPhantomGlue() {
    if (m_48) { m_48->fn_b59e30(m_68); m_48->removeReference(); }
    delete m_68;
    fn_629260();
    if (m_8c) m_8c->vf1c();
    
}
