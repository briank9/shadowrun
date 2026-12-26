// STATUS: MATCH
// DOES: [Loading] Stops the loading of an object for good and drops all file requests that still wait.
// NAME: Elemental::Element::StopLoading
struct Ref489230 {
  int h;
  Ref489230();                          // 0x00489070
  ~Ref489230();                         // 0x00489250
  Ref489230& operator=(const Ref489230& o);   // 0x00489230
  void CallVirt0C(int a);         // 0x00489150
};

struct RingQueue {
  Ref489230 Drain();                    // 0x004b5380
};

namespace Adept {
struct SectorMap {
  virtual void vf00();
  char pad_4[0x24];
  RingQueue queue;                // +0x28
  char pad_2c[0x58];
  unsigned flags;                 // +0x84
  void vf15();
};

// FUNCTION: 00544440
void SectorMap::vf15()
{
  flags |= 0x300;
  Ref489230 p;
  while ((p = queue.Drain()).h != 0)
    p.CallVirt0C(0);
}
}
