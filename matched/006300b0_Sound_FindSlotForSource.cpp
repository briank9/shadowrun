// STATUS: 70.1% only diff: original compares [this+0x2d0] from memory twice (cmp mem,4 / cmp mem,edx), ours loads it once into eax (2 bytes shorter)
void Sound_Lock();
void Sound_Unlock();

struct Guard {
  Guard() { Sound_Lock(); }
  ~Guard() { Sound_Unlock(); }
};

struct SrcId { int a, b; };
struct SrcBase { int d[0x48 / 4]; };
struct Source : SrcBase, SrcId {};

struct Slot {
  SrcId id;
  int pad[(0x50 - 8) / 4];
  bool Is(const SrcId* o) const { return id.a == o->a && id.b == o->b; }
};

struct SlotIdx {
  int v;
  SlotIdx(int x) : v(x) {}
  SlotIdx(const SlotIdx& o) : v(o.v) {}
};

struct SoundMgr {
  int pad0[0x24 / 4];
  int state[4];                 // +0x24
  int pad34[(0x80 - 0x34) / 4];
  Slot slots[4];                // +0x80
  int pad1c0[(0x2d0 - 0x1c0) / 4];
  unsigned cur;                 // +0x2d0
  bool Valid() const { return cur < 4; }
  SlotIdx FindSlotForSource(Source* src);
};

// FUNCTION: 006300b0
SlotIdx SoundMgr::FindSlotForSource(Source* src)
{
  Guard g;
  int found = 4;
  for (int i = 0; i < 4; i++) {
    if (state[i] == 2 && slots[i].Is(src)) {
      found = i;
      break;
    }
  }
  if (Valid() && cur != found) return SlotIdx(4);
  return SlotIdx(found);
}
