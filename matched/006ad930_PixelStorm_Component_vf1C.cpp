// STATUS: MATCH
// DOES: [Particles] Removes all particles of an effect at once.
// NAME: PixelStorm::Component::KillAll
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd {
  unsigned h;
  __forceinline void* Get() const { return ResolveMid(&g_HandleTable[h & 0xffff], h); }
};

namespace PixelStorm {
struct Component;
struct Listener {
    V16(v)
    virtual void OnEntry(Component* c, float* entry);
};
struct Controller {
    V16(v)
    virtual void v10(); virtual void v11();
    virtual void OnReset(Component* c);
};
struct Owner {
    char pad_0[0x80];
    Hnd listener;
    unsigned controller;
};
struct Component {
    V16(v) V4(a) V4(b) V4(c)
    virtual void vf1C();
    virtual void vf1D(); virtual void vf1E();
    virtual void Process(float* entry);
    char pad_4[0xe0 - 4];
    float* buffer;
    char pad_e4[0xf8 - 0xe4];
    Hnd owner;
    unsigned char offset;
    char pad_fd[0x140 - 0xfd];
    unsigned short capacity;
    unsigned short pad_142;
    unsigned short stride;
    int count;
    int pad_14c;
    unsigned* children;
    char pad_154[0x190 - 0x154];
    unsigned flags;
    char pad_194[0x214 - 0x194];
    unsigned short used, first, last;
};

// FUNCTION: 006ad930
void Component::vf1C() {
    Owner* o = (Owner*)owner.Get();
    Listener* listener = (Listener*)o->listener.Get();
    if (used > 0) {
        unsigned short i = first;
        float* entry = buffer + offset + stride * i;
        Process(entry);
        listener->OnEntry(this, entry);
        entry += stride;
        while (i != last) {
            if (++i == capacity) {
                i = 0;
                entry = buffer + offset;
            }
            Process(entry);
            listener->OnEntry(this, entry);
            entry += stride;
        }
    }
    first = capacity;
    last = capacity;
    used = 0;
    Controller* ctrl = (Controller*)ResolvePre(&g_HandleTable[o->controller & 0xffff], o->controller);
    ctrl->OnReset(this);
    for (int i = 0; i < count; ++i) {
        unsigned* p = &children[i];
        Component* child = (Component*)ResolvePre(&g_HandleTable[*p & 0xffff], *p);
        if (child)
            child->vf1C();
    }
    flags &= ~1u;
}
}
