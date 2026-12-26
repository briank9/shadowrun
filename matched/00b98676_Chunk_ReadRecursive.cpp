// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads an element with its class, properties, children and timelines from a menu file; calls itself for each child.
// NAME: XuiFile_ReadNode
#include <stdlib.h>
#pragma intrinsic(_byteswap_ulong, _byteswap_ushort)

struct TreeBuf {
    int data;
    int count;
    int cap;
    bool owned;
    __forceinline TreeBuf() {}
    __forceinline void Zero() { data = 0; count = 0; cap = 0; owned = false; }
    ~TreeBuf() { Clear(); }
    void Clear();
};

struct ElemArray {
    unsigned count;
    int stride;
};

struct Elem {
    void* cls;
    void* records;
    ElemArray* children;
};

struct Pool {
    void* AllocRecords(unsigned n);
    ElemArray* AllocElems(unsigned n);
};

struct XuiObj {
    int LookupClass(unsigned id, void** cls);
};

struct IClassResolver {
    virtual long __stdcall s0();
    virtual long __stdcall Resolve(void* cls, void** info);
};
extern IClassResolver* g_classResolver;

void* __stdcall Class_LookupFieldIfNonNull(void* cls);
long __stdcall List_CountRecursive(void* info, void* recs, XuiObj* parent, const unsigned char** pp, unsigned* pcb,
                                   unsigned* count, Pool* pool);
long __stdcall Asset_ParseBigEndianRecords(Elem* out, XuiObj* parent, const unsigned char** pp, unsigned* pcb,
                                           Pool* pool);

// FUNCTION: 00b98676
long __stdcall Chunk_ReadRecursive(const unsigned char** pp, unsigned* pcb, XuiObj* parent, Elem* out, Pool* pool)
{
    struct L { TreeBuf tmp; unsigned cnt; long hr; __forceinline L() { hr = 0; tmp.Zero(); } } l;
    long& hr = l.hr;
    {
    TreeBuf& tmp = l.tmp;
    unsigned short id = _byteswap_ushort(*(const unsigned short*)*pp);
    *pp += 2;
    *pcb -= 2;
    unsigned char flags = **pp;
    (*pp)++;
    (*pcb)--;
    void* info;
    unsigned v;
    {
    if (!parent->LookupClass(id, (void**)&v))
        return 0x8030000e;
    if (v == 0)
        return 0x8030000e;
    info = Class_LookupFieldIfNonNull((void*)v);
    if (info == 0) {
        if (g_classResolver == 0 || g_classResolver->Resolve((void*)v, &info) < 0 || info == 0)
            return 0x80300004;
    }
    out->cls = (void*)v;
    }
    if (flags & 1) {
        unsigned short n16 = _byteswap_ushort(*(const unsigned short*)*pp);
        *pp += 2;
        *pcb -= 2;
        l.cnt = n16;
        unsigned& count = l.cnt;
        out->records = pool->AllocRecords(count);
        if (out->records == 0)
            return 0x8007000e;
        v = 0;
        hr = List_CountRecursive(info, (char*)out->records + 8, parent, pp, pcb, &v, pool);
        if (hr < 0)
            return hr;
        if (v != *(volatile unsigned*)&l.cnt)
            return 0x8030000d;
    }
    if (flags & 2) {
        if (*pcb < 4)
            return 0x8030000d;
        l.cnt = _byteswap_ulong(*(const unsigned long*)*pp);
        unsigned& count = l.cnt;
        *pp += 4;
        *pcb -= 4;
        if (count > 0) {
            out->children = pool->AllocElems(count);
            if (out->children == 0)
                return 0x8007000e;
            for (v = 0; v < count; v++) {
                char* e = (char*)out->children + 8 + out->children->stride * v;
                (*(int*)((char*)parent + 0x28))++;
                *(unsigned*)(e + 0x24) |= 4;
                *(XuiObj**)(e + 0x28) = parent;
                hr = Chunk_ReadRecursive(pp, pcb, parent, (Elem*)e, pool);
                if (hr < 0)
                    return hr;
            }
        }
    }
    if (flags & 4)
        hr = Asset_ParseBigEndianRecords(out, parent, pp, pcb, pool);
    return hr;
    }
}
