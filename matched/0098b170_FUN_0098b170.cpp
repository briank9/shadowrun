// STATUS: 18.5% partial
struct Z6 { int a0, a4, a8, ac, a10, a14, a18; Z6* Clear(); };
// FUNCTION: 0098b170
Z6* Z6::Clear() {
  Z6* d = this;
  d->a0 = 0;
  d->a4 = 0;
  d->a8 = 0;
  d->ac = 0;
  d->a10 = 0;
  d->a14 = 0;
  a18 = 0;
  return this;
}
