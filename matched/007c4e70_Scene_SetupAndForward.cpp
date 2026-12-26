// STATUS: MATCH
// DOES: [Magic] Uses the magic, tech or item that is chosen in the selection wheel.
// NAME: sr::humanPlayer::UseWheelSelection
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve_006fd750(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Vec3 { float x, y, z; };

struct Target {
  int GetTarget();   // 0x90e120
  int GetSlot();     // 0x90e1a0
};

struct HandleRef {
  int Resolve_006fd750();     // 0x6fd750
};

struct Obj {
  char pad_0[0x1c];
  HandleRef ref;
  Target* GetTargetInfo();                         // 0x78cc10
  bool TryStart(int h, int target, Vec3* v);       // 0x7d8700
  bool TryFind(int slot);                          // 0x942bc0
};

struct Scene {
  char pad_0[0x11c];
  unsigned handle;
  char pad_120[0x688 - 0x120];
  float timer;
  int target;
  unsigned targetHandle;
  void SetupAndForward();
};

// FUNCTION: 007c4e70
void Scene::SetupAndForward()
{
  Obj* t = Resolve_006fd750(&g_HandleTable[targetHandle & 0xffff], targetHandle);
  Obj* me = Resolve_006fd750(&g_HandleTable[handle & 0xffff], handle);
  if (me && t && timer == 0.0f) {
    Target* info = t->GetTargetInfo();
    int tg = info->GetTarget();
    int slot = info->GetSlot();
    bool r;
    if (tg != -1) {
      int h = me->ref.Resolve_006fd750();
      Vec3 v;
      v.x = 3.402823466e+38F;
      v.y = 3.402823466e+38F;
      v.z = 3.402823466e+38F;
      r = me->TryStart(h, tg, &v);
      if (!r)
        return;
      target = tg;
    } else {
      if (slot == -1)
        return;
      r = me->TryFind(slot);
    }
    if (r)
      timer = 0.3333f;
  }
}
