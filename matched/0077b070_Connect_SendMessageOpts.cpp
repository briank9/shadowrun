// STATUS: MATCH
// DOES: [AI] Creates a character with an AI at a place in the world, gives both a name and puts them into an encounter, platoon and squad.
// NAME: AI_SpawnCharacter
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_Heap;
inline void Free(void* p) { Mem_FreeOrRelease(p, g_Heap); }

// The two conditional copies below keep VS2005 from rotating the registers in the squad path.
template<class T> inline T Tn(T v) { return v ? v : v; }

struct StrBuf {
    wchar_t* p;
    StrBuf* Assign(const wchar_t*);
    bool Blank() const;                               // 0x466dc0
};
struct String : StrBuf {
    String() { p = 0; }
    String(const wchar_t* s) { Assign(s); }           // 0x467320
    long* Rc() const { return (long*)p - 1; }
    ~String() {
        if (p && !InterlockedDecrement(Rc())) Free(Rc());
    }
    String& operator=(const String& other) {
        if (p && !InterlockedDecrement(Rc())) Free(Rc());
        p = other.p;
        if (p) {
            long* rc = Rc();
            InterlockedIncrement(rc);
        }
        return *this;
    }
    String& operator=(const wchar_t*);                // 0x467860
    String& operator+=(const wchar_t*);               // 0x4010fa
};
struct TempString : StrBuf {
    TempString(const wchar_t* s) { Assign(s); }       // 0x467320
    ~TempString() throw();                            // 0x40114f
};
bool IntToWString(String*, int);                      // 0x488ab0
int Format(wchar_t*, const wchar_t*, ...);            // 0x7704e0

#define V2(n) virtual void n##0(); virtual void n##1();
#define V4(n) V2(n##a) V2(n##b)
#define V8(n) V4(n##a) V4(n##b)
#define V16(n) V8(n##a) V8(n##b)
#define V32(n) V16(n##a) V16(n##b)
#define V64(n) V32(n##a) V32(n##b)
struct Connection;
struct Vec3;
struct Euler;
struct HandleObj;
struct Pair {
    int a, b;
    bool operator!=(const Pair& o) const { return a != o.a || b != o.b; }
};
extern Pair g_None;
struct Alignment { int id; };
struct Entity {
    V32(a) V16(b) V8(c) V2(d) virtual void v58();
    virtual void SetAlignment(Alignment*);            // +0xec
    virtual void InitAlignment(Alignment*);           // +0xf0
};
struct Group {
    V64(a) V8(b) V4(c) V2(d) virtual void v78();
    virtual void Add(Group*);                         // +0x13c
    void SetName(const StrBuf&) throw();              // 0x5cd670
};
struct Agent {
    V64(a) V4(b) V2(c) virtual void v70();
    virtual void Init();                              // +0x11c
    virtual void InitExtra();                         // +0x120
    V16(d) V8(e) V4(f) V2(g) virtual void v103();
    virtual void Join(Group*);                        // +0x1a0
    V16(h) V4(i) virtual void v125();
    virtual const void* GetId();                      // +0x1f8
    V8(j) virtual void v135();
    virtual void Attach(Entity*);                     // +0x220
    char pad4[0x16c - 4];
    String name;
    char pad170[0x438 - 0x170];
    String squad;
    int Lookup(const Pair&);                          // 0x777c60
    void SetActive(int);                              // 0x7794a0
    void Collect(Alignment*);                         // 0x77adb0
    void Bind(Entity*);                               // 0x777f40
};
struct World {
    V64(a) V8(b) V4(c) V2(d) virtual void v78();
    virtual void Add(Agent*);
};
extern World* g_World;
struct Game {
    V32(a) V16(b) V4(c) virtual void v52();
    virtual bool NotifyEnabled();
    virtual void Notify(Entity*);
};
extern Game* g_Game;
struct Registry {
    void Register(void*, const StrBuf&);              // 0x4b8060
    Group* Find(const StrBuf&, bool);                 // 0x4b7160
};
extern Registry* g_Registry;
struct Factory { Agent* Get(const Connection&); };    // 0x5d7700
struct Manager { char pad[0x80]; Factory* factory; };
extern Manager* g_Manager;
struct Scene {
    Entity* CreateEntity(const void*, Vec3*, Euler*, HandleObj*, int); // 0x4f1db0
};
extern Scene* g_Scene;
extern int g_Dynamic;
Group* Platoon_Create(int);
Group* Squad_Create(int);

// Create an entity for an AI agent and assign it to its encounter or the root group.
// FUNCTION: 0077b070
Entity* Connect_SendMessageOpts(const Connection& conn, Vec3* pos, Euler* ang, bool direct, Alignment* alignment, bool init,
                                const Pair& pair, HandleObj* target, const String& entityName,
                                const String& agentName, bool extra)
{
    bool generated = false;
    Agent* agent = g_Manager->factory->Get(conn);
    if (init) {
        agent->Init();
        if (extra) agent->InitExtra();
        if (pair != g_None) agent->SetActive(agent->Lookup(pair));
        else if (!extra) agent->Collect(alignment);
    }
    Scene* scene = g_Scene;
    Entity* entity = scene->CreateEntity(agent->GetId(), pos, ang, target, 1);
    agent->Bind(entity);
    String name, aiName;
    if (!entityName.Blank()) name = entityName;
    if (!agentName.Blank()) aiName = agentName;
    if (name.Blank()) {
        name = L"dynamic";
        String suffix;
        IntToWString(&suffix, g_Dynamic);
        generated = true;
        name += suffix.p;
    }
    if (aiName.Blank()) {
        aiName = L"dynamicai";
        String suffix;
        IntToWString(&suffix, g_Dynamic);
        aiName += suffix.p;
        generated = true;
    }
    if (generated) ++g_Dynamic;
    g_Registry->Register(entity, name);
    entity->InitAlignment(alignment);
    entity->SetAlignment(alignment);
    g_Registry->Register(agent, aiName);
    agent->name = aiName;
    agent->Attach(entity);
    if (direct) {
        g_World->Add(agent);
    } else {
        Group* squad;
        const String& squadName = agent->squad;
        if (squadName.Blank()) {
            squad = g_Registry->Find(String(L"boundencounter\\boundplatoon\\boundsquad"), true);
        } else {
            String path(L"boundencounter");
            wchar_t label[64];
            Format(label, L"alignment_%d", Tn(alignment->id));
            path += L"\\";
            path += label;
            path += L"\\";
            path += Tn(squadName.p);
            Group* found = g_Registry->Find(path, false);
            if (!found) {
                path = L"boundencounter";
                path += L"\\";
                path += label;
                Group* platoon = g_Registry->Find(path, false);
                if (!platoon) {
                    Group* encounter = g_Registry->Find(TempString(L"boundencounter"), true);
                    platoon = Platoon_Create(4);
                    platoon->SetName(TempString(label));
                    encounter->Add(platoon);
                }
                Group* created = Squad_Create(4);
                created->SetName(squadName);
                platoon->Add(created);
                found = created;
            }
            squad = found;
        }
        agent->Join(squad);
    }
    Game* game = g_Game;
    if (game->NotifyEnabled() && !init) game->Notify(entity);
    return entity;
}
