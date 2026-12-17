// STATUS: MATCH (gen_clusters: E29)
// Wwise AkKeyArray::Exists: linear search by key over 0x28-byte entries, -> &item or 0.
struct E {
    int key;
    char pad_4[0x4];
    int val;                                           // +0x8
    char pad_c[0x1c];
};
struct A { int pad; E* begin; E* end; int* Exists(int k); };

// FUNCTION: 0099a220
int* A::Exists(int k)
{
    E* p = begin;
    while (p != end) { if (p->key == k) break; ++p; }
    if (p != end) return &p->val;
    return 0;
}
