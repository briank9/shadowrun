// STATUS: 76.7% loop: top test via plain read, bottom test volatile; one byte too long
// FLAGS: /O2 /Gy
struct S18510 {
    int base;
    int* data;
    int count;
};
void Helper18510(S18510* s, int v, int b, int c);

// FUNCTION: 00b18510
void FUN_00b18510(S18510* s, int b, int c) {
    if (s->count != 0) {
        do {
            int v = s->data[s->count - 1];
            Helper18510(s, v + s->base - 0x80, b, c);
        } while (*(volatile int*)&s->count != 0);
    }
}
