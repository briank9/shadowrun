// STATUS: MATCH - the loop 2 counter i is declared before j and offset
// DOES: [Physics] Removes unused vertices from a contact table: marks the vertex slots in use, closes the gaps in the 16-bit vertex table and renumbers the primitives.
// FLAGS: /O2 /Gy /GS-
struct __declspec(align(16)) hkVector4 { float x, y, z, w; __forceinline void setZero4() { x = y = z = w = 0.0f; } };
struct PackPrim { unsigned char n0, n1; unsigned char pad[2]; unsigned char idx[4]; };
struct PackHeader { unsigned char first, num, numPrims, pad; PackPrim prims[1]; };

// FUNCTION: 00b0e9e0
static __declspec(noinline) void Pack_CompactIndexTable(PackHeader* h)
{
    // vertex indices are stored times 16
    __declspec(align(16)) char used[16];
    ((hkVector4*)&used[0])->setZero4();
    unsigned remap[16];

    for (unsigned p = 0; p < h->numPrims; p++) {
        PackPrim& prim = h->prims[p];
        int n = prim.n0 + prim.n1;
        used[prim.idx[0] >> 4] = 1;
        used[prim.idx[1] >> 4] = 1;
        if (n >= 3)
            used[prim.idx[2] >> 4] = 1;
        if (n == 4)
            used[prim.idx[3] >> 4] = 1;
    }

    unsigned short* slots = (unsigned short*)&h->prims[h->numPrims];
    int total = h->first + h->num;
    int i = 0;
    int j = 0;
    unsigned offset = 0;
    for (; i < total; i++) {
        remap[i] = offset;
        if (used[i]) {
            slots[j] = slots[i];
            j++;
            offset += 16;
        }
    }

    h->first = (unsigned char)(remap[h->first] >> 4);
    h->num = (unsigned char)(j - h->first);

    for (unsigned p = 0; p < h->numPrims; p++) {
        PackPrim& prim = h->prims[p];
        prim.idx[0] = (unsigned char)remap[prim.idx[0] >> 4];
        prim.idx[1] = (unsigned char)remap[prim.idx[1] >> 4];
        prim.idx[2] = (unsigned char)remap[prim.idx[2] >> 4];
        prim.idx[3] = (unsigned char)remap[prim.idx[3] >> 4];
    }
}
void Pack_Caller(PackHeader* h) { Pack_CompactIndexTable(h); }
