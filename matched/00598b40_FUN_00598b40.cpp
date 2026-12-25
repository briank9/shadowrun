// STATUS: MATCH
// DOES: [Containers] Destroys every object of a range of 36-byte objects with its virtual destructor, without freeing memory.
// FLAGS: /O2 /Gy
struct Elem36 {
    virtual void Vf0(int a);
    int pad_[8];
};
void Array36_CallVirtual0(Elem36* first, Elem36* last) {
    for (; first != last; first = first + 1) {
        first->Vf0(0);
    }
}
// FUNCTION: 00598b40
