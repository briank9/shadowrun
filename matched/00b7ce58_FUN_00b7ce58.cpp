// STATUS: MATCH (gen_clusters: F05)
// FLAGS: /O1 /Gy
// DOES: [UI] Creates the data of a figure for a menu handle.
// NAME: XuiFigure_Create
// XUI class factory (/O1): new T (0xd4 bytes, class stdcall operator new 0x427700, nothrow ctor);
// E_OUTOFMEMORY on failure, else store the object handle and hand the instance out.
struct T {
    static void* __stdcall operator new(unsigned int);
    static void __stdcall operator delete(void*, int);
    T() throw();
    void* m_h0;                                    // +0x0
    char pad_4[0x14];
    void* m_h18;                                    // +0x18
    char pad_1c[0xb8];
};

// FUNCTION: 00b7ce58
long __stdcall CreateInstance_00b7ce58(void* hObj, void** ppvObj)
{
    T* p = new T;
    if (!p) return 0x8007000e;
    p->m_h0 = hObj; p->m_h18 = hObj;
    *ppvObj = p;
    return 0;
}
