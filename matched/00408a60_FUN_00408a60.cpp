// STATUS: MATCH
// DOES: [Core] Creates the error object for missing memory (std::bad_alloc).
// Ctor: polymorphic base with an imported (dllimport) thiscall ctor taking the int by reference, then the leaf vptr; the by-value int arg has its address taken.
struct Base408 {
    virtual void Vb();
    __declspec(dllimport) Base408(const int& x);
};
struct Leaf408 : Base408 {
    virtual void Vf();
    Leaf408(int x);
};
// FUNCTION: 00408a60
Leaf408::Leaf408(int x) : Base408(x) {}
