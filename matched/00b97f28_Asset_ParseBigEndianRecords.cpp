// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads the named frames and the timeline tracks of an element from a menu file.
// NAME: XuiFile_ReadTimelines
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
    __declspec(noalias) int LookupClass(unsigned idx, int* out);   // 0xb975f4
};

__declspec(noalias) long __stdcall Parse_CompressedStringTable(StrOut* out, Target* s, int name, unsigned* outVal,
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
        Rec32*& arr = t->r32;
        for (int k = 0; k < n2; k++) {
            unsigned short id = _byteswap_ushort(*(const unsigned short*)*pp);
            *pp += 2;
            *pcb -= 2;
            int cls;
            if (!parent->LookupClass(id, &cls))
                return 0x8030000e;
            arr[k].cls = cls;
            int cnt = _byteswap_ulong(*(const unsigned long*)*pp);
            *pp += 4;
            *pcb -= 4;
            arr[k].count = cnt;
            arr[k].flags |= 1;
            arr[k].items = pool->AllocDwords(cnt);
            arr[k].strs = pool->AllocStrOuts(cnt);
            Rec32* r = &arr[k];
            if (r->strs == 0 || r->items == 0)
                return 0x8007000e;
            for (int j = 0; j < cnt; j++) {
                unsigned v = 0;
                long hr = Parse_CompressedStringTable(&arr[k].strs[j], t, arr[k].cls, &v, pp, pcb, pool);
                arr[k].items[j] = v;
                if (hr < 0)
                    return hr;
            }
            int nh = _byteswap_ulong(*(const unsigned long*)*pp);
            *pp += 4;
            *pcb -= 4;
            arr[k].nhdr = nh;
            arr[k].hdrs = pool->AllocHdrs(nh);
            if (arr[k].hdrs == 0)
                return 0x8007000e;
            for (int h = 0; h < nh; h++) {
                long hr = Chunk_ReadHeaderBigEndian(&arr[k], &arr[k].hdrs[h], parent, pp, pcb, pool);
                if (hr < 0)
                    return hr;
            }
        }
    }
    return 0;
}
