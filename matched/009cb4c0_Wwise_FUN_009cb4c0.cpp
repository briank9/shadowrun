// STATUS: MATCH (gen_clusters: E29)
// DOES: [Containers] Looks in the array from the address at +0x04 to the one at +0x08 (entries of 12 bytes) for the entry with the given key; returns the address of its value (+0x04 of the entry), or zero.
// NAME: AkMap_Find12_009cb4c0
// Wwise AkKeyArray::Exists: linear search by key over 0xc-byte entries, -> &item or 0.
struct E {
    int key;
    int val;                                           // +0x4
    char pad_8[0x4];
};
struct A { int pad; E* begin; E* end; int* Exists(int k); };

// FUNCTION: 009cb4c0
int* A::Exists(int k)
{
    E* p = begin;
    while (p != end) { if (p->key == k) break; ++p; }
    if (p != end) return &p->val;
    return 0;
}
