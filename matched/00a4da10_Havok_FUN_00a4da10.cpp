// STATUS: MATCH
// DOES: [Containers] Creates an empty hash table with 16 places for 64-bit keys.
// NAME: hkPointerMap64_ctor
extern unsigned g_tlsIndex;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned);
void MemSet(void* ptr, int value, unsigned size);

struct Pool {
    void* Alloc(unsigned size, int tag);
};
struct Table {
    void* data;
    unsigned count;
    int mask;

    Table();
};

// FUNCTION: 00a4da10
Table::Table() {
    Pool* pool = (Pool*)TlsGetValue(g_tlsIndex);
    data = pool->Alloc(0x100, 0x15);
    count = 0;
    mask = 15;
    MemSet(data, 0, 0x100);
    count &= 0x80000000;
}
