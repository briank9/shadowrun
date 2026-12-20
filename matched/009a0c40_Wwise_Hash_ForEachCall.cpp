// STATUS: 5.6% hash bucket walk over 0x1f buckets calling List_AllocNodeForEach
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct HNode {
    HNode* next;
    int key;
    void List_AllocNodeForEach(int arg);
};
struct HTable {
    char pad0[0x28];
    HNode* buckets[0x1f];
    void ForEachCall(int arg);
};
// FUNCTION: 009a0c40
void HTable::ForEachCall(int arg) {
    for (unsigned idx = 0; idx < 0x1f; ++idx) {
        HNode* n = buckets[idx];
        while (n != 0) {
            n->List_AllocNodeForEach(arg);
            n = n->next;
        }
    }
}
