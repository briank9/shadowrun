// STATUS: MATCH
// DOES: [Animation] Goes on to the next part of a chain of close combat strikes and blends it in.
// NAME: sr::MeleeComboHolder::StartNextPart
#include <math.h>

struct Owner {
  char pad_0[0x614];
  bool pending2, active2, pending13, active13;

  bool IsPending(int mode) const {
    switch (mode) {
    case 1:
    case 3: return pending13;
    case 2: return pending2;
    }
    return false;
  }
  void SetActive(int mode, bool value) {
    switch (mode) {
    case 1:
    case 3: active13 = value; break;
    case 2: active2 = value; break;
    }
  }
  void ClearPending(int mode) {
    switch (mode) {
    case 1:
    case 3: pending13 = false; break;
    case 2: pending2 = false; break;
    }
  }
};

struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Owner* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Anim {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d();
  virtual float Time();
  virtual void Seek(float t, int flags);
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void Reset();
};
struct ComboSlot {
  char pad_0[8];
  float blendTime, start, threshold;
  Anim* anim;
  float weight;
};

extern const float epsilon; // 0x00f1b174, 0.0001f
inline bool NearZero(float v) {
  return (float)fabs((double)v) <= epsilon;
}
inline float ClampWeight(float x) {
  return x < 0.0f ? 0.0f : (x > 1.0f ? 1.0f : x);
}

namespace sr {
struct MeleeComboHolder {
  char pad_0[8];
  ComboSlot* slots[5];
  int count;
  int capacity;
  bool wrap, skipFirst;
  int current, previous;
  int pad_30;
  unsigned handle;
  int mode;

  void Activate(Owner* owner); // 0x008c0ad0
  void Update(float dt);
};

// FUNCTION: 008c0b20
void MeleeComboHolder::Update(float dt)
{
  ComboSlot* slot = slots[current];
  Anim* anim = slot->anim;
  Owner* owner = Resolve(&g_HandleTable[handle & 0xffff], handle);
  float pos = anim->Time();
  if (pos >= slot->threshold) {
    owner->SetActive(mode, false);
    if (owner->IsPending(mode)) {
      owner->SetActive(mode, true);
      owner->ClearPending(mode);
      if (current == count - 1 && !wrap)
        return;
      previous = current;
      int next = current + 1;
      if (next >= count)
        next = skipFirst != 0;
      current = next;
      Activate(owner);
      slot = slots[current];
      anim = slot->anim;
      anim->Seek(slot->start, 0);
    }
  }
  float time = anim->Time();
  if (previous >= 0 && previous < count) {
    if (NearZero(slot->blendTime))
      slot->weight = 1.0f;
    else
      slot->weight = (time - slot->start) / slot->blendTime;
    slot->weight = ClampWeight(slot->weight);
    slots[previous]->weight = 1.0f - slot->weight;
    if (NearZero(slot->weight - 1.0f))
      slots[previous]->anim->Reset();
  }
}
}
