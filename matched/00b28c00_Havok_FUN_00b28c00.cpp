// STATUS: MATCH (returns an hkBool-style 1-byte struct by hidden pointer)
// DOES: [Containers] Tells whether two pairs hold the same two values, in any order.
// NAME: hkPair_EqualsAnyOrder_00b28c00
// Havok: unordered pair equality (a,b) == (o.a,o.b) or (b,a) == (o.a,o.b), result stored through out pointer, ret 8.
struct hkBool28 { char v; hkBool28() {} hkBool28(bool b) : v(b) {} };
struct Pair2 {
    int a;
    int b;
    hkBool28 Eq(const Pair2* o);
};

// FUNCTION: 00b28c00
hkBool28 Pair2::Eq(const Pair2* o)
{
    bool r = (a == o->a && b == o->b) || (b == o->a && a == o->b);
    return hkBool28(r);
}
