// STATUS: MATCH
// DOES: [Core] Fills new memory with copies of one path point.
// NAME: PathPoint_FillNew_005d4aa0
// VS2005 std::_Uninit_fill_n(first, count, val, alloc&) for a 36-byte element {Bounds, 4 bit flags}
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

struct Bounds {
    int i[5];
    float f[3];
    Bounds();                            // 0x5e6e40
    Bounds& operator=(const Bounds& o);  // 0x5e6eb0
};

struct Elem {
    Bounds b;
    unsigned f0 : 1;
    unsigned f1 : 1;
    unsigned f2 : 1;
    unsigned f3 : 1;
    Elem(const Elem& o) {
        f0 = 0; f1 = 0; f2 = 0; f3 = 0;
        *this = o;
    }
    Elem& operator=(const Elem& o) {
        b = o.b;
        f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3;
        return *this;
    }
};

template<class T1, class T2> inline void _Construct(T1* p, const T2& v)
{
    ::new ((void*)p) T1(v);
}

struct ElemAlloc {
    void construct(Elem* p, const Elem& v) { _Construct(p, v); }
    void destroy(Elem* p) {}
};

// FUNCTION: 005d4aa0
void Struct24_CopyFlags(Elem* first, unsigned int count, const Elem& val, ElemAlloc& al)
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
