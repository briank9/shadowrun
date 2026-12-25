// STATUS: MATCH
// DOES: [Containers] Sets all bits of a range in a list of bits to one value.
// FUNCTION: 0043a4c0
struct hkPair8 {
    int a;
    int b;
    hkPair8(int x, int y) : a(x), b(y) {}
    hkPair8(const hkPair8& o) : a(o.a), b(o.b) {}
};
void hkCallee43a150(hkPair8 p, hkPair8 q, int r);
void hkWrap43a4c0(int a1, int a2, int a3, int a4, int a5) { hkCallee43a150(hkPair8(a1, a2), hkPair8(a3, a4), a5); }
