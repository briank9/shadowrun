// STATUS: MATCH
// DOES: [Effects] Updates the graphics of an effect with the camera places of the players.
// NAME: PixelStorm::Event::UpdateElements
#include <math.h>
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Rect {
  float a, b, c, d;
  Rect& operator=(const Rect& o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; }
};

template<class T> struct Array {
  T* data;
  int capacity;
  Array() : data(0), capacity(0) {}
  ~Array() { if (data) delete[] data; }
  __forceinline void Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (g_allocDesc) T[n];
      if (data) {
        int c = n < capacity ? n : capacity;
        while (c) { --c; nd[c] = data[c]; }
        delete[] data;
      }
      data = nd;
    } else {
      delete[] data;
      data = 0;
    }
    capacity = n;
  }
};

struct Ent { char pad_0[0xb4]; Vec3 pos; };
struct Slot { int d; Ent* Get(); };                 // 0x4dbae0
struct Mgr { char pad_0[0x40]; Slot slots[4]; char pad_50[0x80]; float fd0; };
extern Mgr* g_mgr;                            // 0x1277b7c

struct LevelEntry { char pad_0[0x30]; Rect rect; };
struct Player { char pad_0[0x80]; int key; };
struct Level { LevelEntry* Find(int* key); };       // 0x4e7010
extern Level* g_level;                              // 0x127905c
struct PlayerRef { int h; Player* Get(); };         // 0x4dbf00

struct Tag { int v; Tag(const Tag& o) : v(o.v) {} };
struct Xform { float m[9]; float x, y, z; };
struct Owner { int x; };
struct Region { int a, b, c; };
struct Info { int x; };

struct Target {
  char pad_0[0xd4];
  unsigned char state;
  bool Build(Array<Vec3>* a, Region* r, const Xform& m, Owner* o, Tag t, Player* p, Rect* rc, Info* inf);  // 0x6c2500
};

struct Event {
  char pad_0[0xdc];
  Info info;                // 0xdc
  char pad_e0[0x1c];
  int slot;                 // 0xfc
  char pad_100[0x30];
  char* present;            // 0x130
  char pad_134[0x1c];
  Rect rect;                // 0x150
  Tag tag;                  // 0x160
  char pad_164[0xc];
  PlayerRef player;         // 0x170
  char pad_174[4];
  Owner owner;              // 0x178
  char pad_17c[8];
  float f184;               // 0x184
  float f188;               // 0x188
  char pad_18c[0x64];
  Region r1f0;              // 0x1f0
  Region r1fc;              // 0x1fc
  char pad_208[2];
  bool sent;                // 0x20a
  Target* LookupA();        // 0x6a5a70
  Target* LookupB();        // 0x6a5ad0
  void BuildRegion(bool second, const Xform& m, bool& active, bool& done);
};

// FUNCTION: 006a9ed0
void Event::BuildRegion(bool second, const Xform& m, bool& active, bool& done) {
  Target* a = LookupA();
  Target* b = LookupB();
  if (sent) {
    done = true;
    return;
  }
  Player* p = player.Get();
  if (p) {
    LevelEntry* e = g_level->Find(&p->key);
    if (e) rect = e->rect;
  }
  Array<Vec3> arr;
  if (second) {
    Ent* e = g_mgr->slots[slot].Get();
    arr.Resize(1);
    arr.data[0] = e->pos;
  } else {
    arr.Resize(4);
    int n = 0;
    for (int i = 0; i < 4; i++) {
      if (present[i]) {
        if (b == 0 || i != slot) {
          Ent* e = g_mgr->slots[i].Get();
          Vec3& d = arr.data[n]; d.x = e->pos.x; d.y = e->pos.y; d.z = e->pos.z;
          n++;
        }
      }
    }
    arr.Resize(n);
  }
  if (arr.capacity == 0) return;
  {
    const Vec3& v = arr.data[0];
    float dx = m.x - v.x;
    float dy = m.y - v.y;
    float dz = m.z - v.z;
    float len = sqrtf(dx * dx + dy * dy + dz * dz);
    float d = len / 100.0;
    if (d < 0.0f) d = 0.0f;
    else if (d > 1.0f) d = 1.0f;
    f188 = d;
    float t = g_mgr->fd0; f184 = t;
    bool ok;
    if (second)
      ok = b->Build(&arr, &r1fc, m, &owner, tag, p, &rect, &info);
    else
      ok = a->Build(&arr, &r1f0, m, &owner, tag, p, &rect, &info);
    if (!ok) done = true;
    else active = true;
  }
}
