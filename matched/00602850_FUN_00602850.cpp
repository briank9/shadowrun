// FLAGS: /O2 /Gy
struct O { char pad[0x20]; unsigned mask, limit; unsigned F(const unsigned* p) const; };
// FUNCTION: 00602850
unsigned O::F(const unsigned* p) const { unsigned m = mask; unsigned h = (*p ^ 0xdeadbeef) & m; if (limit <= h) h -= (m >> 1) + 1; return h; }
