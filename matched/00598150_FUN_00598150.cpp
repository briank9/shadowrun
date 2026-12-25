// STATUS: MATCH (automatch: twin of 00598770)
// DOES: [Containers] Fills a range of 36-byte entries with one value, with a function for each entry (copies an area of the path search).
struct Elem24 {
    void Ctor(int a);
};

// FUNCTION: 00598150
void FUN_00598150(int first, int last, int arg) {
    for (; first != last; first = first + 0x24) {
        ((Elem24*)first)->Ctor(arg);
    }
}
