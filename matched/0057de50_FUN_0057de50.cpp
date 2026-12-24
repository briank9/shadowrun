// STATUS: 46.0% only the loop head differs: the original jumps over the reload of hi (jmp; mov ebp,[esp+1c]), ours reloads at the end of the swap
// FLAGS: /O2 /Gy
struct Elem { unsigned char pad[0x3c]; unsigned key; };
// FUNCTION: 0057de50
int Partition(Elem** arr, int lo, int hi) {
    Elem* pivot = arr[lo];
    int i = lo, j = hi;
    while (true) { while (arr[i]->key <= pivot->key && i < hi) i++; while (arr[j]->key > pivot->key) j--; if (j <= i) break; Elem* t = arr[i]; arr[i] = arr[j]; arr[j] = t; }
    arr[lo] = arr[j]; arr[j] = pivot;
    return j;
}
