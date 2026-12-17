// STATUS: first draft (unlisted_3240)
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
