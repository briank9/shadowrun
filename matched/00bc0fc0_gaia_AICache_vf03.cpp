// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Takes a spare object for a key out of a cache, links it to its new place and starts it; null when there is none.
// NAME: gaia_AICache_Take
#define _SECURE_SCL 0
#include <vector>
struct Item {
    virtual void vf0(); virtual void vf1(); virtual void vf2();
    virtual void vf3(); virtual void vf4(); virtual void Init();
};
extern void Reset(Item *, void *);
typedef std::vector<Item *> Array;
struct Node { char pad[0x18]; Array array; };
struct Tree {
    int allocator;
    Node *head;
    Node **Find(Node **, const void *);
};
struct AICache {
    int tag;
    Tree *tree;
    Item *Take(const void *, void *);
};

// FUNCTION: 00bc0fc0
Item *AICache::Take(const void *key, void *context) {
    Tree *local = tree;
    if (!local) return 0;
    Node *result;
    Node *node = *local->Find(&result, key);
    if (node == local->head) return 0;
    Array &array = node->array;
    if (array.empty()) return 0;
    Array::iterator pos = node->array.end();
    --pos;
    Item *item = *pos;
    array.erase(pos);
    if (item) {
        Reset(item, context);
        item->Init();
    }
    return item;
}
