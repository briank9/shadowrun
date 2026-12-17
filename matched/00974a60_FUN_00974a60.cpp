// STATUS: 50.0% cdecl forwarder: original is call + add esp (not tail jmp); not reproduced
// FLAGS: /O2 /Gy /EHsc /c /nologo
void __cdecl F9749c0_974a60(int* first, int zero, int count, int a, int b);
// FUNCTION: 00974a60
void Fn974a60(int* first, int* last, int* dst, int a4, int a5) {
    *dst = *first;
    F9749c0_974a60(first, 0, last - first, a4, a5);
}
