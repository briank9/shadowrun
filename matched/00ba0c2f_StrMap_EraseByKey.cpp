// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Throws the package with the given name out of the cache.
// NAME: XuiPackageCache_Remove
#include <wchar.h>
#pragma intrinsic(wcscmp)

struct Node {
    const wchar_t* key;
    unsigned data[2];
    Node* next;
    void Clear();
};
extern void __stdcall Free(void*);
struct StrMap {
    Node* buckets[1];
    unsigned Hash(const wchar_t*);
    void EraseByKey(const wchar_t*);
};

// FUNCTION: 00ba0c2f
void StrMap::EraseByKey(const wchar_t* key) {
    Node*& head = buckets[Hash(key)];
    Node* prev = 0;
    for (Node* node = head; node; node = node->next) {
        if (wcscmp(key, node->key) == 0) {
            if (!prev)
                head = node->next;
            else
                prev->next = node->next;
            node->Clear();
            Free(node);
            break;
        }
        prev = node;
    }
}
