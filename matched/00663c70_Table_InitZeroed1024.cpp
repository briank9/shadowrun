// STATUS: MATCH
// DOES: [Network] Creates an empty ring of 1024 entries.
struct Table {
    int f0;
    int f4;
    int body[0x1000 + 2];
    Table* Init();
};
extern void __cdecl w_memset(void* p, int v, unsigned n);
// FUNCTION: 00663c70
Table* Table::Init() {
    char* e = (char*)this + 8;
    int i = 0x3ff;
    int* p = (int*)(e + 8);
    do {
        p[0] = 0;
        p[1] = 0x80000000;
        p += 4;
    } while ((i = i - 1) >= 0);
    f0 = 0;
    w_memset(e, 0, 0x4000);
    return this;
}
