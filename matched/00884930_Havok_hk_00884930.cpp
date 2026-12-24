// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Core] Returns the value for a key in a map and adds an empty one when the key is missing.
// NAME: Map_FindOrAdd_00884930
// FILLER: BB(key) is an if/else of two empty barriers (no code) that raises the register priority of key.
struct Val {
    int a;
    int b;
    unsigned char c;
    char pad9[3];
    float d;
};
struct Entry {
    unsigned short key;
    short pad2;
    Val val;
};
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    unsigned short key;
    short pad;
    Val val;
    char pad20;
    char isNil;
};
struct Map {
    int pad0;
    Node* head;
    Node** __thiscall insert_hint(Node** out, Node* hint, const Entry* e);
    Val* __thiscall findOrInsert(const unsigned short* key);
};
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define BB(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
// FUNCTION: 00884930
Val* __thiscall Map::findOrInsert(const unsigned short* key) {
     Node* where = head;
    Node* cur = head->parent;
    while (!cur->isNil) {
        if (cur->key < *key) {
            cur = cur->right;
        } else {
            where = cur; 
            cur = cur->left;
        }
    }
     bool b_ = where == head || *key < where->key; if (b_) {
        BB(key) Entry e; // FILLER: see the header
        e.key = *key;
        e.val.a = 0;
        e.val.b = 0;
        e.val.c = 1;
        e.val.d = 0.0f;
         Node* res;
        return &(*insert_hint(&res, where, &e))->val;
    }
    return &where->val;
}
