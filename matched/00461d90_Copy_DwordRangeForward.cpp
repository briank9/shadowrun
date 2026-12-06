// STATUS: 75.8% original loads the dest pointer into eax after the first compare; first pointer lives in ecx (register choice differs)
// FUNCTION: 00461d90
void Copy_DwordRangeForward(unsigned int* first, unsigned int* last, unsigned int* dest) {
    unsigned int* d = dest;
    while (first != last) {
        *d++ = *first++;
    }
}
