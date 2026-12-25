// STATUS: MATCH
// NAME: HiddenNumberPage::HiddenNumberPage
// DOES: [Memory] Creates a page of hidden numbers and gets its 256 bytes of protected memory from the xlive library (its function 5016).
void __stdcall Ordinal_5016(int n, int* p);

struct OrdinalBlock {
    int a;
    int b;
    int c;
    OrdinalBlock* w_Ordinal_5016();
};

// FUNCTION: 004b5580
OrdinalBlock* OrdinalBlock::w_Ordinal_5016()
{
    a = 0;
    b = 0;
    c = 0;
    Ordinal_5016(0x100, &c);
    return this;
}
