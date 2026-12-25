// STATUS: MATCH 100.0% (44/44B)
// DOES: [Containers] Part of sorting pointers: takes the first entry out of a heap and puts another one in its place.
// FLAGS: /O2 /Gy /EHsc
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
void __cdecl F9749c0_974a60(int* first, int zero, int count, int a, int b);
// FUNCTION: 00974a60
void Fn974a60(int* first, int* last, int* dst, int a4, int a5) {
    *dst = *first;
    F9749c0_974a60(first, 0, last - first, a4, a5);
    _ReadWriteBarrier();
}
