// STATUS: MATCH
// DOES: [Effects] Carries out an event of an animation: starts or stops an effect at a joint or marker, or changes a value.
// NAME: sr::Object::HandleAnimationEvent
// The original index checks compare against the count only when the signed index is negative.
extern const float g_two;                                 // 0xf1b194
struct Vec3 { float x, y, z; };
struct Quat { float x, y, z, w; };
struct __declspec(align(16)) Mat43 {
  float m[12];
  __forceinline void Set(const Quat& q, const Vec3& pos) {
    float two = g_two;
    float xy = q.x * q.y;
    float zy = q.z * q.y;
    float zx = q.z * q.x;
    float wx = q.w * q.x;
    float wy = q.w * q.y;
    float wz = q.w * q.z;
    float ww = q.w * q.w;
    float xx = q.x * q.x;
    float yy = q.y * q.y;
    float zz = q.z * q.z;
    m[0] = xx + ww - yy - zz;
    m[3] = (xy - wz) * two;
    m[6] = (zx + wy) * two;
    m[1] = (wz + xy) * two;
    m[4] = ww - xx + yy - zz;
    m[7] = (zy - wx) * two;
    m[2] = (zx - wy) * two;
    m[5] = (wx + zy) * two;
    m[8] = ww - xx - yy + zz;
    float x = pos.x;
    float y = pos.y;
    float z = pos.z;
    m[9] = x;
    m[10] = y;
    m[11] = z;
  }
};

struct Pair {
  int a, b;
  bool operator!=(const Pair& o) const;           // 0x4afad0
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340

struct Entity {
  bool IsValidAndOpen();                           // 0x6a8eb0
  void Close();                                    // 0x6a4cf0
};
struct Handle {
  unsigned value;
  Entity* Resolve();                               // 0x888e50
};
struct Slot {
  char pad_0[0x50];
  unsigned key;
  bool hasKey;
  Handle handle;
  bool active, changed;
};
struct Entry;
struct KeyTable { void Update(); };                // 0x4f1460
struct Command {
  Quat rotation;
  Vec3 position;
  int pad1c;
  int type;
  int pad24;
  unsigned key;
  int index;
  Pair team;
};

namespace sr {
struct VTV;
struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Init(int, VTV*, VTV*, Slot*, Entry*, int, int, int, int);
  char pad_4[0x80];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, const Mat43* m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);        // 0x71e280
  static void operator delete(void* p);
};

struct VTV {
  char pad_0[0x80];
  int color;
  KeyTable table;
  char pad_85[0x158 - 0x85];
  Entry** entries;
  int count;
  Slot** slots;
  int slotCount;
  Kind MakeKind();                                 // 0x611c90
  void vf6D(const Command& cmd);
};

// FUNCTION: 008ddc30
void VTV::vf6D(const Command& cmd)
{
  int type = cmd.type;
  if (type == 4 || type == 5) {
    Pair team = cmd.team;
    if (team == g_NoTeam) return;

    Slot* slot = 0;
    Entry* entry = 0;
    if (type == 4) {
      int index = cmd.index;
      if (index < 0 && index >= count) return;
      entry = entries[index];
    } else {
      int offset = count;
      int index = cmd.index - offset;
      if (index < 0 && index >= slotCount) return;
      slot = slots[index];
    }

    Mat43 transform;
    transform.Set(cmd.rotation, cmd.position);
    OrderFormsrEvent* ev = new OrderFormsrEvent(team, MakeKind(), 3, 0, &transform, 0, 0, Order_Callback);
    ev->Init(0, this, this, slot, entry, 0, 0, 1, 0);
    ev->color = color;
    ev->Post();
  } else if (type == 1) {
    int offset = count;
    int index = cmd.index - offset;
    if (index < 0 && index >= slotCount) return;
    Slot* slot = slots[index];
    Entity* obj = slot->handle.Resolve();
    slot->changed = true;
    if (obj) return;
    Pair team = cmd.team;
    if (team != g_NoTeam) {
      OrderFormsrEvent* ev = new OrderFormsrEvent(team, MakeKind(), 3, 0, 0, 0, 0, Order_Callback);
      ev->Init(0, this, this, slot, 0, 0, 0, 1, 0);
      ev->color = color;
      ev->Post();
    }
  } else if (type == 2) {
    int index = cmd.index - count;
    if (index < 0 && index >= slotCount) return;
    Slot* slot = slots[index];
    Entity* obj = slot->handle.Resolve();
    slot->changed = true;
    if (obj && obj->IsValidAndOpen()) {
      obj->Close();
      slot->active = false;
    }
  } else if (type == 3) {
    int index = cmd.index - count;
    if (index < 0 && index >= slotCount) return;
    Slot* slot = slots[index];
    unsigned key = cmd.key;
    if (!slot->hasKey || key != slot->key) {
      slot->key = key;
      table.Update();
    }
    slot->hasKey = true;
  }
}
}
