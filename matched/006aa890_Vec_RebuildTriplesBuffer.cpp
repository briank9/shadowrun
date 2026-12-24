// STATUS: MATCH
// DOES: [Effects] Starts the graphics of an effect with the camera places of the players.
// NAME: PixelStorm::Event::StartElement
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
struct Mgr { char pad_0[0x40]; Slot slots[4]; };
extern Mgr* g_mgr;                            // 0x1277b7c

struct Owner;
struct Target {
  char pad_0[0xd4];
  unsigned char state;
  void SetTriples(Array<Vec3>* a, Owner* o);  // 0x6c2000
};

struct Owner { int x; };

struct Event {
  char pad_0[0xfc];
  int slot;                 // 0xfc
  char pad_100[0x30];
  char* present;            // 0x130
  char pad_134[0x30];
  bool enabled;             // 0x164
  char pad_165[0x13];
  Owner owner;              // 0x178
  char pad_17c[0xa8];
  bool dirty;               // 0x224
  Target* LookupA();        // 0x6a5a70
  Target* LookupB();        // 0x6a5ad0
  void RebuildTriples();
};

// FUNCTION: 006aa890
void Event::RebuildTriples() {
  if (enabled) {
    Target* a = LookupA();
    Target* b = LookupB();
    Array<Vec3> arr;
    if (b && b->state != 0xff) {
      Ent* e = g_mgr->slots[slot].Get();
      arr.Resize(1);
      arr.data[0] = e->pos;
      b->SetTriples(&arr, &owner);
    }
    if (a && a->state != 0xff) {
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
      a->SetTriples(&arr, &owner);
    }
  }
  dirty = true;
}
