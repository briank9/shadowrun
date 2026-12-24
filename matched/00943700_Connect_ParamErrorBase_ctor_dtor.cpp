// STATUS: MATCH
// DOES: [Weapons] Finishes the change of weapons: the old one goes away, the new one comes into the hand.
// NAME: sr::Biped::FinishWeaponChange
// State-slot transition: clears +0x849, refreshes, resolves the current and the pending slot handles, makes the
// pending slot current (pending = 7), then applies the transition with a local ErrorLog.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
};

struct StateObj {
  void Notify();                                          // 0x8886b0
  void SetFlag40C();                                      // 0x887830
};
struct Slot {
  unsigned h;
  StateObj* Lookup();                                     // 0x71eb40
};

struct Machine {
  char pad_0[0x833];
  unsigned char cur;      // 0x833
  unsigned char pending;  // 0x834
  char pad_835[3];
  Slot slots[4];          // 0x838
  bool b848;              // 0x848
  bool b849;              // 0x849
  void Refresh();                                         // 0x93f770
  void Apply(ErrorLog* log, StateObj* from, StateObj* to); // 0x970dd0
  Slot* GetSlot(unsigned char i) { return i < 4 ? &slots[i] : 0; }
  void Transition();
};

// FUNCTION: 00943700
void Machine::Transition()
{
  b849 = false;
  Refresh();
  Slot* s = GetSlot(cur);
  StateObj* from = 0;
  if (s) {
    from = s->Lookup();
    if (from) from->Notify();
  }
  cur = pending;
  pending = 7;
  s = GetSlot(cur);
  StateObj* to = 0;
  if (s) to = s->Lookup();
  ErrorLog log;
  Apply(&log, from, to);
  if (to) {
    to->SetFlag40C();
    b848 = false;
  }
}
