// STATUS: MATCH
// DOES: [Containers] Changes the number of texts of a list.
// vector<RefPtr>::resize(n) -> resize(n, T()) with by-value T that has a dtor (thiscall, ecx passed through)
struct RefPtr {
    int* p;
    RefPtr() : p(0) {}
    RefPtr(const RefPtr& o);
    ~RefPtr();
};
struct Vec {
    int a, b, c, d;
    void ResizeV(unsigned n, RefPtr v);
    void Resize(unsigned n);
};

// FUNCTION: 009389e0
void Vec::Resize(unsigned n)
{
    ResizeV(n, RefPtr());
}
