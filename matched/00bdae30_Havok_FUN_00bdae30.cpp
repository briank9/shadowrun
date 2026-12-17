// STATUS: 46.3% branch layout: original tests i>=j first and loads arr[i] before the branch
// FLAGS: /O2 /Gy /EHsc /c /nologo
struct Inner_bdae30 { int* arr; };
struct Outer_bdae30 {
    Inner_bdae30* in;     // +0x00
    void Fn(int i, int j);
};

// FUNCTION: 00bdae30
void Outer_bdae30::Fn(int i, int j) {
    int* a = in->arr;
    int vi = a[i];
    if (i >= j) {
        a[j] += vi;
        in->arr[i] = j;
    } else {
        int vj = a[j];
        a[i] += vj;
        in->arr[j] = i;
    }
}
