// STATUS: MATCH (while (p) loop without caching unsigned s = sz)
// NAME: BlockPool::GetBlock
// DOES: [Memory] Returns the block with the given number of a pool, or null when there is none.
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
  while (p) {
    unsigned cnt = p->bytes / sz;
    if (idx < cnt) return (char*)p + 8 + sz * idx;
    idx -= cnt;
    p = p->next;
  }
  return 0;
}
