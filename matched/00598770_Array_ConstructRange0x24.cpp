// STATUS: MATCH
// DOES: [Containers] Fills a range of 36-byte entries with one value, with a function for each entry (copies an area of the path search).
struct Elem24 {
    void Ctor(int a);
};

// FUNCTION: 00598770
void Array_ConstructRange0x24(int first, int last, int arg) {
    for (; first != last; first = first + 0x24) {
        ((Elem24*)first)->Ctor(arg);
    }
}
