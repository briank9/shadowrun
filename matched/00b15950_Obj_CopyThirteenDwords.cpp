// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Shared] Copies a record field by field.
// NAME: CopyRecord_00b15950
struct Record {
    float a, b, c, d, e, f, g, h, i;
    int j;
    float k;
    int l, m;
    Record& Obj_CopyThirteenDwords(const Record&);
};

// FUNCTION: 00b15950
Record& Record::Obj_CopyThirteenDwords(const Record& src)
{
    a = src.a;
    b = src.b;
    c = src.c;
    d = src.d;
    e = src.e;
    f = src.f;
    g = src.g;
    h = src.h;
    i = src.i;
    j = src.j;
    k = src.k;
    l = src.l;
    m = src.m;
    return *this;
}
