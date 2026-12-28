// STATUS: MATCH
// DOES: [Game modes] Capture the flag: gives every active player the HUD markers that are still missing, two on the flag and one at a fixed place on the map, with texts that depend on the own team.
// NAME: sr::srGameTypeCTF::AddNavPoints
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
extern const float g_zero;

struct WString {
    wchar_t* p;
    void Assign(wchar_t*);
    explicit WString(wchar_t* str) { Assign(str); }
    static void Free(void* data) { Mem_FreeOrRelease(data, g_heap); }
    ~WString() {
        if (p && InterlockedDecrement((long*)p - 1) == 0)
            Free((long*)p - 1);
    }
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Zero() {
        static Vec3 zero(g_zero, g_zero, g_zero);
        return zero;
    }
};
struct __declspec(align(16)) Color {
    float r, g, b, a;
    Color(float r, float g, float b, float a) : r(r), g(g), b(b), a(a) {}
    static const Color& Clear() {
        static Color zero(0, 0, 0, 0);
        return zero;
    }
};
struct Owner;
struct HandleEntry { Owner* object; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct Point { char pad[0x94]; bool active; };
struct HUDNavPoint {
    Point* Find(int);
    int Add(Owner*, const WString&, const Vec3&, int, const Color&, const Color&,
            const Color&, const Color&, double, double, double, double, bool, bool);
    __forceinline int Attached(Owner* owner, const WString& name) {
        Color c(1.0f, 1.0f, 1.0f, 0.8f);
        return Add(owner, name, Vec3::Zero(), 2, c, c, c, c, -1, 0, -1, -1, true, true);
    }
    __forceinline int Fixed(const Vec3& pos, const WString& name) {
        const Color& clear = Color::Clear();
        Color c(1.0f, 1.0f, 1.0f, 0.8f);
        return Add(0, name, pos, 8, c, c, c, clear, -1, 0, 999999, 0.5, true, true);
    }
};

#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define V16(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)
struct Player {
    V16(a) V16(b)
    virtual bool IsActive();
    char pad[0x564 - 4];
    int slots[3];
    HUDNavPoint* GetHUD();
    void Insert(int, int);
};
struct Players { char pad[0x10]; int Count(); Player* Get(int); };
struct Team { char pad[0x1c]; Players players; int id; };
struct TeamId { int value; };
struct Location { Vec3 GetPosition(); };
struct World { char pad[0x248]; Location* location; };
struct Label { unsigned code; wchar_t* Decode(); };
struct Scene {
    V16(a) V16(b) V16(c)
    virtual void d0(); virtual void d1();
    virtual TeamId GetTeamId();
    virtual void d3();
    virtual int TeamCount();
    V4(e) V4(f)
    virtual void g0(); virtual void g1(); virtual void g2();
    virtual World* GetWorld();
    char pad[0x3d4 - 4];
    Label labels[5];
    char pad3e8[0x408 - 0x3e8];
    unsigned handle;
    Team* GetTeam(int);
    void UpdateEntitiesRender();
};

// FUNCTION: 00768100
void Scene::UpdateEntitiesRender() {
    World* world = GetWorld();
    // Snapshot the handle before adding markers for each active player.
    volatile HandleEntry* q = &g_HandleTable[handle & 0xffff];
    Owner* owner = q->object;
    unsigned tag = q->tag;
    HandleEntry entry;
    volatile HandleEntry& result = entry;
    result.object = owner;
    unsigned h = handle;
    result.tag = tag;
    unsigned __int64 a = result.tag;
    unsigned __int64 b = h;
    if (a != b || !entry.object)
        return;

    Vec3 pos;
    Location* loc = world->location;
    pos = loc->GetPosition();
    int n = TeamCount();
    for (int i = 0; i < n; ++i) {
        Team* team = GetTeam(i);
        Players& players = team->players;
        int m = players.Count();
        int teamId = team->id;
        bool other = true;
        if (teamId == GetTeamId().value)
            other = false;
        for (int j = 0; j < m; ++j) {
            Player* player = players.Get(j);
            if (player && player->IsActive()) {
                int key = player->slots[0];
                HUDNavPoint* hud = player->GetHUD();
                if (hud && !hud->Find(key)) {
                    int id = hud->Attached(entry.object, WString((other ? labels[0] : labels[1]).Decode()));
                    hud->Find(id)->active = true;
                    player->Insert(0, id);
                }
                key = player->slots[2];
                hud = player->GetHUD();
                if (hud && !hud->Find(key)) {
                    int id = hud->Attached(entry.object, WString((other ? labels[2] : labels[1]).Decode()));
                    hud->Find(id)->active = true;
                    player->Insert(2, id);
                }
                key = player->slots[1];
                hud = player->GetHUD();
                if (hud && !hud->Find(key)) {
                    int id = hud->Fixed(pos, WString((other ? labels[3] : labels[4]).Decode()));
                    hud->Find(id)->active = true;
                    player->Insert(1, id);
                }
            }
        }
    }
}
