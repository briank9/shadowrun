// STATUS: MATCH
// DOES: [Camera] Starts to load the objects of a cut scene in the background.
// NAME: sr::srCinema::LoadObjects
struct Ref {
  void* p;
  ~Ref();   // 0x489250
};

struct Slot { void* a; void* b; };

void Cinema_Callback();                                         // 0x8b07b0
Ref Obj_AllocInitFourFields(int a, void (*fn)(), void* obj, int b, int c);  // 0x447bb0
void Slot_Assign(Slot* dst, const Ref& r);                      // 0x48a0c0

namespace sr {
struct srCinema {
  virtual void vf00();
  char pad_4[0xc];
  Slot* slots;   // +0x10
  int count;     // +0x14
  void vf0E();
};

// FUNCTION: 008b1100
void srCinema::vf0E()
{
  for (int i = 0; i < count; i++) {
    Ref r = Obj_AllocInitFourFields(0, Cinema_Callback, this, 0, 0);
    Slot_Assign(&slots[i], r);
  }
}
}
