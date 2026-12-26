// STATUS: MATCH
// DOES: [Objects] Finishes a resurrection for a list of dead characters: clears their bleed-out, records what the caster invested in each, and plays the resurrection effects and sounds on both.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                  // 0x11e86d8
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Id {
    union { struct { unsigned lo, hi; }; unsigned __int64 v; };
    Id() {}
    Id(const Id& o) : lo(o.lo), hi(o.hi) {}
};
extern Id g_nullId;                                   // 0x1277b08
inline bool operator!=(const Id& a, const Id& b) { return a.v != b.v; }

struct WS {
    char* s;
    WS(const wchar_t* t);                             // 0x467320
    long* Rc() { return (long*)(s - 4); }
    ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
    bool IsBlank();                                   // 0x466df0
};
bool StartsWithS(WS* s);                              // 0x7fa330

struct Class { bool IsA(void* c); };                  // 0x488ca0
extern void* g_actorClass;                            // 0x1959f38

struct PubInfo {
    void* msgs;
    int capacity, count;
    char text[0x660c];
    PubInfo();                                        // 0x485b10
    ~PubInfo();                                       // 0x485b70
};

struct Thing { char pad[0x120]; Id id; };
Thing* Resource_Load(Id* id, PubInfo* info);          // 0x50cc00

struct Lookup6 { Id Find(int k); };                   // 0x7ecbb0

struct HRef {
    unsigned h;
    void* Get();
    __forceinline void* GetI();
};
struct DataRef {
    unsigned h;
    void* Get();                                      // 0x865bf0
    __forceinline void* GetI();
};

struct M0 { char pad[0x48]; };
struct IdHolder { Id id; };
struct BodyBase : M0, IdHolder {};
struct BodyV {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual bool v4c();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual bool v80();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
    virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33();
    virtual void vd0(int k);
};
struct Body : BodyV {
    char pad_4[0xc];
    BodyBase base;          // +0x10
    char pad_60[0x1c8 - 0x60];
    Id id;                  // +0x1c8
    int State();                                      // 0x7c3110
};


struct Data {
    char pad_0[0x110];
    Id idA;                 // +0x110
    Id idB;                 // +0x118
    Id id120;               // +0x120
    Id id128;               // +0x128
    char pad_130[0xc];
    float f13c;             // +0x13c
};

struct Thing3 { char pad[0x130]; WS s130; WS s134; };

struct Actor;
struct Event {
    virtual void v00(); virtual void v01();
    virtual void Fire();
    virtual void v03(); virtual void v04(); virtual void v05();
    virtual void Set(void* r);
    virtual void Set2(int z, Actor* o, Actor* a, void* p1, void* p2, void* p3, void* p4, void* p5, int k, int z2);
    char pad_4[0x80];
    int f84;
    char pad_88[0x100 - 0x88];
    static void* operator new(unsigned n);            // 0x71e280
    static void operator delete(void* p);
    Event(const Id* id, const int& x, int a, int b, void* pos, int c, int d, void (*fn)());   // 0x7f9f50
};
void EventCallback();                                 // 0x7fc340

struct BleedOut {
    int d[10];
    static void* operator new(unsigned n);            // 0x71e4a0
    static void operator delete(void* p);
    BleedOut(Actor* o, int a, int b, Id x, Id y, int c);   // 0x948650
};

struct Game {
    char pad[0x10d];
    char b10d;
    void QueueApply(BleedOut* b);                     // 0x7249d0
};
extern Game* g_game;                                  // 0x1279074

struct OrderMgr {
    void Resolve(int k, Actor* o, Actor* a, int b, int c, int d, int e, int f, int g, const WS& s, int h);   // 0x8ab490
};
OrderMgr* GetOrderMgr();                              // 0x8a3160

struct Holder { int d; void* Get(); };                       // 0x71ea70
struct Anchor { char pad[0x90]; char pos[0x10]; char* Pos() { return pos; } };
struct AnchorRef { int d; Anchor* Get(); };                  // 0x4ce200

struct Actor {
    virtual void s000();
    virtual void s001();
    virtual void s002();
    virtual void s003();
    virtual void s004();
    virtual void s005();
    virtual void s006();
    virtual void s007();
    virtual void s008();
    virtual void s009();
    virtual void s00a();
    virtual void s00b();
    virtual void s00c();
    virtual void s00d();
    virtual void s00e();
    virtual void s00f();
    virtual void s010();
    virtual void s011();
    virtual void s012();
    virtual void s013();
    virtual void s014();
    virtual void s015();
    virtual void s016();
    virtual void s017();
    virtual void s018();
    virtual void s019();
    virtual void s01a();
    virtual void s01b();
    virtual void s01c();
    virtual void s01d();
    virtual void s01e();
    virtual void s01f();
    virtual void s020();
    virtual void s021();
    virtual void s022();
    virtual void s023();
    virtual void s024();
    virtual void s025();
    virtual void* v98(Actor* a, Actor* b, int c, int d, int e, int f, int g, int h);
    virtual void s027();
    virtual void s028();
    virtual void s029();
    virtual void s02a();
    virtual void s02b();
    virtual void s02c();
    virtual void s02d();
    virtual void s02e();
    virtual void s02f();
    virtual void s030();
    virtual void s031();
    virtual void s032();
    virtual void s033();
    virtual void s034();
    virtual void s035();
    virtual void s036();
    virtual void s037();
    virtual void s038();
    virtual void s039();
    virtual void s03a();
    virtual void s03b();
    virtual void s03c();
    virtual void s03d();
    virtual void s03e();
    virtual void s03f();
    virtual void s040();
    virtual void s041();
    virtual void s042();
    virtual void s043();
    virtual void s044();
    virtual void s045();
    virtual void s046();
    virtual void s047();
    virtual void s048();
    virtual void s049();
    virtual void s04a();
    virtual void s04b();
    virtual void s04c();
    virtual void s04d();
    virtual void s04e();
    virtual void s04f();
    virtual void s050();
    virtual void s051();
    virtual void s052();
    virtual void s053();
    virtual void s054();
    virtual void s055();
    virtual void s056();
    virtual void s057();
    virtual void s058();
    virtual void s059();
    virtual void s05a();
    virtual void s05b();
    virtual void s05c();
    virtual void s05d();
    virtual void s05e();
    virtual void s05f();
    virtual void s060();
    virtual void s061();
    virtual void s062();
    virtual void s063();
    virtual void s064();
    virtual void s065();
    virtual void s066();
    virtual void s067();
    virtual void s068();
    virtual void s069();
    virtual void* v1a8(WS* s);
    virtual void* v1ac(WS* s);
    virtual void s06c();
    virtual void s06d();
    virtual void s06e();
    virtual void s06f();
    virtual void s070();
    virtual void s071();
    virtual void s072();
    virtual void s073();
    virtual void s074();
    virtual void s075();
    virtual void s076();
    virtual void s077();
    virtual void s078();
    virtual void s079();
    virtual void s07a();
    virtual void s07b();
    virtual void s07c();
    virtual void s07d();
    virtual void s07e();
    virtual void s07f();
    virtual void s080();
    virtual void s081();
    virtual void s082();
    virtual void s083();
    virtual void s084();
    virtual void s085();
    virtual void s086();
    virtual void v21c(Actor* a, void* self);
    virtual void s088();
    virtual void s089();
    virtual void s08a();
    virtual void s08b();
    virtual void s08c();
    virtual void s08d();
    virtual void s08e();
    virtual void s08f();
    virtual void s090();
    virtual void s091();
    virtual void s092();
    virtual void s093();
    virtual void s094();
    virtual void s095();
    virtual void s096();
    virtual void s097();
    virtual void s098();
    virtual void s099();
    virtual void s09a();
    virtual void s09b();
    virtual void s09c();
    virtual void s09d();
    virtual void s09e();
    virtual void s09f();
    virtual void s0a0();
    virtual void s0a1();
    virtual void s0a2();
    virtual void s0a3();
    virtual void s0a4();
    virtual void s0a5();
    virtual void s0a6();
    virtual void s0a7();
    virtual void s0a8();
    virtual void s0a9();
    virtual void s0aa();
    virtual void s0ab();
    virtual void s0ac();
    virtual void s0ad();
    virtual void s0ae();
    virtual void s0af();
    virtual void s0b0();
    virtual void s0b1();
    virtual void s0b2();
    virtual void v2cc(int a, int b);
    int f4;
    Class* cls;             // +0x8
    char pad_c[0x1c - 0xc];
    HRef h1c;               // +0x1c
    char pad_20[0x28 - 0x20];
    unsigned flags;         // +0x28
    bool Flag3() const { return (flags >> 3) & 1; }
    char pad_2c[0x60 - 0x2c];
    AnchorRef anchor;       // +0x60
    char pad_64[0x80 - 0x64];
    int f80;                // +0x80
    char pad_84[0x2d8 - 0x84];
    char b2d8;              // +0x2d8
    char pad_2d9[0x314 - 0x2d9];
    Holder holder;          // +0x314
    char pad_318[0x904 - 0x318];
    char b904;              // +0x904
    char pad_905[0x924 - 0x905];
    char b924;              // +0x924
    char pad_925[0x998 - 0x925];
    float f998;             // +0x998
    char pad_99c[0xe90 - 0x99c];
    char pair[0x100];       // +0xe90
    HRef hf90;              // +0xf90
    bool IsBelow(void* b);                            // 0x8dc7e0
    void CopyPair(void* p);                           // 0x865da0
    int* GetX(int* tmp);                            // 0x8de190
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* ResolveMid(HandleEntry* p, const unsigned& h) {
    HandleEntry* q = p;
    void* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
__forceinline void* GetH(const HRef& r) { return ResolveMid(&g_HandleTable[r.h & 0xffff], r.h); }

__forceinline void* HRef::GetI() { return ResolveMid(&g_HandleTable[h & 0xffff], h); }
__forceinline void* DataRef::GetI() { return ResolveMid(&g_HandleTable[h & 0xffff], h); }

struct Finder {
    int d;
    Finder() : d(0) {}
    Actor* Find(unsigned short id);                   // 0x48e550
    __forceinline Actor* Get(unsigned short id) { return Find(id); }
};

struct Pair3 {
    int d[3];
    static void* operator new(unsigned n);            // 0x4014fb
    Pair3(Actor* o, int a, int b) throw();            // 0x865b00
};
struct LNode { LNode* next; LNode* prev; Pair3* v; };
struct PList {
    int alloc;
    LNode* head;
    int size;
    LNode* Buynode(LNode* next, LNode* prev, Pair3* const& v);   // 0x866c30
    void Incsize(unsigned n);                                    // 0x8664b0
    static LNode*& Prev(LNode* p) { return p->prev; }
    static LNode*& Next(LNode* p) { return p->next; }
    LNode* End() { return head; }
    void push_back(Pair3* const& v) {
        LNode* p = head;
        LNode* n = Buynode(p, Prev(p), v);
        Incsize(1);
        Prev(p) = n;
        Next(Prev(n)) = n;
    }
};

struct IdList { unsigned short* ids; int count; unsigned short& operator[](int i) { return ids[i]; } };

struct Self {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a();
    virtual void vac(Actor* o);
    char pad_4[0x1c - 4];
    DataRef h1c;            // +0x1c
    char pad_20[0x38 - 0x20];
    HRef h38;               // +0x38
    char pad_3c[0xd8 - 0x3c];
    PList list;             // +0xd8
    bool Reach(Actor* a, Actor* o, int z);            // 0x867540
    void Process(IdList* l, int a2, int a3);
};

// FUNCTION: 00867f40
void Self::Process(IdList* l, int a2, int a3)
{
    int n = l->count;
    Actor* A = (Actor*)GetH(h38);
    void* B = GetH(A->h1c);
    Body* C = (Body*)GetH(A->hf90);
    Data* D = (Data*)h1c.GetI();
    if (n > 0) {
        for (int i = 0; i < n; i++) {
            Finder f;
            Actor* obj = f.Get((*l)[i]);
            Body* E = (Body*)GetH(obj->hf90);
            if (E == 0 || obj == 0)
                continue;
            if (Reach(A, obj, 0))
                continue;
            if (C) {
                BodyBase* bb = &C->base;
                const IdHolder* h = bb;
                const Id* p = &h->id;
                if (E->id != *p) {
                    if (C->v4c())
                        C->vd0(0x14);
                    if (E->v80() && C->v4c() && C->v80()) {
                        int sc = C->State();
                        int se = E->State();
                        if ((sc == 1 && se == 0) || (se == 1 && sc == 0))
                            C->vd0(0x23);
                    }
                }
            }
            Game* g = g_game;
            if (g->b10d && obj->b2d8 && !obj->Flag3())
                g->QueueApply(new BleedOut(obj, 0, 0, g_nullId, g_nullId, 0));
            obj->b904 = 0;
            float ft = D->f13c;
            obj->f998 = ft;
            if (obj->holder.Get() != A)
                obj->v21c(A, this);
            {
                WS s(L"");
                GetOrderMgr()->Resolve(0x6e, obj, A, -1, 0, -1, 0, 0, 0, s, 0);
            }
            Pair3* pr = new Pair3(obj, a2, a3);
            Pair3* entry = pr;
            list.push_back(entry);
            A->v2cc(a2, a3);
            if (A->IsBelow(B)) {
                Game* g2 = g_game;
                if (g2->b10d && !obj->Flag3()) {
                    obj->CopyPair(A->pair);
                    g2->QueueApply(new BleedOut(obj, 1, 1, D->idB, D->idA, 1));
                }
            }
            if (g->b10d && obj->IsBelow(B))
                vac(obj);
            Lookup6* lk = (Lookup6*)obj->h1c.Get();
            Id t = D->id120;
            Actor* __restrict revived = obj;
            revived->b924 = 0;
            Id out = lk->Find(6);
            if (out != g_nullId) {
                PubInfo info;
                Thing* th = Resource_Load(&out, &info);
                Id tid = th->id;
                if (tid != g_nullId)
                    t = tid;
            }
            if (t != g_nullId) {
                void* pos = A->anchor.Get()->Pos();
                int tmp;
                Event* ev = new Event(&t, *A->GetX(&tmp), 3, 0, pos, 0, 0, EventCallback);
                ev->Set(obj->v98(obj, obj, 0, 0, 0, 0, 1, 0));
                ev->f84 = obj->f80;
                ev->Fire();
            }
            const Id* pid = &D->id128;
            if (*pid != g_nullId) {
                void* pX = 0;
                void* pY = 0;
                void* pZ = 0;
                Thing3* q = (Thing3*)h1c.Get();
                WS* s0 = &q->s130;
                if (!s0->IsBlank() && A->cls->IsA(g_actorClass)) {
                    if (StartsWithS(s0)) {
                        void* r = A->v1a8(s0);
                        if (r) pY = r;
                    } else {
                        void* r = A->v1ac(s0);
                        if (r) pX = r;
                    }
                }
                WS* s1 = &q->s134;
                if (!s1->IsBlank() && obj->cls->IsA(g_actorClass) && StartsWithS(s1)) {
                    void* r = obj->v1a8(s1);
                    if (r) pZ = r;
                }
                Event* ev = new Event(pid, 0x3b, 3, 0, 0, 0, 0, EventCallback);
                ev->Set2(0, obj, A, pY, pX, pY, pX, pZ, 1, 0);
                ev->f84 = A->f80;
                ev->Fire();
            }
        }
    }
}
