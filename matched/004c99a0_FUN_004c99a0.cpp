// STATUS: 88.9% original multiplies size by the index in edi (imul edi,ecx; lea eax,[edi+esi+8]); ours uses ecx and a different lea. Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Node4c { Node4c* next; unsigned bytes; };
struct L4c {
  Node4c* head;
  unsigned pad4;
  unsigned sz;
  void* At(unsigned idx);
};

// FUNCTION: 004c99a0
void* L4c::At(unsigned idx) {
  Node4c* p = head;
  if (p) {
    unsigned s = sz;
    unsigned n = idx;
    do {
      unsigned cnt = p->bytes / s;
      if (n < cnt) return (char*)p + 8 + s * n;
      n -= cnt;
      p = p->next;
    } while (p);
  }
  return 0;
}
