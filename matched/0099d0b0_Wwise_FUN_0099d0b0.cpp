// STATUS: MATCH (gen_clusters: E29)
// Wwise AkKeyArray::Exists: linear search by key over 0x10-byte entries, -> &item or 0.
struct E {
    int key;
    int val;                                           // +0x4
    char pad_8[0x8];
};
struct A { int pad; E* begin; E* end; int* Exists(int k); };

// FUNCTION: 0099d0b0
int* A::Exists(int k)
{
    E* p = begin;
    while (p != end) { if (p->key == k) break; ++p; }
    if (p != end) return &p->val;
    return 0;
}
