// STATUS: MATCH
// DOES: [Combat] Starts a given strike of the chain and tells the weapon about it.
// NAME: sr::MeleeComboHolder::StartStrike
struct Target {
  void ApplyAction(int idx);   // 0x895eb0
};
struct Inst {
  Target* Lookup();   // 0x71eb40
};
struct Owner {
  char pad_0[0x615];
  char b615;
  char pad_616;
  char b617;
  bool IsBusy();        // 0x7a96f0
  Inst* GetCurrent();   // 0x93f060
};
struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Owner* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Slot { char pad_0[0x18]; float w; };

struct StateSet {
  char pad_0[8];
  Slot* slots[5];
  int count;       // 0x1c
  char pad_20[5];
  bool wrap;       // 0x25
  char pad_26[2];
  int cur;         // 0x28
  char pad_2c[4];
  bool flag;       // 0x30
  char pad_31[3];
  unsigned handle; // 0x34
  int mode;        // 0x38
  void SetActive(int idx);
};

// FUNCTION: 008c0fc0
void StateSet::SetActive(int idx)
{
  Owner* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  switch (mode) {
  case 1:
  case 3:
    o->b617 = 1;
    break;
  case 2:
    o->b615 = 1;
    break;
  }
  if (cur >= 0)
    slots[cur]->w = 0.0f;
  cur = idx;
  if (idx >= count) {
    int n = idx + 1;
    if (n >= count)
      n = wrap != 0;
    cur = n;
  }
  slots[cur]->w = 1.0f;
  if (!o->IsBusy()) {
    if (flag) return;
  } else {
    if (!flag) return;
  }
  Inst* in = o->GetCurrent();
  if (!in) return;
  Target* t = in->Lookup();
  if (!t) return;
  t->ApplyAction(cur);
}
