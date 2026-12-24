// STATUS: MATCH
// DOES: [Voice chat] Lets the player call out to the team (events 0x4f to 0x53). The line depends on who has the artifact: the player, his team or the enemy.
// NAME: sr::srPlayer::CallOut_4F
struct WString {
    wchar_t* data;
    void Assign(const wchar_t*);
    WString(const wchar_t* p) { Assign(p); }
    ~WString() throw();
};

struct Vec3 {
    float x, y, z;
};
struct Frame { char pad[0x24]; Vec3 pos; };
struct Transform { void* Get(); int id; };
struct Entity;
typedef Frame* (__thiscall *FrameFn)(Entity*, void*);
struct EntityVTable {
    void* slots[73];
    FrameFn GetFrame;
};
struct Entity {
    EntityVTable* vtable;
    char pad4[0x5c];
    Transform transform;
    char pad64[0xb8c - 0x64];
    int slot;
    int GetSlot() const { return slot; }
};
struct HandleEntry { Entity* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Entity* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Entity* obj = q->obj;
    unsigned tag = q->tag;
    volatile HandleEntry copy;
    copy.obj = obj;
    unsigned current = h;
    copy.tag = tag;
    unsigned __int64 a = copy.tag;
    unsigned __int64 b = current;
    if (a == b) return copy.obj;
    return 0;
}

struct Team {
    unsigned id;
    void SetHandle(unsigned);
    Team(unsigned value) { SetHandle(value); }
    bool IsTypeTwo(const Team&);
    bool CheckFlag(const Team&);
};
struct Mode {
    char pad[0x80];
    Team team;
    bool HasValidHandle();
};
struct ModeHandle { Mode* Get(); };
struct ClassInfo { bool IsAncestorOf(ClassInfo*); };
extern ClassInfo* g_classA;  // 0195417c
extern ClassInfo* g_classB;  // 01954164
extern ClassInfo* g_classC;  // 0195414c
struct Table { int Lookup(int slot, int index); };
struct Game {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual void vc(); virtual void vd(); virtual void ve(); virtual void vf();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual Table* GetTable(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
    virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b();
    virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b();
    virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73();
    virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b();
    virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
    virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
    virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b();
    virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f();
    virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93();
    virtual void v94(); virtual void v95(); virtual void v96(); virtual ModeHandle* GetMode(int);
    virtual void v98(); virtual int ModeCount(); virtual void v9a(); virtual void v9b();
    virtual bool IsSpecial(const unsigned&); virtual void v9d(); virtual void v9e(); virtual void v9f();
    virtual void va0(); virtual void va1(); virtual unsigned GetTeam();
    int pad4;
    ClassInfo* info;
};
extern Game* g_game;
struct Orders {
    void Forward(int event, Entity* source, Entity* target, int a, int b,
                 int c, int d, int e, int entry, const WString& text, Entity* other);
};
Orders* GetOrders();

namespace sr {
struct srPlayer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual void vc(); virtual void vd(); virtual void ve(); virtual void vf();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual Entity* SelectTarget(const Vec3&, int*, int*, bool*);
    char pad4[12];
    unsigned id;
    char pad14[0x11c - 0x14];
    unsigned actor;
    char pad120[8];
    Team team;
    void vf49();
};

// FUNCTION: 0077fd80
void srPlayer::vf49() {
    Entity* source = Resolve(&g_HandleTable[actor & 0xffff], actor);
    if (!source) return;
    Game* game = g_game;
    bool typeTwo = false;
    bool flagged = false;
    bool special = false;
    if (game->ModeCount()) {
        Mode* mode = game->GetMode(0)->Get();
        if (!mode) return;
        if (game->IsSpecial(id)) special = true;
        if (game->info->IsAncestorOf(g_classA)) {
            if (mode->team.IsTypeTwo(team)) typeTwo = true;
            else if (mode->team.CheckFlag(team)) flagged = true;
        } else if (game->info->IsAncestorOf(g_classB)) {
            if (mode->HasValidHandle()) {
                if (team.IsTypeTwo(Team(game->GetTeam()))) typeTwo = true;
                else if (team.CheckFlag(Team(game->GetTeam()))) flagged = true;
            } else {
                flagged = false;
                typeTwo = true;
            }
        } else if (game->info->IsAncestorOf(g_classC)) {
            flagged = false;
            typeTwo = true;
        }
    }

    FrameFn* getFrame = &source->vtable->GetFrame;
    void* transform = source->transform.Get();
    Frame* frame = (*getFrame)(source, transform);
    Vec3 pos;
    pos.x = frame->pos.x;
    pos.y = frame->pos.y;
    pos.z = frame->pos.z;
    int a = 0;
    int b = 0;
    bool selected = false;
    Entity* target = SelectTarget(pos, &a, &b, &selected);
    Table* table = g_game->GetTable();
    int entry = table->Lookup(source->GetSlot(), 0);
    if (typeTwo) {
        if (!special)
            GetOrders()->Forward(0x4f, source, target, a, b, -1, 0, 0, entry, WString(L""), 0);
        else
            GetOrders()->Forward(0x50, source, source, a, b, -1, 0, 0, entry, WString(L""), 0);
    } else if (flagged) {
        if (!selected)
            GetOrders()->Forward(0x51, source, target, a, b, -1, 0, 0, entry, WString(L""), 0);
        else
            GetOrders()->Forward(0x52, source, target, a, b, -1, 0, 0, entry, WString(L""), 0);
    } else {
        GetOrders()->Forward(0x53, source, target, a, b, -1, 0, 0, entry, WString(L""), 0);
    }
}
}
