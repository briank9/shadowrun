// STATUS: MATCH
// DOES: [Physics] Copies an agent to the end of a track and enters its new address in the lists of both bodies.
// NAME: hkAgentNnTrack_CopyAgentTo_00b17860
// The caller reproduces the internal register convention of 00b17ce0.
struct Owner { char pad[0x24]; struct Slot { void* p; int x; }* slots; };
struct Rec {
    int f0, f4;
    unsigned short a, b;
    int fc, f10;
    Owner* oa;
    Owner* ob;
    int rest[25];
};
struct BlockArr { char** data; int size; int capFlags; };
struct Pool { unsigned used; BlockArr blocks; };
struct Heap;
extern Heap* g_heap;
__declspec(dllimport) Heap* __stdcall TlsHeapGet(Heap*);
struct Mem { char* Alloc(int n, int tag); };
void Grow(BlockArr* a, int sz);

// FUNCTION: 00b17860
static __declspec(noinline) Rec* Pool_Alloc(Pool* p)
{
    unsigned u = p->used;
    if (u < 0x200) {
        char* r = p->blocks.data[p->blocks.size - 1] + u;
        p->used = u + 0x80;
        return (Rec*)r;
    }
    Mem *heap = (Mem *)TlsHeapGet(g_heap);
    char* b = heap->Alloc(0x200, 0x25);
    BlockArr* a = &p->blocks;
    if (a->size == (a->capFlags & 0x3fffffff)) Grow(a, 4);
    a->data[a->size] = b;
    a->size++;
    p->used = 0x80;
    return (Rec*)b;
}

static __forceinline void CopyRec(Rec* r, const Rec* src)
{
    int* d = (int*)r; const int* s = (const int*)src;
    for (int i = 0; i < 8; i++) { d[0]=s[0]; d[1]=s[1]; d[2]=s[2]; d[3]=s[3]; d+=4; s+=4; }
}

void Obj_AllocAndLinkRecord(Pool* pool, const Rec* src)
{
    Rec* r = Pool_Alloc(pool);
    CopyRec(r, src);
    unsigned short b = r->b;
    r->oa->slots[r->a].p = r;
    r->ob->slots[b].p = r;
}
