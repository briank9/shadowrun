// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, -)
// DOES: [Audio] Clears the sample buffer of a mixer bus for the next frame.
// NAME: Wwise::Bus_ResetBuffer
// COMPILER: 1310
#include <string.h>
#pragma intrinsic(memset)
struct Snd9 {
  char p_0[0x20];
  char* buf;                       // +0x20
  char p_24[2];
  unsigned short w26;              // +0x26
  char p_28[2];
  unsigned short w2a;              // +0x2a
  unsigned d2c;                    // +0x2c
  char p_30[0x46];
  unsigned short w76;              // +0x76
  char p_78[2];
  unsigned short w7a;              // +0x7a
  unsigned d7c;                    // +0x7c
  char p_80[0x10];
  unsigned n90;                    // +0x90
  int Reset(int u);
};

// FUNCTION: 009d0900 ?Reset@Snd9@@QAEHH@Z
int Snd9::Reset(int u) {
  w26 = 0;
  w76 = 0;
  if (buf != 0) memset(buf, 0, n90);
  w2a = 0;
  d2c = 0;
  w7a = 0;
  d7c = 0;
  return 1;
}
