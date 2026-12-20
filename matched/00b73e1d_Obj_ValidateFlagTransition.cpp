// STATUS: 22.8% (from twin 006083f0)
struct Elem1C {
    int d;
    void Call1C(int a);
    void Forward(int a);
};

// FUNCTION: 00b73e1d
void Elem1C::Forward(int a) {
    Elem1C* p = this;
    int i = 3;
    do {
        p->Call1C(a);
        p = p + 1;
        i = i - 1;
    } while (i != 0);
}
