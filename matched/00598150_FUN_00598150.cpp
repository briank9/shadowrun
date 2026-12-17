// STATUS: MATCH (automatch: twin of 00598770)
struct Elem24 {
    void Ctor(int a);
};

// FUNCTION: 00598150
void FUN_00598150(int first, int last, int arg) {
    for (; first != last; first = first + 0x24) {
        ((Elem24*)first)->Ctor(arg);
    }
}
