// STATUS: MATCH
// DOES: [Data] Saves an Elemental style to a stream: eight bytes of settings, then each entry of its key-to-object map.
// Same iterator and handle classes as 007d61e0. The user-written copy constructor of Iter decides the registers.
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Serialize(const void* p, int size);
    void WriteU32(unsigned n) { Serialize(&n, sizeof n); }
};
struct Info { int major, minor, build, patch; };
struct Object { void WriteRange(Stream* s, Info* info); };   // 0x46e150
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Object* Resolve(const unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    void* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return static_cast<Object*>(e.obj);
    return 0;
}
struct Node {
    Node* left; Node* parent; Node* right;
    int key; unsigned handle;
    char color, isnil;
};
struct Iter {
    Node* p;
    Iter() {} Iter(const Iter& o) : p(o.p) {}
    __forceinline static Node* Min(Node* q) { while (!q->left->isnil) q = q->left; return q; }
    __forceinline void Inc() {
        if (p->isnil)
            ;
        else if (!p->right->isnil)
            p = Min(p->right);
        else {
            Node* n;
            while (!(n = p->parent)->isnil && p == n->right) p = n;
            p = n;
        }
    }
};
struct Map;
struct Range { Map* m; Iter first; Iter last;  };
struct Map {
    int pad; Node* head; unsigned size;
    __forceinline void InitRange(Range* r) { r->m = this; r->first.p = head->left; r->last.p = head; }
};
struct StyleBase { void vf02(Stream* s, Info* info); };   // 0x49ab80
struct Style : StyleBase {
    char pad_0[0x48];
    char field_48[8];
    Map map;
    void vf02(Stream* s, Info* info);
};

// FUNCTION: 005640f0
void Style::vf02(Stream* s, Info* info)
{
    StyleBase::vf02(s, info);
    if (info->patch > 0) return;
    s->Serialize(field_48, 8);
    Range r; map.InitRange(&r);
    s->WriteU32(map.size);
    for (; r.first.p != r.last.p; r.first.Inc()) {
        Node* n = r.first.p;
        Object* o = Resolve(n->handle);
        s->Serialize(&n->key, 4);
        o->WriteRange(s, info);
        if (info->patch > 0) return;
    }
}
