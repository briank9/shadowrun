// STATUS: MATCH
// DOES: [Input] Mission script action that allows or blocks one kind of action, by number, for the characters of the chosen players.
// NAME: sr::Action_Control::Execute
struct HandleList480fc0 {
  int al;
  void* head;
  int size;
  int fc;
  void* Buynode();     // 0x46c750
  HandleList480fc0() { head = Buynode(); size = 0; fc = -1; }
  ~HandleList480fc0();             // 0x480fc0
};

struct Target {
  int d;
  void On(int v);    // 0x7a9720
  void Off(int v);   // 0x7a9740
};

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct Obj {
  V4(s0) V4(s1) V4(s2) V4(s3) V4(s4) V4(s5) V4(s6) V4(s7)
  virtual bool IsActive();    // +0x80
  char pad_4[0x118];
  unsigned h;                 // +0x11c
};

struct Entry {
  char pad_0[0x2e0];
  unsigned h;                 // +0x2e0
};

template<class T> struct HandleEntry { T* obj; unsigned tag; };
extern HandleEntry<void> g_HandleTable[];

template<class T> __forceinline T* Resolve(HandleEntry<void>* p, unsigned h) {
  volatile HandleEntry<void>* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry<void> e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (T*)e.obj;
  return 0;
}

struct CacheIter {
    HandleList480fc0* cache;
    int pos;
    CacheIter(HandleList480fc0* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};


namespace Adept {
struct AIInterface {
  virtual void v0();
  char pad_4[0x4c];
  bool done;                  // +0x50
  void vf33();                // 0x50afe0
  void DispatchStateCheck(HandleList480fc0* l);   // 0x5b23d0
};
}

namespace sr {
struct Action_Control : Adept::AIInterface {
  char pad_54[4];
  bool on;                    // +0x58
  char pad_59[3];
  int value;                  // +0x5c
  void vf33();
};

// FUNCTION: 0082ceb0
void Action_Control::vf33()
{
  Adept::AIInterface::vf33();
  if (!done) {
    HandleList480fc0 l;
    DispatchStateCheck(&l);
    __declspec(align(8)) CacheIter it(&l);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
      it.Release();
      Obj* o = Resolve<Obj>(&g_HandleTable[e->h & 0xffff], e->h);
      if (o && o->IsActive()) {
        Target* t = Resolve<Target>(&g_HandleTable[o->h & 0xffff], o->h);
        if (t) {
          if (on) t->On(value);
          else t->Off(value);
        }
      }
    }
    done = true;
  }
}
}
