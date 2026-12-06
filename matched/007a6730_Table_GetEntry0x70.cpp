// STATUS: MATCH
struct Obj7a {
    char pad_0[0x2a8];
    char* base2a8;
    char* Table_GetEntry0x70(int i);
};
// FUNCTION: 007a6730
char* Obj7a::Table_GetEntry0x70(int i)
{
    return base2a8 + i * 0x70;
}
