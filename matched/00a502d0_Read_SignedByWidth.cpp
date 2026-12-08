// STATUS: 21.3% original keeps a zero in esi across the call (push esi; xor esi,esi before the call); ours rematerializes it
int Type_ComputeElementSize();

// FUNCTION: 00a502d0
int __stdcall Read_SignedByWidth(int* p) {
    int r = 0;
    int w = Type_ComputeElementSize();
    switch (w) {
    case 1:
        return (int)*(signed char*)p;
    case 2:
        return (int)*(short*)p;
    case 4:
        return *p;
    default:
        break;
    }
    return r;
}
