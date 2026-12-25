// STATUS: MATCH twin of 00974a60
// DOES: [AI] Part of sorting the opponents an AI knows: moves the first entry of a heap out and repairs the heap.
// FLAGS: /O2 /Gy /EHsc
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
void __cdecl F9749c0_5c2880(int* first, int zero, int count, int a, int b);
// FUNCTION: 005c2880
void Fn5c2880(int* first, int* last, int* dst, int a4, int a5) {
    *dst = *first;
    F9749c0_5c2880(first, 0, last - first, a4, a5);
    _ReadWriteBarrier();
}
