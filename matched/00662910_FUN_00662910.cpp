// STATUS: MATCH
struct Rec223 {
  unsigned char a;
  int b;
  unsigned char c;
  char pad_9[0xcf];
  unsigned char d;
  Rec223* Reset();
};

// FUNCTION: 00662910
Rec223* Rec223::Reset() {
  a = 0;
  b = 4;
  c = 0;
  d = 0;
  return this;
}
