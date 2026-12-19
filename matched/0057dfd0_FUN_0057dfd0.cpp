// STATUS: PARTIAL 40.3% (72/77b, register allocation diff)
// FUNCTION: 0x0057dfd0
// FLAGS: /O2 /Gy
struct Item_57dfd0 {
    char pad[0x40];
    unsigned int m_key;
};
extern "C" void sort_57dfd0(Item_57dfd0** arr, int count) {
    for (int i = 1; i < count; i++) {
        Item_57dfd0* cur = arr[i];
        int j = i;
        while (j > 0 && arr[j - 1]->m_key > cur->m_key) {
            arr[j] = arr[j - 1];
            j--;
        }
        arr[j] = cur;
    }
}
