// STATUS: MATCH
// DOES: [Core] Destroys an array of ten 24-byte objects at offset 8.
// Concurrency::details::SubAllocator::~SubAllocator: destroys a member array of 10 elements (0x18 bytes each) at +8.
struct SubElem {
  char pad_0[0x18];
  ~SubElem();
};

struct SubAllocator {
  char pad_0[0x8];
  SubElem field_8[10];
  ~SubAllocator();
};

// FUNCTION: 00596a30
SubAllocator::~SubAllocator() {
}
