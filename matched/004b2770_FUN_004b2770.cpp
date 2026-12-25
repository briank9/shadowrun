// STATUS: MATCH
// NAME: AnimPlayer::GetFraction
// DOES: [Animation] Returns the time of an animation player as a fraction of its length.
// FLAGS: /O2 /Gy /EHsc
// x87 (no SSE2): float return of a ratio of two float fields, spilled through a float temp.
struct Ratio {
  char pad_0[0x2c];
  float num;   // +0x2c
  char pad_30[0x3c - 0x30];
  float den;   // +0x3c
  float Get();
};

// FUNCTION: 004b2770
float Ratio::Get() { return num / den; }
