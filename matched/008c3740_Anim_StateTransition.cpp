// STATUS: 99.2% pending path uses al instead of cl for the f18 store; final block stores f18 before pop ebx
extern int g_ancestorType;

struct TypeInfo { bool IsAncestorOf(int t); };   // 0x488ca0
struct AnimData {
  char pad_0[0x4];
  TypeInfo* type;      // +0x4
  char pad_8[0xc];
  char ready;          // +0x14
};
struct AnimItem {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void Play(float t, int f);   // +0x30
  char pad_4[0x20];
  AnimData* data;      // +0x24
  char pad_28[0xc];
  float time;          // +0x34
};
struct Owner {
  char pad_0[0x78];
  int mode;            // +0x78
  char pad_7c[0x494 - 0x7c];
  int sub;             // +0x494
};
struct OwnerHandle { int h; Owner* Get(); };   // 0x71ea70

struct AnimStateEngine {
  char pad_0[0x18];
  char f18;
  char pad_19[0x54 - 0x19];
  int state;           // +0x54
  int pending;         // +0x58
  char pad_5c[0x90 - 0x5c];
  AnimItem* cur;       // +0x90
  char pad_94[0xf4 - 0x94];
  OwnerHandle owner;   // +0xf4 (4 bytes)
  char enabled;        // +0xf8
  AnimItem* Find(int key);        // 0x4b0660
  void Fallback(int key);         // 0x4b1580
  void Dispatch(int id);          // 0x8c3140
  __forceinline void TryPlay(int key) {
    AnimItem* it; AnimData* d;
    if (enabled && (it = Find(key)) != 0 && (d = it->data) != 0 &&
        d->type->IsAncestorOf(g_ancestorType) && d->ready) {
      it->Play(it->time, 0);
      cur = it;
    } else {
      Fallback(key);
    }
  }
  __forceinline void TryPlayB(int key) {
    AnimItem* it; AnimData* d;
    if (!enabled || (it = Find(key)) == 0 || (d = it->data) == 0 ||
        !d->type->IsAncestorOf(g_ancestorType) || !d->ready) {
      Fallback(key);
    } else {
      it->Play(it->time, 0);
      cur = it;
    }
  }
  __forceinline void TryPlayC(int key) {
    AnimItem* it; AnimData* d;
    if (enabled && (it = Find(key)) != 0 && (d = it->data) != 0) {
      int t = g_ancestorType;
      if (d->type->IsAncestorOf(t) && d->ready) {
        it->Play(it->time, 0);
        cur = it;
        return;
      }
    }
    Fallback(key);
  }
  void StateTransition(char v);
};

// FUNCTION: 008c3740
void AnimStateEngine::StateTransition(char v)
{
  if (state == -1) {
  Owner* o = owner.Get();
  if (pending != -1) {
    Dispatch(pending);
    pending = -1;
    f18 = v;
    return;
  }
  int sub = o->sub;
  switch (o->mode) {
  case 5:
    switch (sub) {
    case 7: Dispatch(0x2d); break;
    case 4: Dispatch(0x2c); break;
    case 6: TryPlay(3); break;
    case 1: Dispatch(0x12); break;
    case 2: case 3: TryPlay(1); break;
    }
    break;
  case 6:
    switch (sub) {
    case 4: Dispatch(0x26); break;
    case 1: Dispatch(0x13); break;
    case 3: case 5: TryPlay(2); break;
    case 2: TryPlayB(2); break;
    }
    break;
  case 7:
    if (Find(0x16))
      Dispatch(0x16);
    else
      TryPlayC(1);
    break;
  }
  f18 = v;
  }
}
