// STATUS: MATCH (return hkBool by value)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Containers] Tells whether two pairs are equal.
// NAME: hkPair_Equals_00b56390
struct hkBool {
    char m_bool;
    hkBool(bool b) : m_bool(b) {}
};
struct Pair56 { int a, b; };
// FUNCTION: 00b56390
hkBool __cdecl FUN_00b56390(const Pair56& x, const Pair56& y) {
    return x.a == y.a && x.b == y.b;
}
