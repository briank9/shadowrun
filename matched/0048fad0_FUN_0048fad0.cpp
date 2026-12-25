// STATUS: MATCH (gen_clusters: G01)
// NAME: IO::Stream::ReadBits32
// DOES: [Files] Reads a 32-bit value with the given number of bits from a stream.
// thiscall forwarder, ecx passes through: return G(a, 4, b) (that is why the args go through eax/edx).
struct X { int G(int a, int n, int b); int F(int a, int b); };

// FUNCTION: 0048fad0
int X::F(int a, int b) { return G(a, 4, b); }
