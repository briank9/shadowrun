// STATUS: MATCH
// DOES: [Input] Reads all buttons and sticks of a player for this frame and starts the actions.
// NAME: sr::ControllerProfile::Update
#include <math.h>

struct Vec2 { float x, y; };
struct Vec3 { float x, y, z; };
struct Mover {
  void Calc_ScreenPosFromOffset(Vec2* pos);  // 0x90e640
};
struct Self {
  Mover* Handle_ResolveSelfPtr80();         // 0x78cc10
};
struct HandleObj {
  char pad_0[0x690];
  unsigned self;
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Item {
  virtual void v0();
  virtual float ReadAxis(float min, float max);
  virtual float GetValue();
  virtual int GetState();
  int pad_4[2];
  int button;                            // 0x0c
  int pad_10[3];
  union { int next; float m_limit; };     // 0x1c
  float m_min;
  int m_type;
  int pad_28[5];
  float m_value;                          // 0x3c
  union { unsigned m_flags; struct { unsigned b0:1; unsigned b1:1; unsigned b2:1; }; };
  int pad_44;
  bool m_active;
  __declspec(noinline) bool IsActive();
  bool Snap(int type) {
    if (m_active) return false;
    if (type != 3 || !b1) return false;
    float a = (float)fabs((double)m_value);
    if (!((double)m_limit >= (double)a)) return false;
    if (m_value < 0.0f) m_limit = 0.0f;
    return true;
  }
};

// 0x76adb0, the caller uses the preserved ECX for GetState.
bool Item::IsActive() {
  int type = m_type;
  if (type == 0) {
    m_active = false;
    return false;
  }
  if (m_flags == 5 && m_value > 0.0f) {
    if (type == 1 && (double)m_min <= (double)m_value)
      return true;
    return false;
  }
  if ((m_type == 2 && (m_flags & 1)) || (type == 1 && ((unsigned char)m_flags & 4)) || Snap(type))
    return true;
  return false;
}

struct Binding { int button, action; };

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct Target {
  V4(a0) V4(a1) V4(a2) V4(a3)
  virtual void b0(); virtual void b1();
  virtual bool Send(int type, float x, float y, int s, int p, bool special);
  int pad_4[3];
  unsigned h;
};
struct Cursor {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void Enable(bool b);
  virtual void SetPosition(const Vec3& pos);
};
extern Cursor* g_cursor;           // 0x1279680
struct ReceiverDataMsg {
  void* vftable;
  int id;
  int b;
  int c;
  int data;
};
extern char ReceiverDataMsg_vftable[];
extern void* g_EventDispatcher;
void __cdecl EventDispatcher_Broadcast(void* msg, void* dispatcher);

namespace sr {
struct ControllerProfile {
  V4(a0) V4(a1) V4(a2) V4(a3)
  virtual void vf10(Target* t, bool b, int a3, int a4, float dt);
  virtual void vf11(Target* t);
  virtual void vf12(Target* t);
  virtual void vf13(float* x, float* y, int f, int a, float* ox, float* oy);
  int pad_4[3];
  Item** items;
  int pad_14;
  float f18, f1c, f20, f24, f28, f2c;
  int pad_30[4];
  bool flag40;
  float delay;
  int pad_48;
  int *first, *last;
  int pad_54[4];
  Binding* entries;
  int count;
  void RemoveValue(int button);  // 0x76e020
};

// FUNCTION: 0076e070
void ControllerProfile::vf10(Target* t, bool b, int a3, int a4, float dt) {
  ReceiverDataMsg m;
  m.id = 0x12;
  m.b = 0;
  m.c = 0;
  m.vftable = ReceiverDataMsg_vftable;
  m.data = 0;
  f18 = 0.0f;
  f1c = 0.0f;
  f20 = 0.0f;
  f24 = 0.0f;
  f28 = 0.0f;
  f2c = 0.0f;
  bool skip = false;
  int n = count;
  for (int i = 0; i < n; i++) {
    if (skip) {
      skip = false;
      continue;
    }
    int action = entries[i].action;
    bool axis = action == 0x49 || action == 0x4a;
    if (axis) {
      Item* it = items[i];
      switch (action) {
      case 0x49: { float value = it->GetValue(); f28 += value; break; }
      case 0x4a: { float value = it->GetValue(); f2c += value; break; }
      }
    } else if (action >= 7 && action <= 18) {
      Item* it = items[i];
      switch (action) {
      case 7: { float value = it->ReadAxis(0.0f, 1.0f); f20 += value; break; }
      case 8: { float value = it->ReadAxis(0.0f, 1.0f); f24 += value; break; }
      case 9: { float value = it->ReadAxis(0.0f, 1.0f); f18 += value; break; }
      case 10: { float value = it->ReadAxis(0.0f, 1.0f); f1c += value; break; }
      }
      if (it->next != -1)
        skip = true;
    } else {
      Item* it = items[i];
      bool allowed = true;
      int button = it->button;
      int* end = last;
      for (int* p = first; p != end; ++p) {
        if (*p == button) {
          allowed = false;
          if (!it->GetState())
            RemoveValue(it->button);
          break;
        }
      }
      if (it->IsActive() && allowed && b) {
        int state = it->GetState();
        bool special = false;
        if (it->button >= 0xb0 && it->button <= 0xb7)
          special = true;
        if (t->Send(action, 0.0f, 0.0f, state, 0, special)) {
          if ((it->m_flags & 2) && it->m_value >= 0.0f)
            it->m_active = true;
        }
        if (state == 2) {
          m.data = it->button;
          EventDispatcher_Broadcast(&m, g_EventDispatcher);
        }
      }
    }
  }
  float o1 = 0.0f, o2 = 0.0f, o3, o4;
  if (!flag40)
    vf13(&f18, &f1c, 1, a3, &o1, &o2);
  vf13(&f20, &f24, 0, a4, &o3, &o4);
  if (b) {
    vf11(t);
    vf12(t);
  }
  if (delay < 0.15f) {
    f28 = 0.0f;
    f2c = 0.0f;
    delay += dt;
    if (delay >= 0.15f)
      g_cursor->Enable(true);
    HandleObj* o = (HandleObj*)Resolve(&g_HandleTable[t->h & 0xffff], t->h);
    if (o) {
      Self* s = (Self*)Resolve(&g_HandleTable[o->self & 0xffff], o->self);
      if (s) {
        Vec2 pos;
        Mover* mover = s->Handle_ResolveSelfPtr80();
        mover->Calc_ScreenPosFromOffset(&pos);
        Vec3 v;
        v.x = pos.x;
        v.y = pos.y;
        v.z = 0.0f;
        g_cursor->SetPosition(v);
      }
    }
  }
}
}
