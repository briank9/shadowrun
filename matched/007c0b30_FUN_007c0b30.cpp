// STATUS: MATCH
extern char g_f4b668[];
extern char g_f4b658[];
struct P7c { void Put(const void* s); };
struct Own7c {
  char pad[0x88];
  unsigned char flag;
  P7c* Fn(P7c* p);
};
// FUNCTION: 007c0b30
P7c* Own7c::Fn(P7c* p) {
  volatile int z = 0;
  p->Put(flag ? g_f4b668 : g_f4b658);
  return p;
}
