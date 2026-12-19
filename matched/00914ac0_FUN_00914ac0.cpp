// STATUS: 15.2% improved from 14.1% (Mem_Alloc2(n, 0) with /O1 /Gy; 7 variants tested)
// FUNCTION: 00914ac0
void* __cdecl Mem_Alloc2_009137e0(unsigned int n, int hint);
void __cdecl Std_LengthError_00913720();
struct Vec68 {
    int pad_0;
    char* begin;
    char* end;
    char* cap;
    bool _Buy(unsigned int n);
};
// FLAGS: /O1 /Gy
bool Vec68::_Buy(unsigned int n) {
    begin = 0;
    end = 0;
    cap = 0;
    if (n == 0) return false;
    if (n > 0x3c3c3c3) Std_LengthError_00913720();
    char* p = (char*)Mem_Alloc2_009137e0(n, 0);
    begin = p;
    end = p;
    cap = p + n * 0x44;
    return true;
}
