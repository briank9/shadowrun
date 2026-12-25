// STATUS: MATCH
// DOES: [Data] Reads or writes three 4-byte values, one after another, with a stream.
struct Elem1C {
    int d;
    void Call1C(int a);
    void Forward(int a);
};

// FUNCTION: 006083f0
void Elem1C::Forward(int a) {
    Elem1C* p = this;
    int i = 3;
    do {
        p->Call1C(a);
        p = p + 1;
        i = i - 1;
    } while (i != 0);
}
