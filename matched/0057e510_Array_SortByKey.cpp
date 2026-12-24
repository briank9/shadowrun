// STATUS: MATCH
// DOES: [Rendering] Sorts drawing steps from far to near, as needed for things one can see through.
// NAME: DrawBucket_SortFarToNear
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) V4 { float x, y, z, w; V4() {} V4(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Mat34 { float m[12]; };
struct Node { char pad_0[0x24]; Vec3 pos; };
struct DrawElem {
    char pad_0[0x10];
    int a;               // +0x10
    int b;               // +0x14
    char pad_18[0x6c];
    unsigned int key;    // +0x84
    Node* Lookup(void* ctx);       // 0x554c50
    Mat34* GetMatrix(void* ctx);   // 0x554cd0
};
struct DrawList {
    char pad_0[4];
    DrawElem** data;     // +0x04
    int pad_8;
    int count;           // +0x0c
};
typedef int (*SortCmp)(void* ctx, int lo, int hi);
void Sort_QuickRecursive(void* ctx, int lo, int hi, SortCmp cmp);   // 0x0057df90
int Partition(void* ctx, int lo, int hi);   // 0x0057dee0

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

// FUNCTION: 0057e510
void Array_SortByKey(DrawList* l, void* ctx)
{
    int n = l->count;
    if (n < 2) return;
    DrawElem** a = l->data;
    for (int i = 0; i < n; i++) {
        DrawElem* e = a[i];
        if (e->a == 0 || e->b == 0) {
            e->key = 0;
        } else {
            Node* nd = e->Lookup(ctx);
            const Mat34* mt = e->GetMatrix(ctx);
            const float* m = mt->m;
            const Vec3& p = nd->pos;
            V4 v(p.x * m[0] + p.y * m[3] + p.z * m[6] + m[9], p.x * m[1] + p.y * m[4] + p.z * m[7] + m[10], p.x * m[2] + p.y * m[5] + p.z * m[8] + m[11]);
            float d = v.y * v.y + v.x * v.x + v.z * v.z;
            unsigned k = (unsigned)(d * 10000.0);
            e->key = -1 - k;
        }
    }
    QuickSort(a, 0, n - 1, Partition);
}
