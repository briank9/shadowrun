// STATUS: MATCH
// DOES: [Input] Puts the entry chosen in the selection wheel into a quick slot, or empties the slot.
// NAME: sr::humanPlayer::AssignWheelToQuickSlot
struct Panel {
  int GetPageId();
  int GetTarget();
  int GetSlot();
  void Play();
  void Notify();
};
struct Obj {
  Panel* Self80();
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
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

struct SlotEntry { int page; int target; int slot; int pad; };

struct Self {
  char pad_0[0x338];
  SlotEntry slots[1];   // +0x338
  char pad_348[0x690 - 0x348];
  unsigned h;   // +0x690
  bool CheckPage(int page);
  bool CheckTarget(int t);
  void Fwd(int i, int page, int target, int slot);
  void Input_RouteSlotCommand(int i);
};

// FUNCTION: 007c4fb0
void Self::Input_RouteSlotCommand(int i)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (!o) return;
  Panel* p = o->Self80();
  int page = p->GetPageId();
  int target = p->GetTarget();
  int slot = p->GetSlot();
  if (page != -1) {
    if (slots[i].page == page) {
      Fwd(i, -1, -1, -1);
      p->Notify();
      return;
    }
    if (CheckPage(page)) {
      p->Play();
      Fwd(i, page, -1, -1);
      return;
    }
    p->Notify();
    Fwd(i, page, -1, -1);
    return;
  }
  if (target != -1) {
    if (slots[i].target == target) {
      p->Notify();
      Fwd(i, -1, -1, -1);
      return;
    }
    if (CheckTarget(target)) {
      p->Play();
      Fwd(i, -1, target, -1);
      return;
    }
    p->Notify();
    Fwd(i, -1, target, -1);
    return;
  }
  if (slots[i].slot == slot) {
    p->Notify();
    Fwd(i, -1, -1, -1);
    return;
  }
  p->Play();
  Fwd(i, -1, -1, slot);
}
