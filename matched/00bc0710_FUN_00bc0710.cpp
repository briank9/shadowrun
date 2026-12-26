// STATUS: MATCH (automatch: template fill_n)
// DOES: [Containers] Writes one 4-byte value into a number of places.
// NAME: Fill_Dwords_00bc0710
template<class F, class D, class T> inline void Fill(F p, D n, const T& v)
{
    for (; 0 < n; --n, ++p)
        *p = v;
}

// FUNCTION: 00bc0710
void FUN_00bc0710(int* p, unsigned int n, const int& v)
{
    Fill(p, n, v);
}
