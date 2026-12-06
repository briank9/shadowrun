// STATUS: MATCH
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
