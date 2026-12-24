// STATUS: MATCH
// DOES: [Bots] Saves the settings of a level of difficulty.
// NAME: sr::Difficulty::Save
struct Stream;
struct Rec { char pad_0[0xc]; int count; };
struct Element { void Save(Stream* s, Rec* r); };      // 0x46e150

namespace gaia {
struct Difficulty {
  void* vptr;
  char pad_4[0x24 - 4];
  void vf02(Stream* s, Rec* r);  // 0x5cc590
};
}
namespace sr {
struct Difficulty : gaia::Difficulty {
  Element* e[24];                // +0x24
  void vf02(Stream* s, Rec* r);
};

// FUNCTION: 008fc740
void Difficulty::vf02(Stream* s, Rec* r)
{
  gaia::Difficulty::vf02(s, r);
  if (r->count > 0) return;
  e[0]->Save(s, r);
  e[1]->Save(s, r);
  e[2]->Save(s, r);
  e[3]->Save(s, r);
  e[4]->Save(s, r);
  e[5]->Save(s, r);
  e[6]->Save(s, r);
  e[7]->Save(s, r);
  e[8]->Save(s, r);
  e[9]->Save(s, r);
  e[10]->Save(s, r);
  e[11]->Save(s, r);
  e[12]->Save(s, r);
  e[13]->Save(s, r);
  e[14]->Save(s, r);
  e[15]->Save(s, r);
  e[16]->Save(s, r);
  e[17]->Save(s, r);
  e[18]->Save(s, r);
  e[19]->Save(s, r);
  e[20]->Save(s, r);
  e[21]->Save(s, r);
  e[22]->Save(s, r);
  e[23]->Save(s, r);
}
}
