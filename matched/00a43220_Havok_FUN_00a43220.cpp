// STATUS: MATCH (store 0x29 before 0x28 via volatile)
struct Pool { char pad_0[0x10]; int count; };
struct Obj {
    Pool* pool;                 // +0
    char pad_4[0x18];
    unsigned char* table;       // +0x1c
    char pad_20[8];
    unsigned char b28;          // +0x28
    unsigned char b29;          // +0x29
    void Init();
};

// FUNCTION: 00a43220
void Obj::Init() {
    int n = pool->count;
    for (int i = 0; i < n; i++) table[i] = 3;
    b29 = 0; *(volatile unsigned char*)&b28 = 0;
}
