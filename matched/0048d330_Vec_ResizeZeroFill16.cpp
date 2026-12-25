// STATUS: MATCH
// DOES: [Containers] Changes the number of 16-byte entries of a list; new entries start as zero.
struct Elem16 {
  int a, b, c, d;
  Elem16() { a = 0; b = 0; d = 0; c = 0; }
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}
struct Vec16 {
  Elem16* data;
  int count;
  void Reserve(int n);
  void ResizeZeroFill(int n);
};

// FUNCTION: 0048d330
void Vec16::ResizeZeroFill(int n) {
  Reserve(n);
  for (int i = count; i < n; i++)
    new (data + i) Elem16();
  count = n;
}
