// STATUS: MATCH
// DOES: [Core] Finds the entry of a 64-bit id in a sorted tree, or creates an empty one.
// NAME: Tree64_FindOrCreate_0049cf00
struct Ref {
    unsigned h;
    Ref() : h(0) {}
    Ref(const Ref& o);
    ~Ref();
};

struct Pair {
    unsigned __int64 first;
    Ref second;
    Pair(const unsigned __int64& k, const Ref& v) : first(k), second(v) {}
};

struct Node {
    Node* left;
    Node* parent;
    Node* right;
    char color;
    char isnil;
    Pair val;
};

struct Iter {
    Node* ptr;
    Iter() {}
    Iter(Node* p) : ptr(p) {}
};

struct Map {
    int comp;
    Node* head;
    unsigned size;
    Node* _Lbound(const unsigned __int64& k);
    Iter insert(Iter where, const Pair& v);
    Ref& operator[](const unsigned __int64& k);
};

// FUNCTION: 0049cf00
Ref& Map::operator[](const unsigned __int64& k)
{
    Iter where(_Lbound(k));
    if (where.ptr == head || k < where.ptr->val.first)
        where = insert(where, Pair(k, Ref()));
    return where.ptr->val.second;
}
