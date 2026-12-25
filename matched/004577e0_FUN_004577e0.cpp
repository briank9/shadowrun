// STATUS: MATCH
// DOES: [Containers] Returns the present entry of a ring of 4-byte entries; the index at offset 0xc starts again behind the size at offset 8.
struct Ring4577 {
  int pad_0;
  int* p4;                                             // +4 (storage)
  int head;                                            // +8
  int cap;                                             // +0xc
  int Get();
};

// FUNCTION: 004577e0
int Ring4577::Get() {
  int c = cap;
  if ((unsigned)head <= (unsigned)c) return p4[c - head];
  return p4[c];
}
