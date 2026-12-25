// STATUS: MATCH
// NAME: Stream_SkipBlock
// DOES: [Memory] Reads two 32-bit numbers from a stream, discards the first and adds the second to the position of the stream; keeps the highest position.
struct Writer {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual Writer* put(void* p, int n);
  int pad_4[3];
  unsigned pos;
  unsigned end;
};

// FUNCTION: 0046e1b0
void Stream_WriteDword(Writer* w) {
  int v;
  Writer* r = w->put(&v, 4);
  unsigned n;
  r->put(&n, 4);
  w->pos += n;
  if (w->pos > w->end) w->end = w->pos;
}
