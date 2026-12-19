// STATUS: 72.7% _Pop_heap family (first/last load scheduling diff)
// FLAGS: /O2 /Gy
extern "C" void __cdecl AdjustHeap_005c27e0(int* first, int hole, int bottom, int val, void* pred);
// FUNCTION: 005c3090
extern "C" void __cdecl PopHeap_005c3090(int* first, int* last, void* pred) {
    int* dst = last - 1;
    int val = *dst;
    *dst = *first;
    AdjustHeap_005c27e0(first, 0, (int)(dst - first), val, pred);
}
