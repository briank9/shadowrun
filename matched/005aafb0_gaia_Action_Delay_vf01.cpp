// STATUS: MATCH
// DOES: [Game logic] Loads the settings of the mission script action that waits.
// NAME: gaia::Action_Delay::Load
// gaia::Action_Delay::vf01: base load with the looked-up index; then (version <= 0) reads two ints and,
// for mode 2, creates the referenced object and stores its handle.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int size);
};
struct Header { int pad[3]; int version; };
struct Table;
extern Table* g_DelayTable;      // 0x1279d1c
extern Table* g_DelayClass;      // 0x1279d64
struct Finder { int Find(int key, Table* t); };
struct Obj { int f0; unsigned handle; };
Obj* Serial_CreateObjectFromClass(Stream* s, Header* h, int n, Table* cls);

namespace gaia {
struct Action {
  void vf01(Stream* s, int id, Header* h);
};

struct Action_Delay : Action {
  char pad_0[0x58];
  int mode;          // 0x58
  int f5c;           // 0x5c
  unsigned handle;   // 0x60
  void vf01(Stream* s, int key, Header* h);
};

// FUNCTION: 005aafb0
void Action_Delay::vf01(Stream* s, int key, Header* h) {
  Finder f;
  Action::vf01(s, f.Find(key, g_DelayTable), h);
  if (h->version <= 0) {
    s->Read(&mode, 4);
    s->Read(&f5c, 4);
    if (mode == 2) {
      Obj* o = Serial_CreateObjectFromClass(s, h, 4, g_DelayClass);
      if (o) {
        handle = o->handle;
        return;
      }
      handle = 0;
    }
  }
}
}
