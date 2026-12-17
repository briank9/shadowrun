// STATUS: MATCH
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
