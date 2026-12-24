// STATUS: MATCH
// DOES: [Network] Takes over the place of a moving object from the network; the movement is smoothed.
// NAME: sr::CollidablePositionUpdate::Apply
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;

extern const float g_zero;
extern const float g_k30, g_k38, g_k3c, g_k48;
struct Vec3 {
  float x, y, z;
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  static const Vec3& Zero() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
};
struct Quat {
  float x, y, z, w;
  Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
  static const Quat& Zero() { static Quat v(g_zero, g_zero, g_zero, g_zero); return v; }
};
extern Vec3 g_rateTable[][4];

template<class T>
struct Interpolator {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  Interpolator(const T&, const T&, double, float, float, float, float);
  void Update(double, double, const T&, float, int, float);
  char pad_0[0xd0];
  float bias;
  char pad_d4[0x2c];
};

struct Collidable {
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
  Interpolator<Quat>* rotation;
  void Apply(int, float);
};

struct SyncLock {
  void Enter();
  void Leave();
};
struct Manager {
  char pad_0[0x130];
  SyncLock lock;
  void Object_SwitchIdEntries(Collidable*);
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
struct CollidablePositionUpdate {
  char pad_0[0x64];
  int rateRow;
  char pad_68[0x28c - 0x68];
  Vec3 position;
  short packedQuat[4];
  Quat rotation;
  int f2b0;
  bool hasValue;
  int value;
  Collidable* Lookup();
  void vf09(Context*);
};

// FUNCTION: 0097fea0
void CollidablePositionUpdate::vf09(Context* c)
{
  __declspec(align(64)) Collidable* obj = Lookup();
  if (obj->IsActive())
    g_manager->Object_SwitchIdEntries(obj);

  double time = c->current;
  if (obj->position) {
    float r = g_rateTable[rateRow][c->kind].x;
    if (r < c->minRate) r = c->minRate;
    r *= 1.1f;
    r += 0.0666f;
    obj->position->Update(time, c->previous, position, r, 0, 0.0f);
    obj->rotation->Update(time, c->previous, rotation, r, 1, obj->position->bias);
    Guard guard;
    obj->SetUpdated(1);
    obj->updated = true;
  } else {
    obj->position = new Interpolator<Vec3>(position, Vec3::Zero(), time, g_k30, g_k3c, g_k38, g_k3c);
    obj->rotation = new Interpolator<Quat>(rotation, Quat::Zero(), time, g_k30, g_k3c, g_k48, g_k3c);
    Guard guard;
    obj->SetUpdated(1);
    obj->updated = true;
  }
  if (hasValue)
    obj->Apply(value, 1.0f);
}
}
