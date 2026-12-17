// STATUS: 1.7% custom reg args eax/ecx/edi
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009d8d90
void __cdecl Array_PropagateCarry(int* arr, int* idx, int* end) {
    while (arr + (*idx) * 2 < end) {
        int v = arr[(*idx) * 2];
        if (v <= 0) break;
        arr[(*idx) * 2] = 0;
        arr[0] += v;
        *idx += v;
    }
}
