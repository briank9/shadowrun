// STATUS: MATCH
// DOES: [Rendering] Adds the place and the number of a screen to the list of all screens (called by Windows for each one); always returns 1.
// FUNCTION: 00673890
struct Pair16 { unsigned __int64 a; unsigned __int64 b; };
#pragma pack(push, 4)
struct Vec20Pair { Pair16 p; unsigned int c; };
#pragma pack(pop)
struct Vec20 { void PushOrReserve(Vec20Pair* p); };
extern Vec20* g_vec20;

int __stdcall Vec20_PushPairCopy(int p1, unsigned int p2, Pair16* p3, int p4) {
  Vec20Pair l;
  l.p = *p3;
  l.c = p2;
  g_vec20->PushOrReserve(&l);
  return 1;
}
