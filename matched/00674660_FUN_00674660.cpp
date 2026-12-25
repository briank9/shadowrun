// STATUS: MATCH
// DOES: [Memory] Frees the two memory blocks behind the pointers at offsets 0xc and 0x10.
extern int g_11e86d8;
void __stdcall Call6417(int a, int b);
struct Pair6417 { char pad[0xc]; int c; int d; void Fn(); };
// FUNCTION: 00674660
void Pair6417::Fn() {
  Call6417(c, g_11e86d8);
  Call6417(d, g_11e86d8);
}
