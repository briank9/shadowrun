// STATUS: MATCH twin of 00974a60
// DOES: [AI] Part of sorting the actions of a cut scene: moves the first entry of a heap out and repairs the heap.
// FLAGS: /O2 /Gy /EHsc
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
void __cdecl F9749c0_5b3ca0(int* first, int zero, int count, int a, int b);
// FUNCTION: 005b3ca0
void Fn5b3ca0(int* first, int* last, int* dst, int a4, int a5) {
    *dst = *first;
    F9749c0_5b3ca0(first, 0, last - first, a4, a5);
    _ReadWriteBarrier();
}
