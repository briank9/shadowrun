// STATUS: 95.6% left: register copy of the list vtable. NOTE: the original calls Resize(Count() + 1) BEFORE Add(target); that order scores only 90.5% here because one mov edx,edi is missing
// DOES: [Rendering] Sets up the camera of one split-screen view: finds the view's camera, sets its field of view from the layout, resets its matrix, and adds the game's main object to the shared view list if missing.
struct CriticalSection { int data[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
extern CriticalSection g_lock;
struct ScopedLock {
    CriticalSection* cs;
    ScopedLock(CriticalSection* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T> __forceinline T* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return static_cast<T*>(e.obj);
    return 0;
}

extern float g_Zero, g_One;
struct __declspec(align(16)) Matrix {
    float r[9];
    float x, y, z;
    void Identity() {
        r[0] = g_One;  r[1] = g_Zero; r[2] = g_Zero;
        r[3] = g_Zero; r[4] = g_One;  r[5] = g_Zero;
        r[6] = g_Zero; r[7] = g_Zero; r[8] = g_One;
        x = 0.0f; y = 0.0f; z = 0.0f;
    }
};

struct Slot {
    char pad[0x40];
    float x, y;
    int fields[2];
};
struct Layout {
    char pad[0x10];
    Slot* slots;
    float GetX(int n, int index) {
        int offsets[] = {0, 1, 3, 6};
        if (index >= n) index = 0;
        int i = offsets[n - 1] + index;
        return slots[i].x;
    }
    float GetY(int n, int index) {
        int offsets[] = {0, 1, 3, 6};
        if (index >= n) index = 0;
        int i = offsets[n - 1] + index;
        return slots[i].y;
    }
};
extern Layout* g_layout;

struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void Update(int);
};
struct Angle { float value; Angle(float v) : value(v) {} };
struct Camera {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void Refresh(int);
    void GetRecordFields(float*, float*, float*, float*, int);
    void BuildPerspective(float, float, const Angle&, float, int);
    void SetMatrix(const Matrix&);
};
struct TargetList {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void Add(Target*);
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void Resize(int);
    virtual int Count();
    char pad4[0xbc];
    unsigned* handles;
};
struct Game {
    char pad[0x9c];
    unsigned target;
};
struct Viewports {
    char pad[0x28];
    unsigned list;
    char pad2c[0x14];
    unsigned cameras[8];
    int count;
};
extern Game* g_game;
extern Viewports* g_views;

struct View {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual int Index();
    char pad4[0x544];
    bool enabled;
    void SetCamera(Camera*);
    void SetupCameraMatrices(int arg);
};

// FUNCTION: 007c5cc0
void View::SetupCameraMatrices(int arg) {
    Viewports* views = g_views;
    enabled = true;
    unsigned* th = &g_game->target;
    Target* target = Resolve<Target>(&g_HandleTable[*th & 0xffff], *th);
    unsigned* ch = &views->cameras[Index()];
    Camera* camera = Resolve<Camera>(&g_HandleTable[*ch & 0xffff], *ch);
    SetCamera(camera);
    Layout* layout = g_layout;
    int index = Index();
    float x = layout->GetX(views->count, index);
    float y = layout->GetY(views->count, index);
    float a, b, c, d;
    camera->GetRecordFields(&a, &b, &c, &d, 0);
    camera->BuildPerspective(a, b, x, y, 0);
    Matrix m;
    m.Identity();
    camera->SetMatrix(m);
    ScopedLock lock(&g_lock);
    TargetList* list = Resolve<TargetList>(&g_HandleTable[views->list & 0xffff], views->list);
    unsigned short i;
    for (i = 0; i < list->Count(); ++i) {
        unsigned* h = &list->handles[i];
        if (Resolve<Target>(&g_HandleTable[*h & 0xffff], *h) == target) break;
    }
    if (i == list->Count()) {
        list->Add(*(Target* volatile*)&target);
        list->Resize(list->Count() + 1);
    }
    target->Update(arg);
    camera->Refresh(-1);
}
