// STATUS: MATCH (hkBool returned via hidden pointer)
// FLAGS: /O2 /Gy
struct hkBool { char b; hkBool(bool x) { b = x; } };
struct Q {
    unsigned short* a;
    unsigned short* b;
    int pad_8;
    int c;
    hkBool Eq(const Q* o);
};

// FUNCTION: 00b2a590
hkBool Q::Eq(const Q* o)
{
    return (*a == *o->a) && (*b == *o->b) && (c == o->c);
}
