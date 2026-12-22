// STATUS: MATCH
// World step: updates every pre-step and active entry, runs the physics step on the worker queue,
// finishes post-step entries, then sends the current camera to the debug display.
// DOES: [Physics] One step of the game world: updates the active objects, runs the physics on the worker queue, finishes the objects that follow it and sends the camera to the debug display.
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
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    float X() const { return x; }
    float Y() const { return y; }
    float Z() const { return z; }
    float W() const { return w; }
    void operator+=(const Vec4& v) { x = X() + v.x; y = Y() + v.y; z = Z() + v.z; w = W() + v.w; }
};
void Struct_CopyWithZeroTail(Vec4* out, const Vec3* v);
struct DebugDisplay {
    void SetCamera(const Vec4&, const Vec4&, const Vec4&, float, float, float, const char*);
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
    int cur;
    Iter(Cache* c) : owner(c), cur(0) {}
    void Reclaim();
    Entry* Next();
    void Advance();
};

struct Sync {
    char pad[0x18];
    int depth;
    void Enter();
    void Leave();
};
struct Dynamics { void BeginStep(); };
struct Barrier { int data[3]; };
struct __declspec(align(16)) Job {
    Dynamics* world;
    float dt;
    Barrier* barrier;
    int count;
};
void SimulateJob(Job*);
struct Queue {
    void Push(void (*)(Job*), Job*);
    void WaitUntilDrained(void*, int, const Vec4&);
};
struct WorkerPool {
    char pad[0x1c];
    Queue* queue;
    int pad20;
    int count;
};
extern WorkerPool* g_workers;
struct __declspec(align(16)) StepInfo {
    float start, end;
    float dt, invDt;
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
    Sync& lock = sync;
    lock.Enter();
    Iter pre(&preStep);
    pre.Reclaim();
    for (Entry* e = pre.Next(); e; e = pre.Next()) {
        pre.Advance();
        e->handle.Get()->Update(e, dt);
    }
    Iter before(&active);
    before.Reclaim();
    for (Entry* e = before.Next(); e; e = before.Next()) {
        before.Advance();
        Object* o = e->handle.Get();
        if (o && o->enabled && !o->IsBusy())
            o->Update(e, dt);
    }

    StepInfo info;
    StepInfo& step = info;
    step.dt = dt;
    step.invDt = 1.0f / dt;
    void* thread = TlsGetValue(g_tlsIndex);
    int count = g_workers->count + 1;
    Queue* queue = g_workers->queue;
    Job job;
    job.world = world;
    job.dt = dt;
    job.barrier = &barrier;
    job.count = count;
    world->BeginStep();
    while (count > 0) {
        --count;
        queue->Push(SimulateJob, &job);
    }
    Vec4 color(0.0f, 0.5f, 0.0f, 1.0f);
    queue->WaitUntilDrained(thread, -1, color);

    Iter post(&postStep);
    post.Reclaim();
    for (Entry* e = post.Next(); e; e = post.Next()) {
        post.Advance();
        e->handle.Get()->Finish(e);
    }
    Iter after(&active);
    after.Reclaim();
    for (Entry* e = after.Next(); e; e = after.Next()) {
        after.Advance();
        e->handle.Get()->PostStep(e, dt);
    }

    Camera* camera = g_scene->camera.Get();
    Mat34 matrix;
    const Camera* __restrict source = camera;
    CameraProvider* provider = source->provider;
    matrix.Copy(camera->matrix);
    // The compare uses the first read of the provider, the calls read it again.
    if (provider && camera->provider->Active()) {
        const Mat34& transform = camera->provider->GetTransform();
        matrix = transform;
    }
    Vec3 position = matrix.position;
    Vec3 direction = matrix.forward;
    Vec3 up = matrix.up;
    Vec4 eye, target, vertical;
    Struct_CopyWithZeroTail(&eye, &position);
    Struct_CopyWithZeroTail(&target, &direction);
    Struct_CopyWithZeroTail(&vertical, &up);
    target += eye;
    g_display->SetCamera(eye, target, vertical, 1.0f, 1000.0f, 60.0f, "eye");
    // Both paths release the lock; the depth test is in the original.
    if (sync.depth == 1) lock.Leave();
    else lock.Leave();
}
}
