// STATUS: MATCH
// DOES: [Economy] Returns the chosen byte of the list at offset 0x300.
struct Obj77 {
    char pad_0[0x300];
    int idx300;
    unsigned char Get(unsigned char* p);
};
// FUNCTION: 0077d060
unsigned char Obj77::Get(unsigned char* p)
{
    return p[idx300];
}
