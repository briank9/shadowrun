// STATUS: MATCH
// DOES: [Core] Fills a record: the three lowest bytes of the first number, one by one, and a value at offset 4.
// thiscall Set(unsigned c, unsigned d): bytes 0,1,2 of c into b0,b1,b2 (in that store order), dword d at +4; returns this.
struct Pk0093b370 {
  unsigned char b0;
  unsigned char b1;
  unsigned char b2;
  unsigned char pad_3;
  unsigned v4;
  Pk0093b370* Set(unsigned c, unsigned d);
};

// FUNCTION: 0093b370
Pk0093b370* Pk0093b370::Set(unsigned c, unsigned d) {
  b0 = (unsigned char)c;
  b1 = (unsigned char)(c >> 8);
  b2 = (unsigned char)(c >> 16);
  v4 = d;
  return this;
}
