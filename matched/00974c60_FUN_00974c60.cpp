// STATUS: 72.7% cdecl forwarder with prev-element copy; load order of first/p differs
// FLAGS: /O2 /Gy /EHsc /c /nologo
void __cdecl F9749c0_974c60(int* first, int zero, int count, int a, int b);
// FUNCTION: 00974c60
void Fn974c60(int* first, int* p, int a3) {
    int* q = p - 1;
    int prev = *q;
    *q = *first;
    F9749c0_974c60(first, 0, q - first, prev, a3);
}
