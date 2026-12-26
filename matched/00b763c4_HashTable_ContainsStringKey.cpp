// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Finds the entry for a text key in a table with 27 slots; 0 when there is none.
// NAME: XuiHashTable_Find
#include <wchar.h>
#pragma intrinsic(wcscmp)
unsigned __stdcall Hash_StringBy33(const wchar_t*);
struct Node {
    unsigned hash;
    const wchar_t* key;
    void* value;
    Node* next;
};
struct HashTable {
    Node* buckets[27];
    Node* find(const wchar_t*);
};

// FUNCTION: 00b763c4
Node* HashTable::find(const wchar_t* key) {
    unsigned hash = Hash_StringBy33(key);
    Node* node = buckets[hash % 27];
    while (node) {
        if (node->hash == hash && wcscmp(node->key, key) == 0)
            break;
        node = node->next;
    }
    return node;
}
