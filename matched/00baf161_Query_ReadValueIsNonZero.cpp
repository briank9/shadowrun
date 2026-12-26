// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Returns 1 when a value of the font file (its field behind bb21e8) is not zero. Probably: whether the file is of the packed kind.
// NAME: XuiFontFace_IsPacked
int __stdcall Get_ValueOrError10(int key, int* out);

struct Query {
    int v0;
    int key;
    bool ReadValueIsNonZero();
};

// FUNCTION: 00baf161
bool Query::ReadValueIsNonZero()
{
    int local = 0;
    v0 = Get_ValueOrError10(key, &local);
    return local != 0;
}
