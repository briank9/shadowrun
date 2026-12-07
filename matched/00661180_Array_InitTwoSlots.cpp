// STATUS: 26.9% loop shape: original keeps a counter in esi with jns, ours folds it to 3 iterations with jne; double zero store is the closest so far
struct ArrayObj {
    void Array_InitTwoSlots();
};

// FUNCTION: 00661180
void ArrayObj::Array_InitTwoSlots()
{
    unsigned char* p = (unsigned char*)this + 0x18;
    int i = 2;
    do {
        *p = 1;
        *(double*)(p + 1) = 0.0;
        *(unsigned int*)(p + 0x18) = 0;
        *(unsigned int*)(p + 0x1c) = 0x80000000u;
        p = p + 0x20;
        i = i - 1;
    } while (-1 < i);
    *(unsigned char*)this = 0;
}
