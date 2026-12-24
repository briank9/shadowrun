// STATUS: MATCH
// DOES: [Engine] Partition step of a quicksort over pointers, ordered by the unsigned key at 0x3c of each item; returns the final place of the pivot.
// FLAGS: /O2 /Gy
struct Elem { unsigned char pad[0x3c]; unsigned key; };
// FUNCTION: 0057de50
int Partition(Elem** arr, int lo, int hi) {
    Elem* pivot = arr[lo];
    int i = lo, j = hi;
    do {
        while (arr[i]->key <= pivot->key && i < hi) i++;
        while (arr[j]->key > pivot->key) j--;
        if (i < j) {
            Elem* t = arr[i];
            arr[i] = arr[j];
            arr[j] = t;
        }
    } while (j > i);
    arr[lo] = arr[j]; arr[j] = pivot;
    return j;
}
