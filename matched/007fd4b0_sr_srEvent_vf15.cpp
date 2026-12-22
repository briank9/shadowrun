// STATUS: 81.2% - handle copy written with volatile only on the accesses that need it (resolver form of matched siblings); register allocation only: this/zero (esi/edi) and owner/offset (ebx/ebp) pairs swapped; code shape identical
// sr::srEvent::vf15: resolve the owner handle, queue a form event for every active order slot, then the base vf15.
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) { volatile HandleEntry* q = p;
  Obj* o = q->obj;
  unsigned t = q->tag;
  HandleEntry e;
  e.tag = t;
  unsigned hh = h;
  e.obj = o;
  unsigned __int64 a = ((volatile HandleEntry&)e).tag;
  unsigned __int64 b = hh;
  if (a == b) return ((volatile HandleEntry&)e).obj;
  return 0;
}

struct Slot { int a, b, c; int active; int e, f; };     // 0x18
struct Form { int a, b, c; };                           // 0xc
struct Owner { char pad_0[0x110]; Slot* slots; int count; };

namespace Adept { struct Entity { void vf15(); }; }

namespace sr {
struct srEvent : Adept::Entity {
  char pad_0[0x1c];
  unsigned h;            // +0x1c
  char pad_20[0x230 - 0x20];
  Form* forms;           // +0x230
  void QueueFormEvent(Slot* s, Form* f);   // 0x7fccc0
  void vf15();
};

// FUNCTION: 007fd4b0
void srEvent::vf15() {
  srEvent* self = this;
  Owner* o = (Owner*)Resolve(&g_HandleTable[self->h & 0xffff], self->h);
  if (o && o->count > 0) {
    int i = 0;
    do {
      Slot* s = &o->slots[i];
      if (s->active != 0)
        self->QueueFormEvent(s, &self->forms[i]);
      i++;
    } while (i < o->count);
  }
  Adept::Entity::vf15();
}
}
