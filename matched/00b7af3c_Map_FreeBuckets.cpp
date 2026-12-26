// FLAGS: /O1 /Gy
// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// DOES: [UI] Frees all entries of a table with 27 slots.
// NAME: XuiHashTable_Clear
struct Node {
    char pad_0[0xc];
    Node* next;
    void Free(int x);
};
struct Map {
    Node* buckets[27];
    void FreeBuckets();
};

// FUNCTION: 00b7af3c
void Map::FreeBuckets()
{
    for (int i = 0; i < 27; i++) {
        Node* n = buckets[i];
        while (n != 0) {
            Node* next = n->next;
            n->Free(1);
            n = next;
        }
        buckets[i] = 0;
    }
}
