// STATUS: 63.8% int copies + x87 last field right; last/dst register roles swapped (orig ecx=last, eax=dst); twin of 0079d4e0
struct R20 { unsigned a, b, c, d; float e; };

// FUNCTION: 009534d0
void Array_CopyBackward0x14(R20* first, R20* last, R20* dst) {
    while (first != last) {
        last = (R20*)((char*)last - 0x14);
        dst = (R20*)((char*)dst - 0x14);
        dst->a = last->a;
        dst->b = last->b;
        dst->c = last->c;
        dst->d = last->d;
        dst->e = last->e;
    }
}
