// STATUS: MATCH
// Short element read: this->obj->tbl[i], obj at +0x20, tbl at +4 of obj.
struct Ob {
    int pad_0;
    short* tbl;
};
struct S {
    char pad_0[0x20];
    Ob* obj;
    int Get(int i) const;
};

// FUNCTION: 0061c9b0
int S::Get(int i) const
{
    return obj->tbl[i];
}
