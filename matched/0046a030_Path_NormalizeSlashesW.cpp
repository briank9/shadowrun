// STATUS: MATCH
void __stdcall Str_Unshare_467860(wchar_t* s);

struct WStr {
    wchar_t* s;
    WStr* Path_NormalizeSlashes();
};

// FUNCTION: 0046a030
WStr* WStr::Path_NormalizeSlashes()
{
    if (1 < *(int*)((char*)s - 4)) {
        Str_Unshare_467860(s);
    }
    wchar_t* psVar2 = s;
    if (psVar2 != 0) {
        wchar_t sVar1 = *psVar2;
        while (sVar1 != 0) {
            if (*psVar2 == 0x5c) {
                *psVar2 = 0x2f;
            }
            psVar2 = psVar2 + 1;
            sVar1 = *psVar2;
        }
    }
    return this;
}
