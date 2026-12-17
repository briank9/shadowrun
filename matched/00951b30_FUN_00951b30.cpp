// STATUS: 78.1% original keeps a2 in edx across the call and loads out into ecx late; ours loads a1 into eax first. /O1 is worse.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Pair2u { unsigned x; unsigned y; };
bool __stdcall Callee951970(unsigned a, unsigned b, unsigned* c);

// FUNCTION: 00951b30
void __stdcall FUN_00951b30(unsigned a1, unsigned a2, Pair2u* out) {
  if (Callee951970(a1 ? a1 : a1, a2, &a2)) {
    if (a2 == 0x80000000) { out->x = 0; out->y = a2; }
    else { out->x = a2; out->y = 0; }
  }
}
