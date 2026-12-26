// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Copies bytes from a stream in memory, at most what is left; hands out how many.
// NAME: XuiMemoryStream_Read
// w_memcpy: copies min(cap, vt[5]()) bytes from a stream buffer at pos, advances pos, reports the count.
extern "C" void* memcpy(void* d, const void* s, unsigned n);

struct Stream {
  void** vt;
  char* buf;
  int pad8;
  unsigned pos;
};

// FUNCTION: 00ba15f4
int __stdcall w_memcpy(Stream* s, void* dst, unsigned cap, unsigned* out) {
  typedef unsigned (__stdcall *GetAvailFn)(Stream*);
  unsigned avail = ((GetAvailFn)s->vt[5])(s);
  unsigned n = cap;
  if (n >= avail) n = avail;
  memcpy(dst, s->buf + s->pos, n);
  s->pos += n;
  *out = n;
  return 0;
}
