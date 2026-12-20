// FLAGS: /O1 /Gy
// STATUS: 29.5% (from twin 00b9d52e)
// XUI-style factory (/O1): new T14 (0x14 bytes, class stdcall operator new 0x427700), inline zero of +4..+0x10, first field from the argument,
// E_OUTOFMEMORY on failure, else hand the instance out.
struct T14 {
    static void* __stdcall operator new(unsigned int);
    static void __stdcall operator delete(void*, int);
    T14() throw() : b4(0), b8(0), bc(0), b10(0) {}
    void* m_h0;
    int b4, b8, bc, b10; char nend0[152];
};
// FUNCTION: 00b9d52e ?FUN_00b9d52e@@YGJPAXPAPAUT14@@@Z
long __stdcall FUN_00b9d52e(void* hObj, T14** ppvObj) {
    T14* p = new T14;
    if (!p) return 0x8007000e;
    p->m_h0 = hObj;
    *ppvObj = p;
    return 0;
}
