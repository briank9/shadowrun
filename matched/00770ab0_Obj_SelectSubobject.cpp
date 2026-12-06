// STATUS: MATCH
char __cdecl Getter_Flag0x442();

struct Obj {
    char pad_0[0x80];
    char sub80[0x30];  // +0x80 ... (subobject A)
    char pad_b0[0x444 - 0xb0];
    char flag444;      // +0x444
    int SelectSubobject();
};

// FUNCTION: 00770ab0
int Obj::SelectSubobject()
{
    char c = Getter_Flag0x442();
    int r;
    if (c != 0 || flag444 != 0) {
        r = (int)(this) + 0x80;
    } else {
        r = (int)(this) + 0xb0;
    }
    return r;
}
