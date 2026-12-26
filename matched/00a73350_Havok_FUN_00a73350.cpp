// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Chooses and creates the agent for a shape tree against a convex list: the collection agent or the shape tree agent, as the dispatcher decides.
// NAME: hkBvTreeStreamAgent_createForConvexList
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct hkReferencedObject {
    virtual ~hkReferencedObject() throw();
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    void* operator new(unsigned int nbytes)
    {
        hkReferencedObject* b = static_cast<hkReferencedObject*>(hkThreadMemory::getInstance().allocateChunk(nbytes, 0x1d));
        b->m_memSizeAndFlags = static_cast<unsigned short>(nbytes);
        return b;
    }
};
struct Disp { virtual void v0(); virtual void v1(); virtual int Query(int a, int b, struct Obj* c); };
struct Obj { int pad[3]; Disp* disp; };
struct B38 : hkReferencedObject { int x[12]; B38(int a, int b, int c, int d) throw(); };
struct B40 : hkReferencedObject { int x[14]; B40(int a, int b, int c, int d) throw(); };
struct D38 : B38 { __forceinline D38(int a, int b, int c, int d) throw() : B38(a, b, c, d) {} virtual ~D38() throw(); virtual void g38(); };
struct D40 : B40 { __forceinline D40(int a, int b, int c, int d) throw() : B40(a, b, c, d) {} virtual ~D40() throw(); virtual void g40(); };

// FUNCTION: 00a73350
hkReferencedObject* F_00a73350(int a1, int a2, Obj* a3, int a4) { if (a4 != 0) { switch (a3->disp->Query(a2, a1, a3)) { case 1: return new D38(a2, a1, (int)a3, a4); case 0: case 2: return new D40(a2, a1, (int)a3, a4); default: return 0; } } return new D40(a2, a1, (int)a3, 0); }
