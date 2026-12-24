// STATUS: MATCH
// DOES: [AI] Gives a human player an AI object and puts it into the squad of the players, so that the AI knows him.
// NAME: sr::srPlayerAI::AttachToPlayer
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_11e86d8;

struct WS {
    wchar_t* s;
    WS(const wchar_t* p);                       // 0x467320
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, g_11e86d8); }
};

struct Target;
struct MapHolder { Target* Map_LockedFindHandle(const WS& p, int create); };   // 0x4b7160
extern MapHolder* g_1277b18;

struct HObj;
struct HandleEntry { HObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HObj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    HObj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct PlayerIdentifier { int d[0x50 / 4]; };
struct Id8 { int lo, hi; };

struct Player {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void Activate();                    // 0x80
    int f4;
    char pad_8[0x10 - 8];
    PlayerIdentifier ident;                     // 0x10
    char pad_60[0x118 - 0x60];
    int f118;                                   // 0x118
    unsigned handle;                            // 0x11c
    char pad_120[0x128 - 0x120];
    int links;                                  // 0x128
};

struct AI {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e();
    virtual void SetLinks(int* l);              // 0xfc
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46();
    virtual void Start();                       // 0x11c
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void SetSquad(Target* t);           // 0x1a0
    virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
    virtual void SetOwner(HObj* o);             // 0x220
    int f4;
    char pad_8[0x2e0 - 8];
    int f2e0;                                   // 0x2e0
    char pad_2e4[3];
    bool b2e7;                                  // 0x2e7
    void Class_CollectMatchingLinks(int* l);    // 0x77adb0
};

AI* CreatePlayerAI(const PlayerIdentifier* pid, AI* p);   // 0x89eb00

struct Lookup;
struct Mgr { char pad_0[0x80]; Lookup* lookup; };
extern Mgr* g_1279348;
struct Lookup { AI* Class_LookupOrCreate(const Id8* k); };
__forceinline AI* LookupAI(const Id8& src) { Id8 k = src; return g_1279348->lookup->Class_LookupOrCreate(&k); }   // 0x5d7700


struct Cfg { char pad_0[0x10d]; bool multi; bool IsMulti() const { return multi; } };
extern Cfg* g_1279074;
struct Cfg2 { char pad_0[0x11c]; bool b11c; };
extern Cfg2* g_1277b7c;
struct Sess { char pad_0[0x110]; Id8 key; };
extern Sess* g_127905c;

struct World {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e();
    virtual void AddAI(AI* ai);                 // 0x13c
};
extern World* g_1279d80;

// FUNCTION: 0089ebc0
void AI_SpawnPlatoonForPlayer(Player* p)
{
    Cfg2* c2 = g_1277b7c;
    if (g_1279074->IsMulti() || c2->b11c) {
        bool b = false;
        AI* ai;
        if (c2->b11c) {
            ai = LookupAI(g_127905c->key);
            b = true;
        } else {
            ai = CreatePlayerAI(&p->ident, 0);
        }
        const unsigned& h = p->handle;
        ai->SetOwner(Resolve(&g_HandleTable[h & 0xffff], h));
        int& r118 = p->f118;
        r118 = ai->f4;
        g_1279d80->AddAI(ai);
        if (p)
            p->Activate();
        ai->SetLinks(&p->links);
        if (b) {
            if (p)
                ai->f2e0 = p->f4;
            else
                ai->f2e0 = 0;
            ai->Start();
            ai->Class_CollectMatchingLinks(&p->links);
            ai->b2e7 = true;
        }
        Target* t;
        {
            WS s(L"playerencounter\\playerplatoon\\playersquad");
            t = g_1277b18->Map_LockedFindHandle(s, 0);
        }
        if (t)
            ai->SetSquad(t);
    }
}
