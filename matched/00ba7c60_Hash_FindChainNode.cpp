// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Font] Finds a letter in the cache of a font by its character.
// NAME: XuiFont_FindGlyph
// FUNCTION: 00ba7c60
struct Node {
    unsigned short key;
    char pad_0[0x46];
    Node* next;
};
struct Hash {
    char pad_0[0x4c];
    Node* buckets[32];
    Node* Hash_FindChainNode(unsigned short k);
};
Node* Hash::Hash_FindChainNode(unsigned short k) {
    Node* n = buckets[k & 0x1f];
    while (n != 0) {
        if (n->key == k) break;
        n = n->next;
    }
    return n;
}
