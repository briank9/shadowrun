// STATUS: MATCH (automatch: template fill_n)
template<class F, class D, class T> inline void Fill(F p, D n, const T& v)
{
    for (; 0 < n; --n, ++p)
        *p = v;
}

// FUNCTION: 008e3a20
void FUN_008e3a20(int* p, unsigned int n, const int& v)
{
    Fill(p, n, v);
}
