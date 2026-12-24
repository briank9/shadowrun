// STATUS: MATCH
// DOES: [Network] Ends the connection test of a found match and clears it.
// NAME: Netlib::QosLookup::Reset_00652f00
void __stdcall Ordinal_72(int h);

struct Ord72Obj {
    char pad_0[0x28];
    int f28;
    char pad_2c[8];
    int f34;
    char pad_38[0x10];
    int f48;
    int f4c;
    int f50;
    int f54;
    char b58;
    char b59;
    char b5a;
    char b5b;
    char b5c;
    char b5d;
    void Reset();
};

// FUNCTION: 00652f00
void Ord72Obj::Reset()
{
    if (f4c != 0) {
        Ordinal_72(f4c);
    }
    f28 = 0;
    f34 = 0;
    f48 = 0;
    f4c = 0;
    f54 = 0;
    b59 = 0;
    b5a = 0;
    b5b = 0;
    b5c = 0;
    f50 = 0;
    b58 = 0;
    b5d = 0;
}
