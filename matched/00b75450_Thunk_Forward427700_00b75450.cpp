// STATUS: 90.9% the non-null branch loads the next pointer into eax (original uses edx)
// FLAGS: /O1 /Gy
void __stdcall Forward_427700(void*);

struct FreeListHolder {
    char pad_0[8];
    void* owned;     // +0x8
    void* freeHead;  // +0xc
    void Thunk_Forward427700_00b75450();
};

// FUNCTION: 00b75450
void FreeListHolder::Thunk_Forward427700_00b75450() {
    if (freeHead) {
        freeHead = *(void**)freeHead;
        return;
    }
    Forward_427700(owned);
}
