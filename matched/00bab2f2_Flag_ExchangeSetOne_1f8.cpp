// STATUS: 41.2% original adds ecx,0x1f8 and uses [ecx]; compiler always folds offset into the addressing mode
// FUNCTION: 0x00bab2f2
struct Flag {
    int pad_0[126];
    int value;
    int ExchangeSetOne_1f8();
};

int Flag::ExchangeSetOne_1f8()
{
    int* p = (int*)this;
    p = p + 126;
    int old = *p;
    *p = 1;
    return old;
}
