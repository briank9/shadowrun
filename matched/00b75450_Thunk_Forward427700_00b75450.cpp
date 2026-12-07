// STATUS: MATCH
// FLAGS: /O1 /Gy
void* __stdcall Forward_427700(void*);

struct FreeListHolder {
    char pad_0[8];
    void* owned;     // +0x8
    void* freeHead;  // +0xc
    void* Thunk_Forward427700_00b75450();
};

// FUNCTION: 00b75450
void* FreeListHolder::Thunk_Forward427700_00b75450() {
    void* p = freeHead;
    if (p) {
        freeHead = *(void**)p;
        return p;
    }
    return Forward_427700(owned);
}
