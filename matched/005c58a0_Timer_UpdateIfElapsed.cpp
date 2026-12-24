// STATUS: MATCH
// DOES: [AI] Sorts the opponents of the AI every half second and notes whether its target has changed.
// NAME: gaia::MoverAI::SortThreats
// Timer_UpdateIfElapsed: every 0.5 s re-sorts the pointer vector at 0x22c with std::sort and flags a change
// when virtual slot 147 (count) differs before/after.
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)

void __cdecl Sort_IntrosortRecursive(void** first, void** last, int count, bool (__cdecl* pred)(void*, void*));
bool __cdecl Timer_ComparePred(void*, void*);

struct Timer {
  V64(a) V64(b) V16(c) virtual void p0(); virtual void p1(); virtual void p2();
  virtual int Count(int a);
  void UpdateIfElapsed();

  char pad_8[0x30 - 8];  // vptr is padded to 8 because of the doubles
  double now;
  char pad_38[0x158 - 0x38];
  bool dirty;
  char pad_159[0x1ce - 0x159];
  bool changed;
  char pad_1cf[0x22c - 0x1cf];
  void** first;
  void** last;
  char pad_234[0x258 - 0x234];
  double lastTime;
};

// FUNCTION: 005c58a0
void Timer::UpdateIfElapsed() {
  if (now - lastTime > 0.5) {
    changed = false;
    int before = Count(1);
    Sort_IntrosortRecursive(first, last, last - first, Timer_ComparePred);
    int after = Count(1);
    lastTime = now;
    changed = after != before;
    if (changed) dirty = true;
  }
}
