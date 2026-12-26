// STATUS: MATCH (from scratch: returns 0x142c + 8*field(+0x14), thiscall)
// DOES: [Containers] Works out an address from the number of an object (8 bytes each from 0x142C). Its use is not known.
// NAME: IndexArray_GetAddress
// FUNCTION: 00bc2d00
struct Obj {
    char pad_0[0x14];
    int idx;                                           // +0x14
    void* Get();
};

void* Obj::Get()
{
    return (char*)0x142c + 8 * idx;
}
