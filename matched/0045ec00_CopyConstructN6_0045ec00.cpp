// STATUS: MATCH
// DOES: [Core] Fills new places of an array with copies of one credits section.
// NAME: CreditsSections_FillConstruct_0045ec00
// VS2005 std::_Uninit_fill_n(first, count, val, alloc&) for a 24-byte element {int, int, vector}
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

struct Vec {
    int d[4];
    Vec(const Vec& o);   // 0x45dee0
};

struct Elem {
    int a;
    int b;
    Vec v;
};

template<class T1, class T2> inline void _Construct(T1* p, const T2& v)
{
    void* vp = p;
    ::new (vp) T1(v);
}

struct ElemAlloc {
    void construct(Elem* p, const Elem& v) { _Construct(p, v); }
    void destroy(Elem* p);  // 0x425a20
};

// FUNCTION: 0045ec00
void CopyConstructN6_0045ec00(Elem* first, unsigned int count, const Elem& val, ElemAlloc& al)
{
    Elem* next = first;
    try {
        for (; 0 < count; --count, ++first)
            al.construct(first, val);
    } catch (...) {
        for (; next != first; ++next)
            al.destroy(next);
        throw;
    }
}
