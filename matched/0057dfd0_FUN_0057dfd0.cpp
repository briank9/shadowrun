// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Item { char pad[0x40]; unsigned key; };
// DOES: [Sort] Insertion sort of an array of pointers by the unsigned key at offset 0x40, smallest first.
// FUNCTION: 0057dfd0
void __cdecl sort_57dfd0(Item** arr, int count) {
    Item* cur; int i, j;
    for (i = 1; j = i, cur = arr[i], i < count; i++) {
        while (j > 0 && arr[j - 1]->key > cur->key) { arr[j] = arr[j - 1]; j--; }
        arr[j] = cur;
    }
}
