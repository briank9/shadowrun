// STATUS: MATCH
// DOES: [Core] Creates copies of a range of credits sections in new memory.
// NAME: CreditsSections_CopyConstructRange_0045ea30
// VS2005 std::_Uninit_copy(first, last, dest, alloc&) for a 24-byte element {int, int, vector}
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

// FUNCTION: 0045ea30
Elem* CopyConstructRange6_0045ea30(Elem* first, Elem* last, Elem* dest, ElemAlloc& al)
{
    Elem* next = dest;
    try {
        for (; first != last; ++dest, ++first)
            al.construct(dest, *first);
    } catch (...) {
        for (; next != dest; ++next)
            al.destroy(next);
        throw;
    }
    return dest;
}
