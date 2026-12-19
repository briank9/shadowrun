// STATUS: 72.7% _Pop_heap family (first/last load scheduling diff)
// FLAGS: /O2 /Gy
extern "C" void __cdecl AdjustHeap_005b3c00(int* first, int hole, int bottom, int val, void* pred);
// FUNCTION: 005b3df0
extern "C" void __cdecl PopHeap_005b3df0(int* first, int* last, void* pred) {
    int* dst = last - 1;
    int val = *dst;
    *dst = *first;
    AdjustHeap_005b3c00(first, 0, (int)(dst - first), val, pred);
}
