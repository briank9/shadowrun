// STATUS: MATCH
// FLAGS: /O1 /Gy
// FLAGS: /O1 /Gy
// DOES: [UI] Hands out the text of a property of a loaded element, from its own value or the text table of the file.
// NAME: XuiProperty_GetText
// FUNCTION: 00b9a75f
struct Arr {
    void GetIndexed1Based(int idx, unsigned int* out);
};
struct FlagEntry {
    unsigned char flags;
    char pad_1[7];
    int link8;
    Arr* arr_c;
};
struct Inner {
    char pad_0[4];
    unsigned int value4;
};
void __stdcall Obj_ReadFlagValue(FlagEntry* p, unsigned int* out)
{
    if (p->flags & 8) {
        *out = ((Inner*)p->link8)->value4;
    } else {
        p->arr_c->GetIndexed1Based(p->link8, out);
    }
}
