// STATUS: 24.5%
// FLAGS: /O2 /Gy /arch:SSE2
// BATCH: fresh_0385
// FUNCTION: 0057de50
struct Elem_0057de50 {
    unsigned char pad[0x3c];
    unsigned int key;
};
void partition_0057de50(Elem_0057de50** arr, int lo, int hi) {
    Elem_0057de50* pivot = arr[lo];
    int i = lo;
    int j = hi;
    while (true) {
        while (arr[i]->key <= pivot->key && i < hi) {
            i++;
        }
        while (arr[j]->key > pivot->key) {
            j--;
        }
        if (i >= j) {
            break;
        }
        Elem_0057de50* tmp = arr[i];
        arr[i] = arr[j];
        arr[j] = tmp;
    }
    arr[lo] = arr[j];
    arr[j] = pivot;
}
