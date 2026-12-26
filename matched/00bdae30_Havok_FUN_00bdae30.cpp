// STATUS: MATCH (i < j first; a[i] read once through a pointer before the branch)
// FLAGS: /O2 /Gy /EHsc /c /nologo
// DOES: [Containers] Joins two groups: the one with the higher number becomes part of the other one.
// NAME: hkUnionFind_JoinRoots
struct Inner_bdae30 { int* arr; };
struct Outer_bdae30 {
    Inner_bdae30* in;     // +0x00
    void Fn(int i, int j);
};

// FUNCTION: 00bdae30
void Outer_bdae30::Fn(int i, int j) {
    int* a = in->arr;
    int* p = &a[i];
    int v = *p;
    if (i < j) {
        a[i] += a[j];
        in->arr[j] = i;
    } else {
        a[j] += v;
        in->arr[i] = j;
    }
}
