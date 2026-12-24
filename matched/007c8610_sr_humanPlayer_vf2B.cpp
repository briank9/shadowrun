// STATUS: MATCH
// DOES: [Player] Binds a new character to the human player: camera, controls and HUD.
// NAME: sr::humanPlayer::BindCharacter
// Only low 64-bit stores are used. Avoid requiring a 16-byte aligned stack.
typedef union __declspec(intrin_type) __m128i {
    unsigned __int64 words[2];
} __m128i;
extern "C" __m128i _mm_setzero_si128();
extern "C" void _mm_storel_epi64(__m128i*, __m128i);
extern "C" void __stosd(unsigned long*, unsigned long, unsigned int);
#pragma intrinsic(__stosd)
void __cdecl Log_Lock(void);                     // 0x471d60
void __cdecl Log_Unlock(void);                   // 0x471d80

struct LogCfg {
    char pad_0[9];
    bool on9, onA, onB;                          // +9..+0xb
    char pad_c[0x6c - 0xc];
    int level;                                   // +0x6c
};
struct LogObj {
    LogCfg* cfg;                                 // +0
    int level;                                   // +4
    LogObj(int a, const char* n);                // 0x473140
};
void __cdecl Log_Printf(LogObj* p, const char* fmt, ...);   // 0x472900

extern LogObj* g_bindLog;                        // 0x1957aa0

__forceinline LogObj* BindLog()
{
    LogObj* p = g_bindLog;
    if (p == 0) {
        Log_Lock();
        p = g_bindLog;
        if (p == 0) {
            static LogObj s(1, "humanPlayer:bind");
            p = &s;
            g_bindLog = p;
        }
        Log_Unlock();
    }
    return p;
}

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, const volatile unsigned& h) {
    volatile HandleEntry* q = p;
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

struct Id {
    virtual int Build();
    char name[0x40];
    const char* Name() { if (name[0] == 0) Build(); return name; }
};

__forceinline void* ResolvePre(HandleEntry* p, const volatile unsigned& h) {
    volatile HandleEntry* q = p;
    void* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    unsigned hh = h;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}


#define V4(x) virtual void x##0(); virtual void x##1(); virtual void x##2(); virtual void x##3();
#define V16(x) V4(x##a) V4(x##b) V4(x##c) V4(x##d)

struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& other) {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};
struct Entity {
    char pad_0[0x40];
    float matrix[12];
};
struct Biped {
    int pad_0;
    unsigned short uid;
    char pad_6[0x60 - 6];
    unsigned h;
    char pad_64[0x3b8 - 0x64];
    Vec3 pos;
    char pad_3c4[0xf9c - 0x3c4];
    int state;
    void SetTimestampNow();                     // 0x7a9600
    void Process();                             // 0x7adf50
    void SetIndex(int);                         // 0x966050
};
struct ViewModel {
    char pad_0[0x7c];
    Vec3 first;
    char pad_88[8];
    Vec3 second;
    float field_9c, field_a0;
    void ResetScaleDefault();                    // 0x8f3290
    void SetStateWithDelay(int, float);          // 0x8f2880
};
struct Link {
    void ResetActiveLink();                      // 0x79a4e0
};
struct Camera {
    V16(v0) V16(v1) V4(v20) V4(v24) V4(v28)
    virtual void v2c();
    virtual void v2d();
    virtual void Reset(float);
};
struct Manager {
    char pad_0[0x40];
    unsigned handles[4];
    __forceinline Camera* Lookup(int i) {
        unsigned& h = handles[i];
        return (Camera*)ResolvePre(&g_HandleTable[h & 0xffff], h);
    }
};
struct Slots {
    void SetItemOrClear(int, Camera*);           // 0x4e3560
};
struct Game {
    char pad_0[0x1d8];
    int count0;
    float time0;
    int count1;
    float time1;
};
extern Manager* g_manager;                      // 0x1277b7c
extern Slots* g_slots;                          // 0x1279030
extern Game* g_game;                            // 0x127905c

namespace sr {
struct srPlayer {
    V16(v0)
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual bool IsLocal();
    virtual void v14();
    virtual int PlayerIndex();
    char pad_4[0xc];
    Id id;
    char pad_54[0xc];
    Id userId;
    char pad_a4[0x2e0 - 0xa4];
    unsigned hLink;
    volatile unsigned hViewModel;
    void vf2B(Biped*, bool);                    // 0x77d910
};
struct humanPlayer : srPlayer {
    char pad_2e8[0x548 - 0x2e8];
    bool field_548;
    char pad_549[0xf];
    float duration;
    int count;
    float elapsed;
    char field_564[0x50];
    unsigned long field_5b4[50];
    char pad_67c[0x6a4 - 0x67c];
    volatile bool field_6a4;
    char pad_6a5[0xb];
    volatile bool field_6b0;

    void SetupCamera(float*);                    // 0x7c5cc0
    void InitView();                             // 0x7c7700
    void InitLink();                             // 0x7c7830
    void vf2B(Biped* biped, bool flag);
};
void __cdecl SpawnPlatoonForPlayer(humanPlayer*); // 0x89ebc0

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 007c8610
void humanPlayer::vf2B(Biped* biped, bool flag)
{
    srPlayer::vf2B(biped, flag);

    LogObj* p = BindLog();
    if (p->cfg->on9 || p->cfg->onA || p->cfg->onB) {
        int lv = p->cfg->level;
        if (p->level >= lv) {
            unsigned short uid = biped->uid;
            Log_Printf(p, "add bind %s %s biped UID#%d", id.Name(), userId.Name(), uid);
        }
    }
    __m128i z = _mm_setzero_si128();
    _mm_storel_epi64((__m128i*)(field_564 + 0), z);
    _mm_storel_epi64((__m128i*)(field_564 + 8), z);
    _mm_storel_epi64((__m128i*)(field_564 + 16), z);
    _mm_storel_epi64((__m128i*)(field_564 + 24), z);
    _mm_storel_epi64((__m128i*)(field_564 + 32), z);
    _mm_storel_epi64((__m128i*)(field_564 + 40), z);
    _mm_storel_epi64((__m128i*)(field_564 + 48), z);
    _mm_storel_epi64((__m128i*)(field_564 + 56), z);
    _mm_storel_epi64((__m128i*)(field_564 + 64), z);
    _mm_storel_epi64((__m128i*)(field_564 + 72), z);
    __stosd(field_5b4, 0, 50);
    float time;
    if (flag) {
        biped->SetTimestampNow();
        biped->state = 5;
        biped->Process();
        if (g_game) {
            int c = g_game->count1;
            time = g_game->time1;
            count = J_(c);
        } else {
            count = 1;
            time = 2.0f;
        }
    } else {
        if (g_game) {
            time = g_game->time0;
            count = g_game->count0;
        } else {
            count = 2;
            time = 4.0f;
        }
    }
    elapsed = time;
    duration = time;
    SpawnPlatoonForPlayer(this);
    Manager* mgr = g_manager;
    if (IsLocal()) {
        biped->SetIndex(3);
        if (!field_548) {
            Entity* entity = (Entity*)Resolve(&g_HandleTable[biped->h & 0xffff], biped->h);
            SetupCamera(entity->matrix);
        }
        mgr->Lookup(PlayerIndex())->Reset(0.0f);
        field_6b0 = true;
        field_6a4 = true;
        if (!Resolve(&g_HandleTable[hViewModel & 0xffff], hViewModel))
            InitView();
        if (!Resolve(&g_HandleTable[hLink & 0xffff], hLink))
            InitLink();
        ((Link*)Resolve(&g_HandleTable[hLink & 0xffff], hLink))->ResetActiveLink();
        ((ViewModel*)Resolve(&g_HandleTable[hViewModel & 0xffff], hViewModel))->ResetScaleDefault();
        Slots* slots = g_slots;
        if (slots)
            slots->SetItemOrClear(0, mgr->Lookup(PlayerIndex()));
        ViewModel* view = (ViewModel*)ResolvePre(&g_HandleTable[hViewModel & 0xffff], hViewModel);
        view->SetStateWithDelay(1, 0.0f);
        if (!flag) {
            view->first = biped->pos;
            view->second = biped->pos;
            view->field_9c = 0.0f;
            view->field_a0 = 0.0f;
        }
    } else {
        field_6b0 = false;
        field_6a4 = false;
    }
}
}
