// STATUS: 96.8% second loop: SIB base/index order of t->r32[k].field stores (ours [off+base], original [base+off]) and v=0 store scheduled 3 pushes early
// FLAGS: /O1 /Oy- /Gy
#include <stdlib.h>
#pragma intrinsic(_byteswap_ulong, _byteswap_ushort)

struct Rec16 {
    int cls;            // +0
    unsigned val;       // +4
    unsigned flag;      // +8
    int cls2;           // +0xc
};

struct StrOut {
    unsigned flags;
    int count;
    int* items;
};

struct ChunkHdr {
    int d[4];
};

struct Rec32 {
    unsigned flags;     // +0
    int cls;            // +4
    int count;          // +8
    StrOut* strs;       // +0xc
    unsigned* items;    // +0x10
    int nhdr;           // +0x14
    ChunkHdr* hdrs;     // +0x18
    int pad_1c;
};

struct ElemArray {
    unsigned count;
};

struct Target {
    int pad_0;
    int pad_4;
    ElemArray* children; // +8
    Rec16* recs;         // +0xc
    int nrecs;           // +0x10
    int pad_14;
    int pad_18;
    int nr32;            // +0x1c
    Rec32* r32;          // +0x20
    unsigned flags;      // +0x24
};

struct Pool {
    unsigned* AllocDwords(int n);       // 0xb9795a
    StrOut* AllocStrOuts(int n);        // 0xb97979
    ChunkHdr* AllocHdrs(int n);         // 0xb979c4
    Rec32* AllocRec32(int n);           // 0xb97a0f
    Rec16* AllocRec16(int n);           // 0xb97a5a
};

struct XuiObj {
    int LookupClass(unsigned idx, int* out);   // 0xb975f4
};

long __stdcall Parse_CompressedStringTable(StrOut* out, Target* s, int name, unsigned* outVal,
                                           const unsigned char** cur, unsigned* left, Pool* pool);
long __stdcall Chunk_ReadHeaderBigEndian(Rec32* s, ChunkHdr* h, XuiObj* tab, const unsigned char** cur,
                                         unsigned* left, Pool* pool);

// FUNCTION: 00b97f28
long __stdcall Asset_ParseBigEndianRecords(Target* t, XuiObj* parent, const unsigned char** pp, unsigned* pcb,
                                           Pool* pool)
{
    if (*pcb < 4)
        return 0;
    int n = _byteswap_ulong(*(const unsigned long*)*pp);
    *pp += 4;
    *pcb -= 4;
    if (n > 0) {
        t->flags |= 2;
        t->recs = pool->AllocRec16(n);
        if (t->recs == 0)
            return 0x8007000e;
        t->nrecs = n;
        for (int i = 0; i < n; i++) {
            if (*pcb < 9)
                return 0x8030000d;
            unsigned short a = _byteswap_ushort(*(const unsigned short*)*pp);
            *pp += 2;
            *pcb -= 2;
            unsigned b = _byteswap_ulong(*(const unsigned long*)*pp);
            *pp += 4;
            *pcb -= 4;
            unsigned char c = **pp;
            (*pp)++;
            (*pcb)--;
            unsigned short d = _byteswap_ushort(*(const unsigned short*)*pp);
            *pp += 2;
            *pcb -= 2;
            int cls;
            if (!parent->LookupClass(a, &cls))
                return 0x8030000d;
            t->recs[i].cls = cls;
            int cls2;
            if (!parent->LookupClass(d, &cls2))
                return 0x8030000d;
            t->recs[i].cls2 = cls2;
            t->recs[i].flag = c;
            t->recs[i].val = b;
        }
    }
    if (t->children != 0 && t->children->count != 0) {
        int n2 = _byteswap_ulong(*(const unsigned long*)*pp);
        *pp += 4;
        *pcb -= 4;
        t->r32 = pool->AllocRec32(n2);
        if (t->r32 == 0)
            return 0x8007000e;
        t->nr32 = n2;
        for (int k = 0; k < n2; k++) {
            unsigned short id = _byteswap_ushort(*(const unsigned short*)*pp);
            *pp += 2;
            *pcb -= 2;
            int cls;
            if (!parent->LookupClass(id, &cls))
                return 0x8030000e;
            t->r32[k].cls = cls;
            int cnt = _byteswap_ulong(*(const unsigned long*)*pp);
            *pp += 4;
            *pcb -= 4;
            t->r32[k].count = cnt;
            t->r32[k].flags |= 1;
            t->r32[k].items = pool->AllocDwords(cnt);
            t->r32[k].strs = pool->AllocStrOuts(cnt);
            Rec32* r = &t->r32[k];
            if (r->strs == 0 || r->items == 0)
                return 0x8007000e;
            for (int j = 0; j < cnt; j++) {
                unsigned v = 0;
                long hr = Parse_CompressedStringTable(&t->r32[k].strs[j], t, t->r32[k].cls, &v, pp, pcb, pool);
                t->r32[k].items[j] = v;
                if (hr < 0)
                    return hr;
            }
            int nh = _byteswap_ulong(*(const unsigned long*)*pp);
            *pp += 4;
            *pcb -= 4;
            t->r32[k].nhdr = nh;
            t->r32[k].hdrs = pool->AllocHdrs(nh);
            if (t->r32[k].hdrs == 0)
                return 0x8007000e;
            for (int h = 0; h < nh; h++) {
                long hr = Chunk_ReadHeaderBigEndian(&t->r32[k], &t->r32[k].hdrs[h], parent, pp, pcb, pool);
                if (hr < 0)
                    return hr;
            }
        }
    }
    return 0;
}
