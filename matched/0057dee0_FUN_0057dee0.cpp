// STATUS: 25.9% only the loop head differs: the original reloads hi at the top of the loop (jumped over on entry), ours at the end of the body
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
    while (true) {
        while (arr[i]->m_key <= pivot->m_key && i < hi) {
            i++;
        }
        while (arr[j]->m_key > pivot->m_key) {
            j--;
        }
        if (j <= i) break;
        Item_57DE* tmp = arr[i];
        arr[i] = arr[j];
        arr[j] = tmp;
    }
    *leftSlot = arr[j];
    arr[j] = pivot;
    return j;
}
