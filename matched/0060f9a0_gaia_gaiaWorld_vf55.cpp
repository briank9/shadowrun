// STATUS: 71.9% StepInfo and camera stack slots, provider call scheduling and vector addition differ (1612 vs 1583 bytes).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsIndex;

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3& operator=(const Vec3& v) { x=v.x; y=v.y; z=v.z; return *this; }
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Mat34 {
    Vec3 right, up, forward, position;
    Mat34() {}
    Mat34(const Mat34& m) : right(m.right), up(m.up), forward(m.forward), position(m.position) {}
    Mat34& operator=(const Mat34&);
    void Copy(const Mat34& m) {
        right = m.right;
        up = m.up;
        forward = m.forward;
        position = m.position;
    }
};
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    void operator+=(const Vec4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
};
void Struct_CopyWithZeroTail(Vec4* out, const Vec3* v);
struct DebugDisplay {
    void SetCamera(const Vec4*, const Vec4*, const Vec4*, float, float, float, const char*);
};
extern DebugDisplay* g_display;
struct CameraProvider {
    virtual void v0();
    virtual const Mat34& GetTransform();
    virtual bool Active();
};
struct Camera {
    char pad[0x90];
    Mat34 matrix;
    char padc0[0x444 - 0xc0];
    CameraProvider* provider;
};

struct Entry;
struct Object {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void Update(Entry*, float); virtual void Finish(Entry*); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void PostStep(Entry*, float);
    char pad[0x3c - 4];
    bool enabled;
    bool IsBusy();
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T> __forceinline T* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    __declspec(align(8)) volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return (T*)e.obj;
    return 0;
}
template<class T> struct Handle {
    unsigned h;
    __forceinline T* Get() const { return Resolve<T>(&g_HandleTable[h & 0xffff], h); }
};

struct Scene { char pad[0x40]; Handle<Camera> camera; };
extern Scene* g_scene;
struct Entry { char pad[0xa0]; Handle<Object> handle; };
struct Cache { int data[4]; };
struct Iter {
    Cache* owner;
    void* cur;
    void Reclaim();
    Entry* Next();
    void Advance();
    void Begin(Cache& c) { owner = &c; cur = 0; Reclaim(); }
};

struct Sync {
    char pad[0x18];
    int depth;
    void Enter();
    void Leave();
};
struct Dynamics { void BeginStep(); };
struct Barrier { int data[3]; };
struct Job {
    Dynamics* world;
    float dt;
    Barrier* barrier;
    int count;
};
void SimulateJob(Job*);
struct Queue {
    void Push(void (*)(Job*), Job*);
    void WaitUntilDrained(void*, int, const Vec4*);
};
struct WorkerPool {
    char pad[0x1c];
    Queue* queue;
    int pad20;
    int count;
};
extern WorkerPool* g_workers;
struct StepInfo {
    float start, end;
    volatile float dt, invDt;
};

namespace gaia {
struct gaiaWorld {
    char pad[0x130];
    Sync sync;
    char pad14c[8];
    Dynamics* world;
    Barrier barrier;
    Cache preStep, postStep, active;
    void vf55(float dt);
};

// FUNCTION: 0060f9a0
void gaiaWorld::vf55(float dt)
{
    struct UpdateCursors {
        Iter post;
        Sync* lock;
        Iter before, pre, after;
    } cursors;
    cursors.lock = &sync;
    cursors.lock->Enter();
    cursors.pre.Begin(preStep);
    while (Entry* e = cursors.pre.Next()) {
        cursors.pre.Advance();
        e->handle.Get()->Update(e, dt);
    }
    cursors.before.Begin(active);
    while (Entry* e = cursors.before.Next()) {
        cursors.before.Advance();
        Object* o = e->handle.Get();
        if (o && o->enabled && !o->IsBusy())
            o->Update(e, dt);
    }

    struct __declspec(align(16)) Batch { Job job; StepInfo info; } batch;
    StepInfo& info = batch.info;
    info.dt = dt;
    info.invDt = 1.0f / dt;
    void* thread = TlsGetValue(g_tlsIndex);
    int count = g_workers->count + 1;
    Queue* queue = g_workers->queue;
    Job& job = batch.job;
    job.world = world;
    job.dt = dt;
    job.barrier = &barrier;
    job.count = count;
    world->BeginStep();
    while (count > 0) {
        --count;
        queue->Push(SimulateJob, &job);
    }
    Vec4 color = {0.0f, 0.5f, 0.0f, 1.0f};
    queue->WaitUntilDrained(thread, -1, &color);

    cursors.post.Begin(postStep);
    while (Entry* e = cursors.post.Next()) {
        cursors.post.Advance();
        e->handle.Get()->Finish(e);
    }
    cursors.after.Begin(active);
    while (Entry* e = cursors.after.Next()) {
        cursors.after.Advance();
        e->handle.Get()->PostStep(e, dt);
    }

    Camera* camera = g_scene->camera.Get();
    Mat34 matrix;
    if (camera->provider) {
        matrix.Copy(camera->matrix);
        if (camera->provider->Active())
            matrix = camera->provider->GetTransform();
    } else {
        matrix.Copy(camera->matrix);
    }
    struct View { Vec3 direction, position, up; } view;
    view.position = matrix.position;
    view.direction = matrix.forward;
    view.up = matrix.up;
    Vec4 eye, target, vertical;
    Struct_CopyWithZeroTail(&eye, &view.position);
    Struct_CopyWithZeroTail(&target, &view.direction);
    Struct_CopyWithZeroTail(&vertical, &view.up);
    target += eye;
    g_display->SetCamera(&eye, &target, &vertical, 1.0f, 1000.0f, 60.0f, "eye");
    // The depth check survives even though both paths release the same lock.
    if (sync.depth == 1) cursors.lock->Leave();
    else cursors.lock->Leave();
}
}
