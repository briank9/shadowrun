// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Puts the body of a character into the physics world at the place of its object.
// NAME: Havok::CharacterPhantomGlue::AddToWorld
extern "C" int __cdecl AssertCheck(const wchar_t* msg);    // 0x4811c0
struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
void __cdecl Vec3ToVec4(Vec4* out, const Vec3* in);        // 0x609fd0
struct GameObj { char pad[0xb4]; Vec3 pos; };
struct __declspec(align(8)) HandleEntry { GameObj* obj; unsigned tag; };
extern HandleEntry g_handleTable[];                        // 0x11e8cf0
__forceinline GameObj* Resolve(volatile HandleEntry* q, const unsigned& h) {
    GameObj* o = q->obj;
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
struct GameBody { void* vt; unsigned id; char pad8[0x58]; unsigned m_handle; };
struct HRef { unsigned h; HRef(GameBody* t) { if (t != 0) h = t->id; else h = 0; } };
struct ListNode { ListNode* next; ListNode* prev; HRef val; };
struct HList {
    int alloc;
    ListNode* head;
    ListNode* _Buynode(ListNode* next, ListNode* prev, const HRef& v);   // 0x46c7b0
    void _Incsize(unsigned n);                                           // 0x46c390
    void push_back(const HRef& v) {
        ListNode* where = head;
        ListNode* n = _Buynode(where, where->prev, v);
        _Incsize(1);
        where->prev = n;
        { ListNode*& q = n->prev->next; q = n; }
    }
};
struct Phantom { void setPosition(const Vec4& p); };       // 0xb58fc0
struct World { void addPhantom(void* p); };                // 0xaa5950
struct GameWorld { char pad[0x154]; World* m_world; char pad158[0x2c]; HList m_list; };
struct CharacterPhantomGlue {
    char pad0[0x18];
    void* m_child;
    char pad1c[3];
    bool m_attached;           // +0x1f
    char pad20[0x28];
    Phantom* m_phantom;        // +0x48
    char pad4c[0x40];
    struct Extra { void Attach(GameWorld* w, GameBody* b); }* m_extra;   // +0x8c, 0x622520
    void SuperAttach(GameWorld* w, GameBody* b);           // 0x6138a0
    void vf13(GameWorld* w, GameBody* b);
};
// FUNCTION: 0062dcf0
void CharacterPhantomGlue::vf13(GameWorld* w, GameBody* b) {
    if (m_attached && AssertCheck(L" CharacterPhantomGlue::Attach - Attaching, but not detached!!!! GET JERRYEDS")) __debugbreak();
    SuperAttach(w, b);
    w->m_world->addPhantom(m_child);
    HList& l = w->m_list; l.push_back(b);
    Vec3 pos = Resolve(&g_handleTable[b->m_handle & 0xffff], b->m_handle)->pos;
    Vec4 hkPos;
    Vec3ToVec4(&hkPos, &pos);
    m_phantom->setPosition(hkPos);
    if (m_extra) m_extra->Attach(w, b);
}
