// STATUS: MATCH
// DOES: [Game logic] Prepares a step of the script condition about what can be seen: notes the viewpoint and the objects and checks them from time to time.
// NAME: gaia::Condition_OnScreen::PrepareStep
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Mat34 { float r[9]; Vec3 pos; };
struct Scene { Mat34* ComputeAveragePosition(Mat34* out, void* obj); };  // 0x5f5a20

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct HandleList480fc0 {
  int al;
  void* head;
  int size;
  int fc;
  void* Buynode();     // 0x46c750
  HandleList480fc0() { head = Buynode(); size = 0; fc = -1; }
  ~HandleList480fc0();             // 0x480fc0
};

struct Owner {
  char pad_0[0x70];
  unsigned h;          // +0x70
  void UnlinkAll();    // 0x5b4b50
};

struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;                     // 0x0126deec

namespace gaia {
struct ConditionBase {
  void vf31();                             // 0x5b27a0
};
struct Condition_OnScreen : ConditionBase {
  char pad_0[0x21];
  bool visible;                            // +0x21
  char pad_22[0x50 - 0x22];
  float delay;                             // +0x50
  Owner* owner;                            // +0x54
  char pad_58[0x60 - 0x58];
  double start;                            // +0x60
  char pad_68[0x80 - 0x68];
  Scene scene;                             // +0x80
  char pad_81[0xac - 0x81];
  float px, py, pz;                        // +0xac
  int Mode();                              // 0x5b28d0
  int StateOutputByTag();                  // 0x5b2870
  void ClearItemFlags(int a);              // 0x5b0780
  int LookupEntryAndCall(HandleList480fc0* l);         // 0x5b2810
  void RefreshEntryList(HandleList480fc0* l);          // 0x5b06d0
  bool UpdateNearbyFlags();                // 0x5af4c0
  void vf31();
};

// FUNCTION: 005b07e0
void Condition_OnScreen::vf31()
{
  ConditionBase::vf31();
  unsigned* ph = &owner->h;
  void* o = ResolveH(&g_HandleTable[*ph & 0xffff], *ph);
  Mat34 m;
  Mat34* r = scene.ComputeAveragePosition(&m, o);
  px = r->pos.x;
  py = r->pos.y;
  pz = r->pos.z;
  if (Mode() == 1) {
    ClearItemFlags(StateOutputByTag());
  } else {
    HandleList480fc0 l;
    LookupEntryAndCall(&l);
    RefreshEntryList(&l);
  }
  if (!(delay + start > g_clock->now)) {
    owner->UnlinkAll();
    visible = UpdateNearbyFlags();
  }
}
}
