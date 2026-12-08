// STATUS: MATCH
struct Elem {
    virtual void Release(int flags);
    short f4;
    short f6;
};
struct Arr {
    char pad_0[0x14];
    Elem** data;
    int count;
    void RemoveSwapLastRefcount(int idx);
};
// FUNCTION: 00ab7720
void Arr::RemoveSwapLastRefcount(int idx) {
    Elem* e = data[idx];
    if (e->f4 != 0) {
        e->f6 = e->f6 - 1;
        if (e->f6 == 0) {
            e->Release(1);
        }
    }
    count = count - 1;
    data[idx] = data[count];
}
