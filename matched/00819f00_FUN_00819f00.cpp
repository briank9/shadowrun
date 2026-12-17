// STATUS: MATCH
// thiscall Count(): 0 when begin is null, else (end - begin) / 0x1c (begin at +4, end at +0xc).
struct Vec {
    int pad_0;
    int begin;
    int pad_2;
    int end;
    int Count();
};

// FUNCTION: 00819f00
int Vec::Count()
{
    if (begin == 0)
        return 0;
    return (end - begin) / 0x1c;
}
