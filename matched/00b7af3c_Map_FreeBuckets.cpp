// STATUS: 31.4% register allocation: ours keeps the loop index in edi and the next node in esi (original: index esi, next edi), and adds a 2-byte mov edi,edi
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
