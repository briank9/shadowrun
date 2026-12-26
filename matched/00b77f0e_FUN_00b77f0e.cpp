// STATUS: MATCH (gen_clusters: F05)
// FLAGS: /O1 /Gy
// DOES: [UI] Creates the C++ object of a menu object: gets 288 bytes, runs XuiState_ctor (00b91c5f), stores the handle (first argument) at +0x00 and hands the address back through the second argument; returns the error "out of memory" when that fails; its address is used by Xui_RegisterHandlers_00b7d901.
// NAME: XuiObject_Create288
// XUI class factory (/O1): new T (0x120 bytes, class stdcall operator new 0x427700, nothrow ctor);
// E_OUTOFMEMORY on failure, else store the object handle and hand the instance out.
struct T {
    static void* __stdcall operator new(unsigned int);
    static void __stdcall operator delete(void*, int);
    T() throw();
    void* m_h0;                                    // +0x0
    char pad_4[0x11c];
};

// FUNCTION: 00b77f0e
long __stdcall CreateInstance_00b77f0e(void* hObj, void** ppvObj)
{
    T* p = new T;
    if (!p) return 0x8007000e;
    p->m_h0 = hObj;
    *ppvObj = p;
    return 0;
}
