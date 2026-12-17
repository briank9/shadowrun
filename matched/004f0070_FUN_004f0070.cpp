// STATUS: MATCH (automatch: template fill_n)
template<class F, class D, class T> inline void Fill(F p, D n, const T& v)
{
    for (; 0 < n; --n, ++p)
        *p = v;
}

// FUNCTION: 004f0070
void FUN_004f0070(int* p, unsigned int n, const int& v)
{
    Fill(p, n, v);
}
