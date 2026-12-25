// STATUS: MATCH
// DOES: [Containers] Returns the place the given number of 24-byte entries behind an iterator.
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
