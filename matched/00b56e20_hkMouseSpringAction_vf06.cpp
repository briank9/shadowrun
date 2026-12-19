// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct Vec4 {
    float x, y, z, w;
    __forceinline Vec4& operator=(const Vec4& o) {
        x = o.x; y = o.y; z = o.z; w = o.w;
        return *this;
    }
};
struct Arg { void** list; int count; };
struct hkMouseSpringAction {
    char pad0[0x4];
    unsigned short m_memSizeAndFlags;
    short m_refCount;
    char pad8[0x8];
    int m_userData;
    char pad14[0xc];
    Vec4 m_v20;
    Vec4 m_v30;
    Vec4 m_v40;
    hkMouseSpringAction(void* entity);
    static void* operator new(unsigned int size) {
        void* p = hkThreadMemory::getInstance().allocateChunk(size, 0x27);
        ((hkMouseSpringAction*)p)->m_memSizeAndFlags = (unsigned short)size;
        return p;
    }
    hkMouseSpringAction* vf06(const Arg& a, const Arg& b);
};

// FUNCTION: 00b56e20
hkMouseSpringAction* hkMouseSpringAction::vf06(const Arg& a, const Arg& b) {
    if (a.count == 1 && b.count == 0) {
        hkMouseSpringAction* clone = new hkMouseSpringAction(a.list[0]);
        clone->m_v20 = m_v20;
        clone->m_v30 = m_v30;
        clone->m_v40 = m_v40;
        clone->m_userData = m_userData;
        return clone;
    }
    return 0;
}
