// STATUS: MATCH
// DOES: [AI] Notes the encounter, the platoon and the squad the AI belongs to.
// NAME: sr::srAI::UpdateGroupLinks
struct Tree { bool IsAncestorOf(void* other); };   // 0x488ca0
extern void* g_19596fc;
extern void* g_1959700;
extern void* g_1959704;

struct Obj {
    int f0;
    int id;      // +0x04
    Tree* tree;  // +0x08
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
__forceinline Obj* Get(unsigned* ph) { return Resolve(&g_HandleTable[*ph & 0xffff], *ph); }

namespace gaia {
struct MoverAI {
    virtual void v00();
    void vf68(int a);   // 0x5c4c80
};
}
namespace sr {
struct srAI : gaia::MoverAI {
    char pad_4[0x2f8 - 4];
    int a2f8;
    int a2fc;
    int a300;
    void vf68(int a);
};
}

// FUNCTION: 00774610
void sr::srAI::vf68(int a)
{
    gaia::MoverAI::vf68(a);
    typedef unsigned* (__thiscall *GetFn)(sr::srAI*);
    Obj* o1 = Get(((GetFn*)(*(void***)this))[0x194 / 4](this));
    Obj* o2 = Get(((GetFn*)(*(void***)this))[0x198 / 4](this));
    Obj* o3 = Get(((GetFn*)(*(void***)this))[0x19c / 4](this));
    a2f8 = 0;
    a2fc = 0;
    a300 = 0;
    if (o1 && o1->tree->IsAncestorOf(g_19596fc)) a2f8 = o1->id;
    if (o2 && o2->tree->IsAncestorOf(g_1959700)) a2fc = o2->id;
    if (o3 && o3->tree->IsAncestorOf(g_1959704)) a300 = o3->id;
}
