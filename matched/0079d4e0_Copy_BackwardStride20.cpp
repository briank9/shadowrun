// STATUS: 63.8% x87 float member copies right; register roles of last/dst swapped (orig ecx=last, eax=dst)
struct E20 { float f0, f1, f2, f3; unsigned last; };

// FUNCTION: 0079d4e0
void Copy_BackwardStride20(E20* first, E20* last, E20* dst) {
    while (first != last) {
        last = (E20*)((char*)last - 0x14);
        dst = (E20*)((char*)dst - 0x14);
        dst->f0 = last->f0;
        dst->f1 = last->f1;
        dst->f2 = last->f2;
        dst->f3 = last->f3;
        dst->last = last->last;
    }
}
