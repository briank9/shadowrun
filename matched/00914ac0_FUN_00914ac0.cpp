// STATUS: 14.1% Vector Reserve (0x44 elements): zero-register and result-var forms tried; sister 005d49f0 is 0x24 elements
void* __cdecl Mem_Alloc2_009137e0(unsigned int heap, unsigned int n);
void __cdecl Std_LengthError_00913720();

struct Vec68 {
    int pad_0;
    char* begin;
    char* end;
    char* cap;
    bool Reserve(unsigned int n);
};

// FUNCTION: 00914ac0
bool Vec68::Reserve(unsigned int n) {
    bool r = false;
    begin = 0;
    end = 0;
    cap = 0;
    if (n != 0) {
        if (n > 0x3c3c3c3) {
            Std_LengthError_00913720();
        }
        char* p = (char*)Mem_Alloc2_009137e0(0, n);
        begin = p;
        end = p;
        cap = p + n * 0x44;
        r = true;
    }
    return r;
}
