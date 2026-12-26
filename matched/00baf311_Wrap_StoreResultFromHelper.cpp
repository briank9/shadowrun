// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Constructor of a bitmap for painting letters; keeps the error code.
// NAME: XuiFontBitmap_ctor
int __stdcall Alloc_CreateBitArrayState(int a, int b, int size, int* out);

struct SizeHdr {
    char pad_0[4];
    int size;
};

struct Store {
    int result;
    int pad_4;

    Store* StoreResultFromHelper(int a, int b, SizeHdr* h);
};

// FUNCTION: 00baf311
Store* Store::StoreResultFromHelper(int a, int b, SizeHdr* h) {
    int sz = h ? h->size : 0;
    int r = Alloc_CreateBitArrayState(a, b, sz, (int*)this + 1);
    result = r;
    return this;
}
