// STATUS: 8.5% cdecl form with the pushed-local calls; stack offsets of the second virtual call and the final pop do not reconcile yet
// FLAGS: /O1 /Gy
struct Writer;
struct WriterVt {
  void* s0; void* s1; void* s2; void* s3; void* s4; void* s5;
  Writer* (__stdcall *put)(void* p, int n);
};
struct Writer {
  WriterVt** vt;
  int pad_4[3];
  unsigned pos;
  unsigned end;
};

// FUNCTION: 0046e1b0
void Stream_WriteDword(Writer* w) {
  int v;
  Writer* r = w->vt[0]->put(&v, 4);
  r->vt[0]->put(&v, 4);
  w->pos += 4;
  if (w->end < w->pos) w->end = w->pos;
}
