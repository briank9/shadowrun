// STATUS: MATCH
// DOES: [Containers] Changes the number of 16-byte entries of a list.
struct V4 { double a; double b; };
struct Arr16 {
  int ResizeEntries16(unsigned n, V4 v);
  int ResizeZero(unsigned n);
};

// FUNCTION: 008a7190
int Arr16::ResizeZero(unsigned n) {
  V4 z; z.a = 0.0; z.b = 0.0; return ResizeEntries16(n, z);
}
