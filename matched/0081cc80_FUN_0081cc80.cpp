// STATUS: MATCH
// DOES: [Containers] Returns how many 56-byte entries fit into the memory of an array, or 0 when it has none (start pointer at offset 4, end of the memory at offset 0xc).
// thiscall Count(): 0 when begin is null, else (end - begin) / 0x38 (begin at +4, end at +0xc).
struct Vec {
    int pad_0;
    int begin;
    int pad_2;
    int end;
    int Count();
};

// FUNCTION: 0081cc80
int Vec::Count()
{
    if (begin == 0)
        return 0;
    return (end - begin) / 0x38;
}
