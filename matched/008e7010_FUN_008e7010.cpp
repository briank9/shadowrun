// STATUS: 87.9% second field pair stores are reordered by the compiler (loads of +8 hoisted above the +4 store)
struct Pr {
    int f0;
    int f4;
    int f8;
    void Swap(Pr* o);
};

// FUNCTION: 008e7010
void Pr::Swap(Pr* o) {
    int t = f4;
    f4 = o->f4;
    o->f4 = t;
    int t2 = o->f8;
    o->f8 = f8;
    f8 = t2;
}
