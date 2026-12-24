// STATUS: MATCH
// DOES: [Rendering] Draws everything that was collected for a frame, one group of drawing steps after the other.
// NAME: Elemental::Snapshot::Draw
namespace Elemental {
struct Snapshot;

struct Item {
  virtual void v0();
  virtual void Apply(Snapshot* s);
  int pad_4[2];
  int pending;                                 // +0x0c
};

union Flag { bool b; int i; };
typedef bool (*Handler)(Snapshot* s, int f);

struct Owner {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d();
  virtual void Notify();                       // +0x38
};

struct Manager {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
  virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51();
  virtual void Release(void* p);               // +0x148
};

extern Manager* g_manager;                     // 0x127967c
extern int g_finalHandler;                     // 0x110125c

struct Snapshot {
  virtual void v00();
  char pad_4[0x1f4];
  Owner* owner;                                // +0x1f8
  bool active;                                 // +0x1fc
  char pad_1fd[3];
  char data_200[0xe0];                         // +0x200
  Item** items;                                // +0x2e0
  int count;                                   // +0x2e4
  Handler* handlers;                           // +0x2e8
  void vf05();
};

// FUNCTION: 00555820
void Snapshot::vf05() {
  if (owner != 0) owner->Notify();
  if (active) g_manager->Release(data_200);
  int n = count;
  for (int i = 1; i < n; i++) {
    Item* it = items[i];
    Flag f;
    f.b = it->pending == 0;
    Handler* h = &handlers[i];
    if ((*h)(this, f.i) && !f.b) it->Apply(this);
  }
  handlers[g_finalHandler](this, 1);
  for (int i = 1; i < count; i++) items[i]->pending = 0;
}
}
