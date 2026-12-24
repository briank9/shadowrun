// STATUS: MATCH
// DOES: [Engine] Partition step of a quicksort over pointers, ordered by the unsigned key at 0x84 of each item; returns the final place of the pivot.
// FUNCTION: 0057dee0
struct Item_57DE {
    char pad00[0x84];
    unsigned int m_key;
};

int __cdecl FUN_0057dee0(Item_57DE** arr, int lo, int hi) {
    Item_57DE* pivot = arr[lo];
    Item_57DE** leftSlot = &arr[lo];
    int i = lo;
    int j = hi;
    do {
        while (arr[i]->m_key <= pivot->m_key && i < hi) i++;
        while (arr[j]->m_key > pivot->m_key) j--;
        if (i < j) {
            Item_57DE* tmp = arr[i];
            arr[i] = arr[j];
            arr[j] = tmp;
        }
    } while (j > i);
    *leftSlot = arr[j];
    arr[j] = pivot;
    return j;
}
