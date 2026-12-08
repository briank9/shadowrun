// STATUS: 32.2% original pushes [esi+0x14],[esi+0x10],[esi+0x20] from memory; ours preloads registers
struct Sub {
    int Insert(int a, int b, int c);
};
struct Holder {
    char pad_0[4];
    Sub sub;
    void Refresh();
    void Adjust(int a, int b);
};
struct Str {
    char pad_0[0xc];
    Holder* p;
    int f10;
    int f14;
    char pad_18[8];
    int f20;
    int InsertRangeAndRefresh();
};

// FUNCTION: 00b9e8ed
int Str::InsertRangeAndRefresh() {
    int hr = p->sub.Insert(f20, f10, f14);
    if (hr < 0) return hr;
    p->Refresh();
    p->Adjust(f20 + f14, 0);
    return 0;
}
