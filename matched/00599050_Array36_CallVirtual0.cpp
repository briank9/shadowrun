// STATUS: MATCH
struct Elem36 {
    virtual void Vf0(int a);
    int pad_[8];
};

// FUNCTION: 00599050
void __stdcall Array36_CallVirtual0(Elem36* first, Elem36* last) {
    for (; first != last; first = first + 1) {
        first->Vf0(0);
    }
}
