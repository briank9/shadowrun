// STATUS: MATCH
// DOES: [Debug] Writes a death into the log for statistics, with the places of killer and victim.
// NAME: sr::Object::LogDeath
// Log macro as written: block-local Session*/Vec3/tick per expansion and a `static LogChannel* volatile cache`
// (double-checked lock). The volatile static keeps the three expansions apart and turns stack packing off.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct WideString {
    wchar_t* data;
    WideString(const wchar_t* name) { Assign(name); }
    void Assign(const wchar_t*);             // 0x467320
    ~WideString() throw();                  // 0x40114f
};
struct String467360 {
    char* data;
    String467360(const char*);                    // 0x467360
    String467360& operator=(const String467360&) throw(); // 0x438c00
    ~String467360() {
        if (data && InterlockedDecrement((long*)(data - 4)) == 0)
            Mem_FreeOrRelease(data - 4, g_heap);
    }
};
struct TempString : String467360 {
    ~TempString() throw();                  // 0x40152d
};
TempString ToNarrow(const WideString&);      // 0x469760
struct LogChannel {
    int d[3];
    LogChannel(int, const char*);           // 0x473140
    bool Enabled();                        // 0x43e760
};
void LogLock();
void LogUnlock();
void Log_PrintFormatted(LogChannel*, const char*, ...);

struct Vec3 { float x, y, z; };
struct Category {
    int value;
    Category* Set(int);                     // 0x4e8df0
    bool IsTypeTwo(Category*);              // 0x4e9f90
    bool CheckFlag(Category*);              // 0x4e9f30
};
struct Key {
    unsigned lo, hi;
    Key() : lo(0), hi(0x80000000) {}
    __forceinline bool Invalid() const { return lo == 0 && hi == 0x80000000; }
};
struct IdData {
    char name[0x44];
    Key key;
    IdData() { name[0] = 0; }
};
struct PlayerId : IdData {
    virtual void v00();
    void Copy(const PlayerId*);             // 0x412680
    bool IsDefault() const;                 // 0x409420
};
struct Session { char pad[0xc8]; int tick; };
extern Session* g_session;
struct Entry { char pad[0x10]; PlayerId id; };
struct EntryHandle { unsigned h; Entry* Get(); }; // 0x71eac0
struct ObjectHandle { unsigned h; void* Get(); }; // 0x71ea70
struct ClassInfo { bool IsAncestorOf(ClassInfo*); }; // 0x488ca0
extern ClassInfo* g_playerClass;
struct Object { char pad[8]; ClassInfo* type; };
struct Model { char pad[0x24]; int key; };
struct EncodedName { const wchar_t* Get(); }; // 0x4ea990
struct Match { char pad[0x20]; EncodedName name; };
struct NameTable { Match* Find(int*, float, int); }; // 0x58ceb0
extern NameTable* g_names;

namespace Adept {
struct PlayerIdentifier;
struct Registry { PlayerIdentifier* Lookup(const PlayerId*); }; // 0x71e720
extern Registry* g_registry;
struct PlayerIdentifier {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
  virtual WideString* GetName();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
  virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
  virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
  virtual void v46(); virtual void v47(); virtual void v48();
  virtual Model* GetModel(int);
    char pad04[0x80 - 4];
    Category category;
    char pad84[0x2d8 - 0x84];
    bool hidden;
    char pad2d9[0x314 - 0x2d9];
    ObjectHandle owner;
    char pad318[0xf90 - 0x318];
    EntryHandle entry;
    void Position(Vec3*);                         // 0x7ab420
    bool Active();                           // 0x7ade20
    int GetValue();                          // 0x7b0350
    void ctor_dtor(const PlayerId*, Object*, bool, int, int);
};

// Each branch owns a channel.
// Retain the original format at 0xf5d874, including its extra %d.
#define LOG_EVENT() do { \
    Session* session = g_session; \
    Vec3 otherPos; other->Position(&otherPos); \
    Vec3 selfPos; self->Position(&selfPos); \
    static LogChannel* volatile cache; \
    LogChannel* log = cache; \
    if (!log) { \
        LogLock(); \
        log = cache; \
        if (!log) { \
            static LogChannel channel(1, "srm:death"); \
            log = &channel; \
            cache = log; \
        } \
        LogUnlock(); \
    } \
    if (log->Enabled()) { \
        int tick = session->tick; \
        const wchar_t* otherName = other->GetName()->data; \
        const wchar_t* selfName = self->GetName()->data; \
        Log_PrintFormatted(log, "%S,%f,%f,%f,%d,%S,%f,%f,%f,%d%d,%d,%d,%d,%d", \
            selfName, selfPos.x, selfPos.y, selfPos.z, self->GetValue(), \
            otherName, otherPos.x, otherPos.y, otherPos.z, other->GetValue(), \
            team.value, event, tick, other->Active()); \
    } \
} while (0)

// FUNCTION: 008debe0
void PlayerIdentifier::ctor_dtor(const PlayerId* id, Object* object, bool skip, int unused, int event)
{
    PlayerIdentifier* self = 0;
    PlayerId current;
    Category team;
    team.Set(0xff);
    if (id->key.lo == 0 && id->key.hi == 0x80000000) return;

    if (object->type->IsAncestorOf(g_playerClass)) {
        self = this;
        Entry* e = entry.Get();
        if (e) {
            current.Copy(&e->id);
            if (!current.key.Invalid() && !skip) owner.Get();
        }
    }
    if (id->key.lo == 0 && id->key.hi == 0x80000000) return;
    PlayerIdentifier* other = g_registry->Lookup(id);
    if (!other || !self) return;

    NameTable* names = g_names;
    String467360 name("Unknown");
    if (names) {
        Model* model = self->GetModel(0);
        Match* m = names->Find(&model->key, 0.0f, 0);
        if (m && m->name.Get()) {
            WideString w(m->name.Get());
            name = ToNarrow(w);
        }
    }
    Key key = id->key;
    if (key.lo == current.key.lo && key.hi == current.key.hi && !key.Invalid() && !skip && !self->hidden) {
        LOG_EVENT();
    } else if (!key.Invalid()) {
        if (team.IsTypeTwo(&self->category) && !current.IsDefault() && !skip) {
            LOG_EVENT();
        } else if (team.CheckFlag(&self->category)) {
            LOG_EVENT();
        }
    }
}
}
