// STATUS: 15.4% struct element copy gets integer movs; original copies with x87 fld/fstp and a different loop shape (not solved)
// FLAGS: /O1 /Gy
// Mem_CopyRange12Backward: cdecl(first, last, dest); copies 12-byte (3 float) elements backward from last down to first into dest.
struct Elem12 {
    float a;
    float b;
    float c;
};

// FUNCTION: 00505fe0
void Mem_CopyRange12Backward_00505fe0(Elem12* first, Elem12* last, Elem12* dest) {
    if (first != last) {
        Elem12* s = last;
        Elem12* d = dest;
        do {
            s = s - 1;
            d = d - 1;
            d->a = s->a;
            d->b = s->b;
            d->c = s->c;
        } while (s != first);
    }
}
