// STATUS: MATCH
// DOES: [Animation] Picks the next animation of a random set by weight, never the same one twice in a row.
// NAME: Anim::AnimMultiHolder::PickNext
#include <math.h>
int Rand_NextWord();                         // 0x487f60
extern const float g_randScale;              // 0x126e4b8
inline float RandF() { return (float)(Rand_NextWord() & 0xffffff) * g_randScale; }
struct Entry { char pad[0xc]; float weight; };
struct Cycle {
  int pad0[2];
  Entry* entries[5];
  int count;       // 0x1c
  int pad20[2];
  int index;       // 0x28
  void Advance();
};

// FUNCTION: 004a2c70
void Cycle::Advance()
{
  float sum = 0.0f;
  float r = RandF();
  for (int i = 0; i < count; i++) {
    sum += entries[i]->weight;
    if (!(0.0001f >= fabs(sum)) && sum >= r) {
      if (i != index) index = i;
      else index = (i + 1) % count;
      return;
    }
  }
}
