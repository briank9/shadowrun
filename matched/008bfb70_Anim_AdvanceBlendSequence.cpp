// STATUS: MATCH
// DOES: [Animation] Goes on to the next part of a reload that is played in steps and blends it in.
// NAME: sr::ReloadComboHolder::StartNextPart
#include <math.h>
#pragma intrinsic(fabs)
struct Owner { char pad[0x830]; bool f_830; bool f_831; bool busy(); void resetPending(); };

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
  virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03();
  virtual void a04(); virtual void a05(); virtual void a06(); virtual void a07();
  virtual void a08(); virtual void a09(); virtual void a0a(); virtual void a0b();
  virtual void a0c(); virtual void a0d(); virtual float time(); virtual void setTime(float, int);
  virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13();
  virtual void Reset();   // +0x50
};
struct Item {
    int pad[2];
    float duration, start, end;
    Anim* anim;
    float weight;
};

extern const float epsilon;
namespace sr {
struct ReloadComboHolder {
    int pad[2];
    Item* items[3];
    int count, reserved;
    bool loop, skipFirst;
    int current, previous;
    bool mode, started;
    unsigned owner;
    void AdvanceBlendSequence(float);
};

// FUNCTION: 008bfb70
void ReloadComboHolder::AdvanceBlendSequence(float) {
    Item* item = items[current];
    Anim* anim = item->anim;
    Owner* obj = Resolve(&g_HandleTable[owner & 0xffff], owner);
    float elapsed = anim->time();
    if (elapsed >= item->end) {
        if (!started) {
            if (mode == obj->busy()) obj->resetPending();
            started = true;
        }
        if (mode ? obj->f_830 : obj->f_831) {
            if (current == count - 1 && !loop) return;
            previous = current++;
            started = false;
            if (current == count) current = skipFirst ? 1 : 0;
            item = items[current];
            anim = item->anim;
            anim->setTime(item->start, 0);
        }
    }
    float t = anim->time();
    if (previous >= 0 && previous < count) {
        if (fabsf(item->duration) <= epsilon)
            item->weight = 1.0f;
        else
            item->weight = (t - item->start) / item->duration;
        float w = item->weight;
        item->weight = w < 0.0f ? 0.0f : (w > 1.0f ? 1.0f : w);
        items[previous]->weight = 1.0f - item->weight;
        if (fabsf(item->weight - 1.0f) <= epsilon)
            items[previous]->anim->Reset();
    }
}
}
