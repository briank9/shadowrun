// STATUS: MATCH
// DOES: [Magic] Lets the character cast a magic at a target.
// NAME: sr::Biped::CastMagic
struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;                       // 0x126deec

struct Target { char pad_0[0x2b8]; double startTime; };
struct TargetRef { Target* Get(); };         // 0x71eac0

struct Action {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual int GetId(int a);                  // +0x50
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void Start(int a);                 // +0x70
};

struct Ai {
  char pad_0[0x984];
  float f984;                                // +0x984
  char pad_988[0xcd0 - 0x988];
  float fcd0;                                // +0xcd0
  char pad_cd4[0xdb0 - 0xcd4];
  bool flagdb0;                              // +0xdb0
  char pad_db1[0xdcc - 0xdb1];
  unsigned bits;                             // +0xdcc
  char pad_dd0[0xf90 - 0xdd0];
  TargetRef target;                          // +0xf90

  bool IsBelow(int a);                       // 0x8dc7e0
  void Dispatch();                           // 0x7d8150
  Action* Find(int kind);                    // 0x7d5fb0
  void SetValue(int v);                      // 0x7ab6b0
  void UpdateSlot();                         // 0x9429c0
  bool TryStart(int a, int kind, int arg);
};

// FUNCTION: 007d8700
bool Ai::TryStart(int a, int kind, int arg)
{
  if (fcd0 > 0.0f) return false;
  if (IsBelow(a)) return false;
  if (f984 > 0.05000000074505806) {
    Dispatch();
    return false;
  }
  Action* act = Find(kind);
  if (act != 0) {
    Target* t = target.Get();
    if (t) t->startTime = g_clock->now;
    SetValue(act->GetId(1));
    act->Start(arg);
    UpdateSlot();
    if (flagdb0 && kind == 1) bits |= 1;
    return true;
  }
  return false;
}
