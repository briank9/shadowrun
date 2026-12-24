// STATUS: MATCH
// DOES: [Loading] Loads a level: its packages, also those of the language, the world, the lighting and the object files.
// NAME: Level_Load
// Loader::LoadLevel: loads the level resources (plain and localized), creates the scene, queues one job per object.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;                                     // 0x11e86d8

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() throw() {}
  void Dump();                                            // 0x48e5a0
};
int Stub_ReturnZero_004811c0(const wchar_t* fmt, ...);

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class C> struct Text {
    C* data;
    long* Count() const { return reinterpret_cast<long*>(data) - 1; }
    Text(const C*);
    Text(const Text& other) : data(other.data) {
        if (data) { long* count = Count(); InterlockedIncrement(count); }
    }
    void Release() {
        if (data && InterlockedDecrement(Count()) == 0) Free(Count());
    }
    ~Text() { Release(); }
    Text& operator=(const Text& other) {
        Release();
        data = other.data;
        if (data) { long* count = Count(); InterlockedIncrement(count); }
        return *this;
    }
    Text Token(int i, const C* sep) const;           // 0x469ab0
    void Append(const C* text);                      // 0x45cc40
    bool IsBlank() const;
    const C* CStr() const { return data; }
};
typedef Text<char> String;
struct Language { const wchar_t* name; int pad[4]; };
extern unsigned char g_language;
extern Language g_languages[];

struct WString {
    wchar_t* data;
    void Assign(const wchar_t*);
    WString(unsigned char language) {   // name of a language, by index
        Assign(g_languages[language].name);
    }
    ~WString() {
        if (data && InterlockedDecrement((long*)data - 1) == 0)
            Free((long*)data - 1);
    }
};
String Narrow(const WString&);                       // 0x469760
String operator+(const String&, const String&);       // 0x46a2d0
struct Resource;
struct ResourceManager {
    Resource* Load(const String&, int, int, int);      // 0x4840d0
};
extern ResourceManager* g_resources;
struct Queue {
    void Push(void (*)(Resource*), Resource*);         // 0x4802d0
};
struct Dispatcher { char pad0[0x1c]; Queue queue; };
struct System { char pad0[0x3c]; Dispatcher* dispatcher; };
extern System* g_system;
void OnResource(Resource*);                            // 0x47c140
void CreateDialogue(int);

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)

extern const float g_zero, g_one;
struct __declspec(align(16)) Transform {
    float m[12];
    Transform() {
        float z = g_zero, o = g_one;
        m[0] = o; m[1] = z; m[2] = z;
        m[3] = z; m[4] = o; m[5] = z;
        m[6] = z; m[7] = z; m[8] = o;
        m[9] = z; m[10] = z; m[11] = z;
    }
};
struct Key { unsigned lo, hi; };
struct LevelData {
    V16(a) V4(b)
    virtual void Activate();
    char pad4[0x48 - 4];
    Key* jobs;
    int count;
    int Count() const { return count; }
    Key id;
};
struct Session {
    V64(a)
    virtual LevelData* GetLevel();
    V4(b)
    virtual void Select(const String&);
    V16(c) V16(d) V16(e) virtual void f(); virtual void g(); virtual void h();
    virtual void Finish();
};
extern Session* g_session;
struct SceneInfo { char pad0[0x60]; Key* jobs; int count; int Count() const { return count; } };
struct SceneRef { SceneInfo* Resolve(); };
struct Scene { char pad0[0x1c]; SceneRef info; };
Scene* CreateScene(const Key&, const Transform&, int, int, ErrorLog&, int, int, int);
struct Controller { void Refresh(); };
struct Game {
    char pad0[0x178];
    bool toggle;
    char pad179[0x3c0 - 0x179];
    Controller* controller;
};
extern Game* g_game;
struct View { V16(a) V4(b) V4(c) virtual void d(); virtual void Refresh(); };
extern View* g_view;

inline unsigned PackJobTag(unsigned short type, unsigned char index, unsigned char total) {
    return type | ((unsigned)(unsigned short)(index | (total << 8)) << 16);
}
struct Job { void* info; };
int Job_LoadLevelObjects(Job*);                     // 0x7cebb0
struct Request {
    unsigned handle;
    ~Request();                                     // 0x489250
};
Request MakeRequest(int, int (*)(Job*), Scene*, unsigned, void*);
void Submit(const Key&, const Request&);
static int g_pending;                                     // 0x1957b90, file-local (shared with 007cebb0): its store must not reload the counts
void NetLock();
void NetUnlock();
extern int g_netState;
struct __declspec(align(16)) Options {
    float f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10;
    Options() {
        f0 = 0.0f; f1 = 0.0f; f2 = 0.0f; f3 = 0.0f;
        f4 = 0.0f; f5 = 0.0f; f6 = 0.0f; f7 = 0.0f;
        f8 = 0.0f; f9 = 0.0f; f10 = 0.0f;
    }
};
struct Display {
    V16(a) V16(b) V4(c) virtual void d(); virtual void e(); virtual void f();
    virtual void Reset(const Options&);
};
struct UI { char pad0[0x9c]; unsigned display; };
extern UI* g_ui;
struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_handles[];
template<class T>
__forceinline T* Resolve(HandleEntry* p, const unsigned& h)
{
    volatile HandleEntry* q = p;
    void* obj = q->obj;
    unsigned tag = q->tag;
    volatile HandleEntry e;
    e.obj = obj;
    unsigned key = h;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = key;
    if (a == b) return static_cast<T*>(e.obj);
    return 0;
}

struct Loader {
    char pad0[0x6c];
    bool ready;
    char pad6d[0x138 - 0x6d];
    Resource* primary;
    Resource* secondary;
    Resource* extra;
    Resource* localizedExtra;
    char pad148[0x1e8 - 0x148];
    bool resetDisplay;
    char pad1e9[0x224 - 0x1e9];
    bool toggle;
    char pad225[0x234 - 0x225];
    int state;
    int pad238;
    String name, mode;
    void UpdatePosition();
    void LoadLevel(const String&, const String&);
};

// FUNCTION: 007cef10
void Loader::LoadLevel(const String& spec, const String& selection) {
    CreateDialogue(4);
    state = 0;
    String first = spec;
    String second("");
    String third("");
    first = spec.Token(0, ":");
    second = spec.Token(1, ":");
    third = spec.Token(2, ":");
    primary = g_resources->Load(first, 1, 5, 1);
    String localized = second;
    localized.Append((String("_") + Narrow(WString(g_language))).CStr());
    secondary = g_resources->Load(localized, 1, 6, 0);
    if (!third.IsBlank()) {
        extra = g_resources->Load(third, 1, 7, 1);
        String additional = third;
        additional.Append((String("_") + Narrow(WString(g_language))).CStr());
        localizedExtra = g_resources->Load(additional, 1, 8, 0);
    }
    Dispatcher* const dispatch = g_system->dispatcher;
    dispatch->queue.Push(OnResource, primary);
    if (secondary) dispatch->queue.Push(OnResource, secondary);
    if (extra) {
        dispatch->queue.Push(OnResource, extra);
        if (localizedExtra) dispatch->queue.Push(OnResource, localizedExtra);
    }
    ready = false;
    Session* session = g_session;
    if (!session) return;
    session->Select(selection);
    LevelData* level = session->GetLevel();
    if (!level) return;
    Key id = level->id;
    ErrorLog log;
    Transform identity;
    Scene* scene = CreateScene(id, identity, -1, 0, log, 0, 0, 0);
    if (log.count > 0) {
        log.Dump();
        if (Stub_ReturnZero_004811c0(L"failed load or save, check spew log")) __debugbreak();
    }
    level->Activate();
    g_game->controller->Refresh();
    if (toggle) g_game->toggle = !g_game->toggle;
    g_view->Refresh();
    UpdatePosition();
    SceneInfo* data = scene->info.Resolve();
    LevelData* current = session->GetLevel();
    g_pending = current->Count() + data->Count();
    unsigned char total = (unsigned char)g_pending;
    for (int i = 0; i < data->count; ++i) {
        unsigned tag = PackJobTag(0, i, total);
        Request request = MakeRequest(-1, Job_LoadLevelObjects, scene, tag, 0);
        Submit(data->jobs[i], request);
    }
    for (int i = 0; i < current->count; ++i) {
        unsigned tag = PackJobTag(1, i + data->Count(), total);
        Request request = MakeRequest(-1, Job_LoadLevelObjects, scene, tag, 0);
        Submit(current->jobs[i], request);
    }
    name = first;
    mode = selection;
    NetLock();
    bool finish = g_netState == 7;
    NetUnlock();
    if (finish) g_session->Finish();
    if (resetDisplay) {
        unsigned& ref = g_ui->display;
        Display* display = Resolve<Display>(&g_handles[ref & 0xffff], ref);
        Options options;
        display->Reset(options);
    }
}
