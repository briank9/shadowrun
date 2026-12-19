// STATUS: 50.0% trying pred by value
// FLAGS: /O2 /Gy
extern "C" void __cdecl AdjustHeap_005c27e0(int* first, int hole, int bottom, int val, int pred);
// FUNCTION: 005c2880
extern "C" void __cdecl PopHeap_005c2880(int* first, int* last, int* dst, int val, int pred) {
    *dst = *first;
    AdjustHeap_005c27e0(first, 0, (int)(last - first), val, pred);
}
