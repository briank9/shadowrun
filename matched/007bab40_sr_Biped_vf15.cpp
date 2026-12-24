// STATUS: MATCH
// DOES: [Characters] Removes a character from the game: he drops what he carries, loses magic and tech, and his player is told that he has no body any more.
// NAME: sr::Biped::Condemn
struct LogSlot {
  int d[3];
  LogSlot(int level, const char* name);   // 0x473140
  bool HasPendingWork();                  // 0x43e760
};
void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct Entry { char pad[0x221]; char f221; };
struct EntryTable { Entry* GetEntryIfValidB(); };   // 0x71eac0
struct Hnd { unsigned h; int ResolveE(); };          // 0x6fd750

namespace sr { struct Biped; }

struct StateOfTheWorldChange { int d; };
struct PlayerBindBipedChange : StateOfTheWorldChange {
  static void* operator new(unsigned int n);    // 0x71e4a0
  static void operator delete(void* p);
  PlayerBindBipedChange(Entry* e, sr::Biped* b, int a, int c);   // 0x94c5e0
  int pad[0x1f];
};

struct StateOfWorld {
  char pad_0[0x10d];
  bool active;
  bool IsActive() const { return active; }
  void QueueApply(StateOfTheWorldChange* c);   // 0x7249d0
};
extern StateOfWorld* g_stateOfWorld;

struct VTV { void vf15(); };   // 0x8e1fa0

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

namespace sr {
struct Biped {
  V16(s0) V16(s1) V16(s2) V16(s3) V16(s4) V16(s5) V16(s6) V16(s7) V16(s8) V16(s9)
  virtual void t0(); virtual void t1(); virtual void t2();
  virtual void Update28c();
  char pad_4[0x18];
  Hnd hnd;            // 0x1c
  char pad_20[8];
  unsigned flags;     // 0x28
  char pad_2c[0xf90 - 0x2c];
  EntryTable table;   // 0xf90
  void QueueProjectileChanges(int h, int z);   // 0x941020
  void Handles_CallVtbl64Both();               // 0x7b6800
  void Map_ForEachCallVirtual8c();             // 0x7d6110
  bool Bit3() const { return (flags >> 3) & 1; }
  void vf15();
};

// FUNCTION: 007bab40
void Biped::vf15()
{
  if (!Bit3()) {
    StateOfWorld* w = g_stateOfWorld;
    if (w->IsActive()) {
      int h = hnd.ResolveE();
      Update28c();
      QueueProjectileChanges(h, 0);
      Handles_CallVtbl64Both();
      Entry* e = table.GetEntryIfValidB();
      if (e != 0 && e->f221 == 0) {
        static LogSlot* s_p;
        LogSlot* p = s_p;
        if (p == 0) {
          CritSect_EnterAddRef();
          p = s_p;
          if (p == 0) {
            static LogSlot s_slot(0, "stateofworldencode");
            p = &s_slot;
            s_p = p;
          }
          CritSection_ReleaseRef();
        }
        if (p->HasPendingWork()) Log_PrintFormatted(p, "PlayerBindBipedChange - Biped::Condemn");
        w->QueueApply(new PlayerBindBipedChange(e, this, 0, 0));
      }
    }
    Map_ForEachCallVirtual8c();
    ((VTV*)this)->vf15();
  }
}
}
