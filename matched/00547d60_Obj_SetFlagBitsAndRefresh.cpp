// STATUS: MATCH
// DOES: [Core] Sets the two bits 0x18 of the flags at offset 0x84 and calls virtual function 27 of the object, which takes over the change.
// FUNCTION: 00547d60
struct Obj {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26();
    virtual void Refresh();
    char pad_4[0x84 - 4];
    unsigned int flags_84;
    void SetFlagBits(unsigned int bits);
};

void Obj::SetFlagBits(unsigned int bits)
{
    flags_84 = (flags_84 & 0xffffffe7U) | bits;
    Refresh();
}
