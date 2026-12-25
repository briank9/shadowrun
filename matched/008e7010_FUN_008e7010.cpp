// STATUS: MATCH
// DOES: [Core] Exchanges 8 bytes between the object and the given record.
// two std::swap-style member swaps through an inline reference template
template<class T> inline void Sw(T& a, T& b) { T t = a; a = b; b = t; }
struct Pr {
    int f0;
    int f4;
    int f8;
    void Swap(Pr* o);
};

// FUNCTION: 008e7010
void Pr::Swap(Pr* o) {
    Sw(f4, o->f4);
    Sw(f8, o->f8);
}
