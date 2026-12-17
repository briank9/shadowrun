// STATUS: MATCH
struct E24 { int a[6]; };
struct Tbl24 {
    E24* base;
    void Get(E24** out, int idx);
};

// FUNCTION: 00448920
void Tbl24::Get(E24** out, int idx)
{
    *out = base + idx;
}
