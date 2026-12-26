// FLAGS: /O1 /Gy
// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// DOES: [Image] Sets +0x1f8 of the object to 1 and returns the old value at +0x1f8; used by Gfx_ForwardWithDeviceRetry.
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
