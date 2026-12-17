// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 00993420
bool __fastcall Wwise_StrEqWA(const unsigned short* a, const char* b) {
    while (*a && *a == *b) {
        a++;
        b++;
    }
    return (*a - *b) == 0;
}
