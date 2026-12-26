// STATUS: MATCH
// DOES: [AI] Rebuilds the areas in which an AI character may move from the goal areas of its squad.
// NAME: AIMovement_RebuildAreas
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h)
{
    volatile HandleEntry* q = p;
    Obj* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Node {
    char pad[0x88];
    unsigned* begin;
    unsigned* end;
};
struct Cache;
struct Iterator {
    Cache* cache;
    unsigned index;
    void Begin();
    void Advance_00480d20();
    Node* Current();
    Iterator(Cache* c) : cache(c), index(0) { Begin(); }
};

struct Obj {
#define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3) SLOT16(v4) SLOT16(v5) SLOT16(v6) SLOT16(v7)
#undef SLOT16
#undef SLOT4
    virtual Cache* First();
    virtual Cache* Second();
    virtual Cache* Third();
    char pad[0x281 - 4];
    bool flag;
    char pad282[0x358 - 0x282];
    unsigned value;
};

struct List {
    void Clear();
    void Append(unsigned id);
};
struct Collections {
    volatile unsigned count;
    void Reset();
    bool IsBlocked();
};

struct MoverAI {
    char pad[0xc4];
    unsigned handle;
    char padC8[0x188 - 0xc8];
    List* first;
    List* second;
    List* third;
    bool flag;
    bool found;
    unsigned value;
    char pad19c[0x1d0 - 0x19c];
    Collections* volatile collections;

    bool FindPriorityNode();
    void RebuildLinkedLists();
};

// FUNCTION: 005c4a50
void MoverAI::RebuildLinkedLists()
{
    Obj* obj = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (!obj)
        return;
    Collections* c = collections;
    if (c->count)
        collections->Reset();
    if (collections->IsBlocked())
        return;

    first->Clear();
    second->Clear();
    third->Clear();
    value = obj->value;

    Iterator it0(obj->First());
    while (Node* node = it0.Current()) {
        it0.Advance_00480d20();
        unsigned* p = node->begin;
        unsigned* end = node->end;
        for (; p != end; ++p)
            first->Append(*p);
    }

    Iterator it1(obj->Second());
    while (Node* node = it1.Current()) {
        it1.Advance_00480d20();
        unsigned* p = node->begin;
        unsigned* end = node->end;
        for (; p != end; ++p)
            second->Append(*p);
    }

    Iterator it2(obj->Third());
    while (Node* node = it2.Current()) {
        it2.Advance_00480d20();
        unsigned* p = node->begin;
        unsigned* end = node->end;
        for (; p != end; ++p)
            third->Append(*p);
    }

    flag = obj->flag;
    found = FindPriorityNode();
}
