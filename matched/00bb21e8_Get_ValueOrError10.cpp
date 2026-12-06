// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Item {
    char pad_0[0x10];
    unsigned value;
};

// FUNCTION: 00bb21e8
unsigned __stdcall Get_ValueOrError10(Item* item, unsigned* out)
{
    unsigned r = 0;
    if (!item) {
        r = 0x80000006;
        *out = 0;
    } else {
        *out = item->value;
    }
    return r;
}
