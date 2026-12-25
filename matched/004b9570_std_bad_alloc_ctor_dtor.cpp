// STATUS: MATCH
// DOES: [Animation] Creates the memory pool for animation objects, with blocks of 32 bytes.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
extern void* __stdcall Allocate(unsigned, void*);
extern void* heap;
struct Table {
    int fields[9];
    void Initialize(int, int, int);
};
extern Table* table;

// FUNCTION: 004b9570
void InitTable() {
    void* memory = Allocate(sizeof(Table), heap);
    if (!memory)
        throw std::bad_alloc();
    Table* created = static_cast<Table*>(memory);
    created->Initialize(32, 300, 100);
    table = created;
}
