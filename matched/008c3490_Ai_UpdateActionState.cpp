// STATUS: MATCH
// DOES: [Animation] Chooses the next weapon animation state after a fire event from the owner type and shot count, and lets the new action continue at the time the old one had reached.
struct Ent {
  char pad_0[0x78];
  int type;
  char pad_7c[0x494 - 0x7c];
  int count;
  char pad_498[0x614 - 0x498];
  char a614; char a615; char a616; char a617;
};
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* Resolve(HandleEntry* p, const unsigned& h) {
volatile HandleEntry* q = p; Ent* o = q->obj; unsigned t = q->tag; HandleEntry e;
const unsigned& hh = h;
((volatile HandleEntry&)e).obj = o;
*(volatile unsigned*)&e.tag = t;
unsigned __int64 a = *(unsigned __int64*)&e >> 32;
 unsigned __int64 b = hh;
 if (a == b) return e.obj;
  return 0;
}

struct State { char pad_0[0x34]; int id; };

struct Action {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a();
  virtual float GetTime();             // 0x2c
  virtual void Start(float t, int a);  // 0x30
  char pad_4[0x1c - 4];
  int f1c;
  char pad_20[0x28 - 0x20];
  int kind;
};

struct AnimStateEngine {
  char pad_0[0x60];
  Action* action;
  State* state;
  char pad_68[0x94 - 0x68];
  int f94;
  int f98;
  char pad_9c[0xf4 - 0x9c];
  unsigned handle;
  bool flag;
  char pad_f9[0x101 - 0xf9];
  bool f101;
  bool f102;
  bool f103;
  void vf1C(int code, int arg);
  void SetStateWithOverride(int code, int arg);
  void DispatchFormEvent(int ev);
  __forceinline void SetStateInl(int code, int arg) {
    volatile HandleEntry* q = &g_HandleTable[handle & 0xffff];
    Ent* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    vf1C(code, arg);
  }
  void UpdateActionState(bool b);
};

// FUNCTION: 008c3490
void AnimStateEngine::UpdateActionState(bool b) {
  Ent* e = Resolve(&g_HandleTable[handle & 0xffff], handle);
  int cnt = e->count;
  int type = e->type;
  if (!flag) {
    if (type == 5) {
      if (b && f101) { SetStateWithOverride(0x17, 1); return; }
      SetStateInl(0x13, 1);
      return;
    }
    if (type == 6 || type == 7) {
      if (b && f101) {
        if (f103) SetStateWithOverride(0x17, 2);
        else SetStateWithOverride(0x17, 1);
        return;
      }
      if (f102) SetStateWithOverride(0x13, 2);
      else SetStateWithOverride(0x13, 1);
    }
    return;
  }
  f94 = 0;
  f98 = 0;
  if (!b) {
    SetStateInl(0x13, 1);
    return;
  }
  Action* a = action;
  float t = -1.0f;
  if (a) t = a->GetTime();
  switch (type) {
  case 5:
    switch (cnt) {
    case 1: case 2: {
      DispatchFormEvent(0x3d);
      Action* n = action;
      if (n && a && a->kind == 0x12) { n->f1c = a->f1c; n->Start(t, 0); }
      break;
    }
    case 3: {
      DispatchFormEvent(0x3b);
      Action* n = action;
      if (n && a && a->kind == 1) { n->f1c = a->f1c; n->Start(t, 0); }
      break;
    }
    }
    break;
  case 6:
    switch (cnt) {
    case 1: case 2: {
      DispatchFormEvent(0x3e);
      Action* n = action;
      if (n && a && a->kind == 0x13) { n->f1c = a->f1c; n->Start(t, 0); }
      break;
    }
    case 3: {
      DispatchFormEvent(0x3c);
      Action* n = action;
      if (n && a && a->kind == 2) { n->f1c = a->f1c; n->Start(t, 0); }
      break;
    }
    }
    break;
  case 7: {
    DispatchFormEvent(0x3f);
    Action* n = action;
    if (n && a && a->kind == 0x16) { n->f1c = a->f1c; n->Start(t, 0); }
    break;
  }
  }
  SetStateInl(0x17, 1);
}
