// STATUS: MATCH (from scratch: element address = base + idx*44, stored through out pointer; Tn join on out)
// DOES: [Containers] Returns the place the given number of 44-byte entries behind an iterator.
struct Tbl {
    int f_0;
    void FUN_004465f0(int* out, int idx);
};

template <class T> inline T Tn(T x) { return x ? x : x; }

// FUNCTION: 004465f0
void Tbl::FUN_004465f0(int* out, int idx)
{
    *Tn(out) = f_0 + idx * 0x2c;
}
