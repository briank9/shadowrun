// STATUS: MATCH
// DOES: [Network] Takes over place and look of a character from the network; the movement is smoothed.
// NAME: sr::BipedPositionUpdate::Apply
// The shared step, delay and window are 0.0333f, 0.1f and 0.05f. Both angle scales are one degree in radians.
struct Vec3 {
    float x, y, z;
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    static const Vec3& Zero();
};
extern Vec3 g_rateTable[][4];
extern const float g_yaw, g_pitch;
extern const float g_step, g_delay, g_window;
struct World { char pad0[0x10d]; bool local; };
extern World* g_world;
struct History {
    char pad[0x62];
    bool changed;
    void PushRecord(Vec3);
};

template<class T> struct Interpolator {
    static void* operator new(unsigned);
    static void operator delete(void*);
    Interpolator(const T&, const T&, double, float, float, float, float);
    void Update(double, double, const T&, float, int, float);
    void Reset();
    char pad0[0xd0];
    float bias;
    char padD4[0x2c];
};
template<> struct Interpolator<float> {
    static void* operator new(unsigned);
    static void operator delete(void*);
    Interpolator(const float&, const float&, double, float, float, float, float);
    void Update(double, double, const float&, float, int, float);
    void Reset();
    char pad0[0xa0];
};
struct Biped {
  virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
  virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
  virtual void vf08(); virtual void vf09(); virtual void vf0a(); virtual void vf0b();
  virtual void vf0c(); virtual void vf0d(); virtual void vf0e(); virtual void vf0f();
  virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
  virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
  virtual void vf18(); virtual void vf19(); virtual void vf1a(); virtual void vf1b();
  virtual void vf1c(); virtual void vf1d(); virtual void vf1e(); virtual void vf1f();
  virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
  virtual void vf24(); virtual void vf25(); virtual void vf26();
  virtual bool IsActive();   // slot 0x27
  virtual void vf28(); virtual void vf29(); virtual void vf2a(); virtual void vf2b();
  virtual void vf2c(); virtual void vf2d(); virtual void vf2e(); virtual void vf2f();
  virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33();
  virtual void vf34(); virtual void vf35(); virtual void vf36(); virtual void vf37();
  virtual void vf38(); virtual void vf39(); virtual void vf3a(); virtual void vf3b();
  virtual void vf3c(); virtual void vf3d(); virtual void vf3e(); virtual void vf3f();
  virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
  virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
  virtual void vf48(); virtual void vf49(); virtual void vf4a(); virtual void vf4b();
  virtual void vf4c();
  virtual void SetUpdated(int on);  // slot 0x4d
  char pad_4[0x84];
  bool updated;
  Interpolator<Vec3>* position;
  char pad90[0xfa8 - 0x90];
  bool received;
  Interpolator<float>* pitch;
  Interpolator<float>* yaw;
  char padfb4[8];
  bool flag;
  History* GetHistory();
  void SetField(unsigned, Vec3);
};

struct SyncLock {
  void Enter();
  void Leave();
};
struct Manager {
  char pad_0[0x130];
  SyncLock lock;
  void Object_SwitchIdEntries(Biped*);
  void SwapHandlers(Biped*);
};
extern Manager* g_manager;
struct Guard {
  Guard() { g_manager->lock.Enter(); }
  ~Guard() {
    // Reload the global at unlock, preserving the separate lea for the member.
    Manager* m = *(Manager* volatile*)&g_manager;
    m->lock.Leave();
  }
};
struct Context {
  double time, previous, current;
  char pad_18[0x74 - 0x18];
  float minRate;
  int kind;
};


namespace sr {
struct BipedPositionUpdate {
    char pad0[0x64];
    int rateRow;
    char pad68[0x278 - 0x68];
    unsigned previous, next;
    char pad280[12];
    Vec3 position;
    float pad298, yaw, pad2a0, pitch;
    unsigned delay;
    bool flag, inactive, event;
    char pad2af[0x6b0 - 0x2af];
    bool useDelay, sent;
    Biped* GetEntry();
    void vf09(Context*);
};

// FUNCTION: 0097eb30
void BipedPositionUpdate::vf09(Context* c)
{
    World* world = g_world;
    __declspec(align(64)) Biped* obj = GetEntry();
    if (inactive) {
        if (!obj->IsActive())
            g_manager->SwapHandlers(obj);
        return;
    }
    bool local = world->local;
    double time = c->current;
    if (useDelay && !local)
        time -= delay / 1000.0;
    obj->received = true;
    if (obj->position) {
        float r = g_rateTable[rateRow][c->kind].x;
        if ((double)r < c->minRate) r = c->minRate;
        r *= 1.1f;
        obj->position->Update(time, c->previous, position, r, 0, 0.0f);
        obj->yaw->Update(time, c->previous, yaw, r, 1, obj->position->bias);
        obj->pitch->Update(time, c->previous, pitch, r, 1, obj->position->bias);
    } else {
        obj->position = new Interpolator<Vec3>(position, Vec3::Zero(), time, g_step, g_delay, g_window, g_window);
        obj->yaw = new Interpolator<float>(yaw, 0.0f, time, g_step, g_delay, g_yaw, g_window);
        obj->pitch = new Interpolator<float>(pitch, 0.0f, time, g_step, g_delay, g_pitch, g_window);
        Guard guard;
        obj->SetUpdated(1);
    }
    if (event && !sent) {
        History* log = obj->GetHistory();
        log->PushRecord(position);
        sent = true;
    } else {
        sent = false;
    }
    if (flag)
        obj->flag = true;
    if (previous != next) {
        obj->SetField(next, position);
        previous = next;
        if (obj->position) obj->position->Reset();
        if (obj->yaw) obj->yaw->Reset();
        if (obj->pitch) obj->pitch->Reset();
        History* history = obj->GetHistory();
        if (history) history->changed = true;
    }
    if (obj->IsActive())
        g_manager->Object_SwitchIdEntries(obj);
}
}
