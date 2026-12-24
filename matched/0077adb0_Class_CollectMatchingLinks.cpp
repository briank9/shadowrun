// STATUS: MATCH (hand-written vector with _Insert_n defined noinline in this file: the compiler then knows &cand does not escape and keeps first/last in ebx/edi across calls)
// DOES: [AI] Picks a load-out preference for the AI at random, by weight, from those that suit its race and are not in use yet.
// NAME: AI_ChooseLoadOutPref

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
void* __stdcall Mem_Alloc(unsigned n, void* heap);

struct Hnd { int a; int b; };
extern Hnd g_nullHnd;   // 0x1277b08

struct Table { __declspec(noalias) bool CheckFlag(int p); };   // 0x4e9f30

struct NodeList {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    __declspec(noalias) virtual void Release();          // +0x1c
    int f4, f8, fc;
    Hnd hnd;                         // +0x10
    char pad_18[0x58 - 0x18];
    int weight;                      // +0x58
    bool flag;                       // +0x5c
    char pad_5d[3];
    Table tbl;                       // +0x60
};

struct LVec {
    int alval; NodeList** _Myfirst; NodeList** _Mylast; NodeList** _Myend;
    typedef NodeList** iterator;
    LVec() : _Myfirst(0), _Mylast(0), _Myend(0) {}
    ~LVec() { if (_Myfirst != 0) Mem_FreeOrRelease(_Myfirst, DAT_011e86d8); }
    unsigned size() const { return _Myfirst == 0 ? 0 : _Mylast - _Myfirst; }
    unsigned capacity() const { return _Myfirst == 0 ? 0 : _Myend - _Myfirst; }
    iterator begin() { return _Myfirst; }
    iterator end() { return _Mylast; }
    void _Insert_n(iterator w, unsigned n, NodeList* const& v);
    void push_back(NodeList* const& v) {
        if (size() < capacity()) { *_Mylast = v; ++_Mylast; }
        else _Insert_n(end(), 1, v);
    }
};
__declspec(noinline) void LVec::_Insert_n(iterator w, unsigned n, NodeList* const& v)
{
    NodeList* t = v;
    unsigned cap = capacity();
    if (n == 0) return;
    if (cap < size() + n) {
        cap = cap + cap / 2;
        if (cap < size() + n) cap = size() + n;
        NodeList** nv = (NodeList**)Mem_Alloc(cap * 4, DAT_011e86d8);
        NodeList** q = nv;
        for (NodeList** p = _Myfirst; p != w; ++p) *q++ = *p;
        for (unsigned i = 0; i < n; ++i) *q++ = t;
        for (NodeList** p = w; p != _Mylast; ++p) *q++ = *p;
        n += size();
        if (_Myfirst) Mem_FreeOrRelease(_Myfirst, DAT_011e86d8);
        _Myend = nv + cap; _Mylast = nv + n; _Myfirst = nv;
    } else {
        for (NodeList** p = _Mylast; p != w; ) { --p; p[n] = *p; }
        for (unsigned i = 0; i < n; ++i) w[i] = t;
        _Mylast += n;
    }
}
struct HVec {
    int alval; Hnd* _Myfirst; Hnd* _Mylast; Hnd* _Myend;
    typedef Hnd* iterator;
    unsigned size() const { return _Myfirst == 0 ? 0 : _Mylast - _Myfirst; }
    iterator begin() { return _Myfirst; }
    iterator end() { return _Mylast; }
    Hnd& operator[](unsigned i) { return _Myfirst[i]; }
};

struct Game { __declspec(noalias) bool CheckStateMatch(NodeList* n, int p); };   // 0x752a80
extern Game* g_game;   // 0x127905c

struct Mgr {
    HVec used;                       // +0x0
    __declspec(noalias) void PushBack(Hnd* h);           // 0x51d060
};
extern Mgr* g_mgr;     // 0x19541b8

__declspec(noalias) int Rand_NextWord();   // 0x487f60

struct Scene {
    char pad_0[0x340];
    NodeList* list;                  // +0x340
    HVec entries;                    // +0x344
    char pad_354[0x358 - 0x354];
    volatile Hnd hnd;                // +0x358
    __declspec(noalias) NodeList* Load(Hnd* id);         // 0x777c60
    __declspec(noalias) void SetActiveNodeList(NodeList* l);   // 0x7794a0
    void CollectMatchingLinks(int p);
};

// FUNCTION: 0077adb0
void Scene::CollectMatchingLinks(int p)
{
    bool found = false;
    if (entries.size() == 0) {
        list->Release();
        list = 0;
        hnd.a = g_nullHnd.a; hnd.b = g_nullHnd.b;
    }
    LVec cand;
    int total = 0;
    Game* g = g_game;
    if (!g)
        SetActiveNodeList(Load(&entries[0]));
    for (int pass = 0; ; ) {
        HVec::iterator end = entries.end();
        for (HVec::iterator e = entries.begin(); e != end; ++e) {
            HVec::iterator ue = g_mgr->used.end();
            HVec::iterator u = g_mgr->used.begin();
            if (u != ue) { int a = e->a; int b = e->b;
            for (; u != ue; ++u) {
                if (a == u->a && b == u->b) goto next;
            } 
            }
            {
            NodeList* n = Load(&*e);
            if (pass == 0 && !g->CheckStateMatch(n, p)) {
                n->Release();
            } else if (n->tbl.CheckFlag(p)) {
                n->Release();
            } else if (n->weight == 0) {
                n->Release();
            } else {
                total += n->weight;
                cand.push_back(n);
            }
            }
        next:;
        }
        if (cand.size() != 0 && total != 0) break;
        if (++pass >= 2) break;
    }
    if (cand.size() == 0 || total == 0) return;
    {
        int r = Rand_NextWord() % total;
        LVec::iterator it;
        for (it = cand.begin(); it != cand.end(); ++it) {
            r -= (*it)->weight;
            if (r < 0) {
                if ((*it)->flag) g_mgr->PushBack(&(*it)->hnd);
                SetActiveNodeList(*it);
                found = true;
                *it = 0;
                break;
            }
        }
        for (it = cand.begin(); it != cand.end(); ++it) {
            if (*it) (*it)->Release();
        }
        if (!found)
            SetActiveNodeList(Load(&entries[0]));
    }
}
