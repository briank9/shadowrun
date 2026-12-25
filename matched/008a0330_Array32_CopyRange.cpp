// STATUS: MATCH
// DOES: [Containers] Fills a range of 32-byte entries with copies of one value.
struct E {
  float a; int b; int c; int d; int e; int f; float g; int h;
  E& operator=(const E& o) { a = o.a; b = o.b; c = o.c; e = o.e; f = o.f; g = o.g; h = o.h; return *this; }
};

// FUNCTION: 008a0330
void Fill(E* first, E* last, const E* src) {
  for (; first != last; ++first) *first = *src;
}

