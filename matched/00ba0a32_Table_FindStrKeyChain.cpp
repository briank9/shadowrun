// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Finds the entry of a package in the package cache by its name.
// NAME: XuiPackageCache_Find
#include <wchar.h>
#pragma intrinsic(wcscmp)

struct Node {
    const wchar_t* name;
    int fields[2];
    Node* next;
};
struct Table {
    Node* buckets[1];
    unsigned Hash(const wchar_t* name);
    Node* FindStrKeyChain(const wchar_t* name);
};

// FUNCTION: 00ba0a32
Node* Table::FindStrKeyChain(const wchar_t* name) {
    Node* node = buckets[Hash(name)];
    while (node) {
        if (wcscmp(name, node->name) == 0)
            break;
        node = node->next;
    }
    return node;
}
