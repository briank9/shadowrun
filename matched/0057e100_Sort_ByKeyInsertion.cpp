// STATUS: MATCH
// DOES: [Rendering] Sorts drawing steps by shader and then by material, so that equal ones are drawn together.
// NAME: DrawBucket_SortByShader
struct DrawElem {
    char pad_0[0x3c];
    unsigned int key;    // +0x3c
    unsigned int key2;   // +0x40
};
struct DrawList {
    char pad_0[4];
    DrawElem** data;     // +0x04
    int pad_8;
    int count;           // +0x0c
};
typedef int (*SortCmp)(void* ctx, int lo, int hi);
void Sort_QuickRecursive(void* ctx, int lo, int hi, SortCmp cmp);   // 0x0057df90

int Partition(void* ctx, int lo, int hi);   // 0x0057de50
__forceinline int PartitionInl(void* ctx, int lo, int hi)
{
    DrawElem** a = (DrawElem**)ctx;
    DrawElem* pivot = a[lo];
    int i = lo, j = hi;
    while (j > i) {
        while (a[i]->key <= pivot->key && i < hi) i++;
        while (a[j]->key > pivot->key) j--;
        if (i >= j) break;
        DrawElem* t = a[i];
        a[i] = a[j];
        a[j] = t;
    }
    a[lo] = a[j];
    a[j] = pivot;
    return j;
}

__forceinline void QuickSort(void* ctx, int lo, int hi, SortCmp cmp)
{
    if (hi > lo) {
        int m = PartitionInl(ctx, lo, hi);
        Sort_QuickRecursive(ctx, lo, m - 1, cmp);
        Sort_QuickRecursive(ctx, m + 1, hi, cmp);
    }
}

// FUNCTION: 0057e100
void Sort_ByKeyInsertion(DrawList* l)
{
    int n = l->count;
    if (n < 2) return;
    DrawElem** a = l->data;
    QuickSort(a, 0, n - 1, Partition);
    DrawElem* v = a[1];
    int k = 1;
    int j = k;
    while (k < n) {
        while (j > 0 && a[j - 1]->key2 > v->key2) {
            a[j] = a[j - 1];
            j--;
        }
        k++;
        a[j] = v;
        v = a[k];
        j = k;
    }
}
