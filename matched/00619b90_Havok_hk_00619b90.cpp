// STATUS: MATCH
// DOES: [Physics] Ties a game object to a physics body wrapper: stores its id and handle, tags the body and queues it on the world lists.
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[]; // 0x11e8cf0
static __forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
union PropertyValue { unsigned __int64 m_data; __forceinline PropertyValue(void* p) { m_data = (unsigned)p; } };
struct WorldObject { char pad_0[0x2c]; unsigned filterInfo; void addProperty(unsigned key, PropertyValue value); };
struct Node { char pad_0[4]; unsigned id; char pad_8[0x20]; unsigned flags; char pad_2c[0x74]; unsigned handle; };
struct List { void InsertAfter(Node* n); };
struct World { char pad_0[0x164]; List l164; char pad_165[0xf]; List l174; };
struct Item {
    char pad_0[4]; unsigned handle; char pad_8[4]; unsigned group; unsigned short layer; char pad_12[2]; unsigned id;
    WorldObject* body; char f1c; char f1d;
    void Attach(World* world, Node* node);
};
// FUNCTION: 00619b90
void Item::Attach(World* world, Node* node) {
    if (node) id = node->id; else id = 0;
    if (body) body->addProperty(0, PropertyValue(this));
    if (!Resolve(&g_HandleTable[node->handle & 0xffff], node->handle)) node->handle = handle;
    node->flags |= 0x100;
    if (f1d) world->l164.InsertAfter(node);
    if (f1c) world->l174.InsertAfter(node);
    if (body) {
        group = body->filterInfo & 0x1f;
        layer = (unsigned short)node->id;
        body->filterInfo = (layer << 16) | group;
    }
}
