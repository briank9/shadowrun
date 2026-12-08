// STATUS: 84.5% only the scheduling of the three a = k*n - d - c subtractions differs (operands canonicalised; source order, locals, inline helper, C mode, /Ox all identical)
// FLAGS: /O2 /Gy
struct Entry { unsigned char flags; unsigned char b; };
struct Stats {
  unsigned a0, a1, a2;   // 0x00
  unsigned c0, c1, c2;   // 0x0c
  unsigned d0, d1, d2;   // 0x18
  unsigned pad[3];       // 0x24
  float ratio;           // 0x30
};
void FUN_00a44e50(const Entry* e, unsigned n, Stats* s);

// FUNCTION: 00a44ef0
void FUN_00a44ef0(const Entry* e, unsigned n, Stats* s) {
  s->ratio = 0.0f;
  s->a0 = 0; s->a1 = 0; s->a2 = 0;
  s->c0 = 0; s->c1 = 0; s->c2 = 0;
  for (unsigned i = 0; i < n; i++) {
    if ((e[i].flags & 3) == 2) s->c0 += 3;
    if ((e[i].flags & 0xc) == 8) s->c1 += 4;
    if ((e[i].flags & 0x30) == 0x20) s->c2 += 3;
  }
  FUN_00a44e50(e, n, s);
  s->a0 = n * 3 - s->c0 - s->d0;
  s->a1 = n * 4 - s->d1 - s->c1;
  s->a2 = n * 3 - s->c2 - s->d2;
  s->ratio = (float)(n * 10) / (float)(s->d2 + s->d1 + s->d0);
}
