// STATUS: MATCH
// DOES: [Network] Fills the 8 bytes of the object with a random number; tries again when the result is the value for unset.
struct Prov {
    void Gen(int n, void* p);
};
extern Prov* g_prov;   // [0x153df08]

struct Tok {
    int a;
    int b;
    void Fill();
};

// FUNCTION: 0062f9b0
void Tok::Fill()
{
    do {
        g_prov->Gen(8, this);
        if (a != 0) return;
    } while (b == (int)0x80000000);
}
