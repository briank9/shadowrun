// STATUS: MATCH
// DOES: [Core] Calls function 11 of the input device with the given number and returns the result.
// NAME: PC_DInput_CallDevice11
namespace PC {
struct ElemIface {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10();
    virtual int s11();
    virtual int s12();
};

struct DInput {
    char pad_0[0x2c];
    ElemIface** items;
    int vf11(int idx);
    int vf12(int idx);
};
}

// FUNCTION: 00bcd960
int PC::DInput::vf11(int idx)
{
    return items[idx]->s11();
}
