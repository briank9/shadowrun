// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Val { int a, b, c, d; };
struct Node {
    Node* next;
    int id;
    Val val;
};
struct List {
    Node* head;
    void* Add(int id, Val val);
    __forceinline Val* Exists(int id) {
        for (Node* n = head; n; n = n->next) {
            if (n->id == id) return &n->val;
        }
        return 0;
    }
};
struct Obj {
    char pad_0[0xe0];
    List list;
    // FUNCTION: 009b09e0
    int Upsert(int id, const Val& val);
};
int Obj::Upsert(int id, const Val& val) {
    Val* p = list.Exists(id);
    if (p) {
        *p = val;
        return 1;
    }
    return list.Add(id, val) ? 1 : 2;
}
