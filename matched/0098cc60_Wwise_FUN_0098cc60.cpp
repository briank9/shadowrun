// STATUS: MATCH (gen_clusters: E29)
// DOES: [Audio] Returns the address of the value for the given key in an array of 8-byte entries, or null.
// Wwise AkKeyArray::Exists: linear search by key over 0x8-byte entries, -> &item or 0.
struct E {
    int key;
    int val;                                           // +0x4
};
struct A { int pad; E* begin; E* end; int* Exists(int k); };

// FUNCTION: 0098cc60
int* A::Exists(int k)
{
    E* p = begin;
    while (p != end) { if (p->key == k) break; ++p; }
    if (p != end) return &p->val;
    return 0;
}
