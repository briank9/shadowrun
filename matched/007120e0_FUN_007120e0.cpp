// STATUS: first draft (unlisted_3240)
// DOES: [Core] Returns one byte of a buffer; the object pointer itself is used as the position and five is added.
// NAME: ByteString_GetAt5_007120e0
struct Holder {
    char* p;
};

struct Idx {
    unsigned char FUN_007120e0(Holder* h);
};

// FUNCTION: 007120e0
unsigned char Idx::FUN_007120e0(Holder* h)
{
    char* b = h->p;
    return b[(int)this + 5];
}
