// STATUS: MATCH
// DOES: [Audio] Mission script action that makes the chosen characters say a given line.
// NAME: sr::Action_Vocalization::Execute
struct HandleList480fc0 {
  int al;
  void* head;
  int size;
  int fc;
  void* Buynode();     // 0x46c750
  HandleList480fc0() { head = Buynode(); size = 0; fc = -1; }
  ~HandleList480fc0();             // 0x480fc0
};

struct Id {
  int lo;
  int hi;
  Id(const Id& o) : lo(o.lo), hi(o.hi) {}
};

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct Entry {
  V4(s0) V4(s1) V4(s2) V4(s3) V4(s4) V4(s5) V4(s6) V4(s7)
  V4(s8) V4(s9) V4(s10) V4(s11) V4(s12) V4(s13) V4(s14) V4(s15) V4(s16)
  virtual void Say(Id id);    // +0x110
};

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
struct Action_Vocalization : Adept::AIInterface {
  char pad_54[4];
  int mode;                   // +0x58
  char pad_5c[4];
  Id id;                      // +0x60
  void vf33();
};

// FUNCTION: 00828780
void Action_Vocalization::vf33()
{
  Adept::AIInterface::vf33();
  if (!done) {
    HandleList480fc0 l;
    DispatchStateCheck(&l);
    __declspec(align(8)) CacheIter it(&l);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
      it.Release();
      switch (mode) {
      case 1: e->Say(id); break;
      }
    }
    done = true;
  }
}
}
