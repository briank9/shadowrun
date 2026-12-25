// STATUS: MATCH
// DOES: [Network] Sets the byte at offset 0 of the object to zero, sets the 32-bit value at offset 4 of the object to 4, sets the bytes at offsets 8 and 0xd8 of the object to zero and returns the object.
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
