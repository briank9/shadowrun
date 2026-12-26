// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Creates the handle table of the menus with two pages (1024 handles).
// NAME: XuiHandleTable_Init_00b998ab
void* __stdcall Alloc(unsigned size);

struct Buffers {
    void* data[128];
    char pad[0x18];
    unsigned first, count, last;
    void Release();
    void Init(int index);
    int AllocDoubleBuffer();
};

// FUNCTION: 00b998ab
int Buffers::AllocDoubleBuffer() {
    for (int i = 0; i < 2; ++i) {
        data[i] = Alloc(0x1800);
        if (!data[i]) {
            Release();
            return 0x8007000e;
        }
    }
    first = 0;
    last = 0;
    count = 0x400;
    Init(0);
    return 0;
}
