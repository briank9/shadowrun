// STATUS: MATCH
// DOES: [Network] Destroys a message with changes of the shared game state and frees it when asked to.
// NAME: Netlib::ReplicationMessage::DeletingDestructor
struct MemTag {
  int v;
  MemTag(int x) : v(x) {}
  MemTag(const MemTag& o) : v(o.v) {}
};

struct Allocator {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void Free(void* p, MemTag tag);
};

extern Allocator* g_allocator;

struct ListInner {
  void FreeAllNodes();
};

struct List {
  char pad_0[0x20];
  ListInner inner;
  List* FreeAllAndMaybeRelease(unsigned char flags);
};

// FUNCTION: 00651250
List* List::FreeAllAndMaybeRelease(unsigned char flags) {
  inner.FreeAllNodes();
  if ((flags & 1) != 0) {
    Allocator* a = g_allocator;
    a->Free(this, MemTag(0x49));
  }
  return this;
}
