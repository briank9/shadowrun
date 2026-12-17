// STATUS: 35.7% byte swap via lo/hi bytes; original uses ch/cl byte moves and loads idx after the swap
// FUNCTION: 00b9fa52
void __stdcall FUN_00b9fa52(int* idx, char* base, unsigned short v) {
    unsigned char lo = (unsigned char)v;
    unsigned char hi = (unsigned char)(v >> 8);
    unsigned short r = (unsigned short)(((unsigned)lo << 8) | hi);
    *(unsigned short*)(base + *idx) = r;
}
