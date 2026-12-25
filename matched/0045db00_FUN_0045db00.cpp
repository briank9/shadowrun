// STATUS: MATCH
// DOES: [Core] Creates a copy of a pair of shared texts at a given address, unless the address is null.
typedef void (__stdcall *FreeFn_0045db00)(void* p);
extern FreeFn_0045db00 g_free_0045db00;
struct Pair2p {
  char* p0;
  char* p4;
};

// FUNCTION: 0045db00
void __stdcall Pair2p_CopyRelease(Pair2p* d, Pair2p* s) {
  if (d) { FreeFn_0045db00 fr = g_free_0045db00; char* v = s->p0; d->p0 = v; if (v) fr(v - 4); char* w = s->p4; d->p4 = w; if (w) fr(w - 4); }
}
