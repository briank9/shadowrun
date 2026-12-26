// STATUS: MATCH (automatch: template fill_n)
// DOES: [Containers] Fills the given number of 4-byte entries with copies of the value behind the third argument.
// NAME: Fill_N4_00bc6e50
template<class F, class D, class T> inline void Fill(F p, D n, const T& v)
{
    for (; 0 < n; --n, ++p)
        *p = v;
}

// FUNCTION: 00bc6e50
void FUN_00bc6e50(int* p, unsigned int n, const int& v)
{
    Fill(p, n, v);
}
