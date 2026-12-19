// STATUS: 47.8% same 136B, esi/edi swap and jb vs jae branch polarity
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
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
    if (where == head || *key < where->key) {
        Entry e;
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
