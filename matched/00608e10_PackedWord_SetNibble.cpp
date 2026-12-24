// STATUS: MATCH
struct Packed { unsigned v; void Set(int idx, unsigned z, unsigned x, unsigned y); };
// FUNCTION: 00608e10
void Packed::Set(int idx, unsigned z, unsigned x, unsigned y) {
    int s = idx * 4; v = ((((y * 2 | x) * 4) | z) << s) | (v & ~(0xf << s));
}
