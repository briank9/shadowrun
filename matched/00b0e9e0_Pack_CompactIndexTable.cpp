// STATUS: 60.7% real size 305; loop 1 regs differ: original keeps 1 in ebx (stores bl, counter spilled to [esp+0xc]); a q-pointer loop (union + q=prims[0].idx) gets that but flips the param to ecx (53.8%)
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Removes unused vertices from a contact table: marks the vertex slots in use, closes the gaps in the 16-bit vertex table and renumbers the primitives.
// Static helper (pointer arg in edx): marks the vertex slots used by each 8-byte primitive, compacts the
// 16-bit slot table that follows the primitives, then remaps every primitive index byte.

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void setZero4() { x = y = z = w = 0.0f; }
};

struct PackPrim {
    unsigned char n0, n1;
    unsigned char pad[2];
    unsigned char idx[4];
};

struct PackHeader {
    unsigned char first;
    unsigned char num;
    unsigned char numPrims;
    unsigned char pad;
    PackPrim prims[1];
};

// FUNCTION: 00b0e9e0
static __declspec(noinline) void Pack_CompactIndexTable(int unused, PackHeader* h)
{
    union { hkVector4 v; char c[16]; } usedU;
    usedU.v.setZero4();
#define used usedU.c
    unsigned remap[16];

    for (unsigned i = 0; i < h->numPrims; i++) {
        PackPrim& p = h->prims[i];
        int n = p.n0 + p.n1;
        used[p.idx[0] >> 4] = 1;
        used[p.idx[1] >> 4] = 1;
        if (n >= 3)
            used[p.idx[2] >> 4] = 1;
        if (n == 4)
            used[p.idx[3] >> 4] = 1;
    }

    short* slots = (short*)&h->prims[h->numPrims];
    int total = h->first + h->num;
    int j = 0;
    unsigned off = 0;
    for (int i = 0; i < total; i++) {
        remap[i] = off;
        if (used[i]) {
            slots[j] = slots[i];
            j++;
            off += 16;
        }
    }

    h->first = (unsigned char)(remap[h->first] >> 4);
    h->num = (unsigned char)(j - h->first);

    for (unsigned i = 0; i < h->numPrims; i++) {
        PackPrim& p = h->prims[i];
        p.idx[0] = (unsigned char)remap[p.idx[0] >> 4];
        p.idx[1] = (unsigned char)remap[p.idx[1] >> 4];
        p.idx[2] = (unsigned char)remap[p.idx[2] >> 4];
        p.idx[3] = (unsigned char)remap[p.idx[3] >> 4];
    }
}

void Pack_Caller(PackHeader* h)
{
    Pack_CompactIndexTable(0, h);
}
