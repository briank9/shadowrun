// STATUS: MATCH (unlisted_6784: struct assignment, scalar fields then a nested member operator=, returns this)
struct Inner {
    int v[4];
    void Assign_0057a4d0(const Inner& o);
};
struct S {
    int a;
    int b;
    unsigned char c;
    int d;
    Inner e;
    S& operator=(const S& o);
};

// FUNCTION: 0057a700
S& S::operator=(const S& o)
{
    a = o.a;
    b = o.b;
    c = o.c;
    d = o.d;
    e.Assign_0057a4d0(o.e);
    return *this;
}
