// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Takes a letter out of the search table of a font.
// NAME: XuiFont_RemoveGlyphFromHash
struct HashNode {
    unsigned char key;
    char pad_1[0x47];
    HashNode* next;
};

struct HashTable {
    char pad_0[0x4c];
    HashNode* buckets[32];
    void RemoveNode(HashNode* node);
};

// FUNCTION: 00ba7ea3
void HashTable::RemoveNode(HashNode* node)
{
    HashNode** slot = &buckets[node->key & 0x1f];
    HashNode* cur = *slot;
    HashNode* prev = 0;
    while (cur != node) {
        if (cur == 0) {
            return;
        }
        prev = cur;
        cur = cur->next;
    }
    if (cur == 0) {
        return;
    }
    if (prev != 0) {
        prev->next = node->next;
    } else {
        *slot = node->next;
    }
}
