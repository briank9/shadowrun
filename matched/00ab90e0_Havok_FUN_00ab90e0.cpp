// STATUS: MATCH
int __cdecl Unl6894_Tgt1(void* p, int a, int b, int c);
int __cdecl Unl6894_Tgt2(void* p, int a, int b, int c);

// FUNCTION: 00ab90e0
int __cdecl Unl6894_Dispatch(void* p, int a, int b, int c) {
    if (*(unsigned short*)p == 0x16) {
        union { unsigned char c; int i; } u;
        u.c = 1;
        return Unl6894_Tgt1(p, b, u.i, c);
    }
    return Unl6894_Tgt2(p, a, b, c);
}
