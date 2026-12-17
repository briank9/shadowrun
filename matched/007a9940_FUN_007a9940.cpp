// STATUS: MATCH
// Flagged_Reset: zeroes the two floats, sets the flag byte to 1, returns this.
struct Flagged {
  unsigned char flag;
  float a;
  float b;
  Flagged* Reset();
};

// FUNCTION: 007a9940
Flagged* Flagged::Reset() {
  a = 0.0f;
  b = 0.0f;
  flag = 1;
  return this;
}
