// STATUS: 86.5% map ptr loaded into ecx late then mov edi,ecx (orig loads edi first); original caches head across Less call (LTCG?)
struct Key {
    unsigned char type;
    int id;
    unsigned char a;
    unsigned char b;
    int c;
};

struct SelfHandle {
    int Resolve();
};

struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void OnCreated();
    char pad_4[0x18c];
    SelfHandle self;        // 0x190
    char pad_194[0x48];
    int refs;               // 0x1dc
    char pad_1e0[0x91];
    unsigned char active;   // 0x271
};

struct Node {
    Node* left;
    Node* parent;
    Node* right;
    Key key;
    Obj* value;
};

struct Iter {
    Node* n;
    Iter() {}
    Iter(Node* x) : n(x) {}
};

struct Map {
    char comp;
    Node* head;
    int size;
    Node* Lbound(const Key& k);
    bool Less(const Key& a, const Key& b);
    Iter erase(Iter where);
    Iter end() { return Iter(head); }
    Iter find(const Key& k, Node*& e) {
        Iter w(Lbound(k));
        e = head;
        return (w.n == e || Less(k, w.n->key)) ? Iter(e) : w;
    }
};

struct Creator {
    Obj* (*fn)(int id, unsigned char a, unsigned char b, int c);
    int x;
    int y;
};

extern Map* g_objMap;
extern Creator g_creators[];

// FUNCTION: 0085ec70
Obj* Factory_CreateByTypeId(unsigned char type, int id, unsigned char a, unsigned char b, int c)
{
    Key k = { type, id, a, b, c };
    Node* e;
    Iter it = g_objMap->find(k, e);
    if (it.n != e) {
        Obj* o = it.n->value;
        if (id != o->self.Resolve()) {
            g_objMap->erase(it);
            o->active = 0;
        } else {
            o->refs++;
            return o;
        }
    }
    Obj* o = g_creators[type].fn(id, a, b, c);
    o->OnCreated();
    return o;
}
