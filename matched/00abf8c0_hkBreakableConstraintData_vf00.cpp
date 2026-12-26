// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Destroys a hkBreakableConstraintData and frees its memory if asked to.
// NAME: hkBreakableConstraintData_DeletingDestructor_00abf8c0
#include <intrin.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long g_tlsIdx;
extern "C" void* vt_breakable[];
extern "C" void* vt_base[];
struct Pool {
    void __thiscall freeBlock(void* p, int sz, int align);
};
struct RefObj {
    virtual void dtor(int flags);
    unsigned short m_memSizeAndFlags;
    short m_refCount;
    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            if (--m_refCount == 0) {
                dtor(1);
            }
        }
    }
};
struct hkBreakableConstraintData {
    void* vt;
    unsigned short m_memSizeAndFlags;
    short m_refCount;
    char pad8[0x10];
    RefObj* m_child;
    void* __thiscall vf00(unsigned char flags);
};
// FUNCTION: 00abf8c0
void* __thiscall hkBreakableConstraintData::vf00(unsigned char flags) {
    RefObj* c = m_child;
    vt = vt_breakable;
    _ReadWriteBarrier();
    c->removeReference();
    vt = vt_base;
    if (flags & 1) {
        Pool* pool = (Pool*)TlsGetValue(g_tlsIdx);
        pool->freeBlock(this, m_memSizeAndFlags, 0x2a);
    }
    return this;
}
