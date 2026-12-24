// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Inserts a number of equal 16-byte records into an array and gets more memory when needed.
// NAME: Record16Vector_InsertN_005a0a80
#define _SECURE_SCL 0
#include <vector>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct E {
    unsigned __int64 key;
    float value;
    E(const E& e) : key(e.key), value(e.value) {}
};
template<> E* std::allocator<E>::allocate(size_t count);
template<> inline void std::allocator<E>::deallocate(E* p, size_t)
{
    Mem_FreeOrRelease(p, DAT_011e86d8);
}

typedef std::vector<E> Values;

// FUNCTION: 005a0a80 ?_Insert_n@?$vector@UE@@V?$allocator@UE@@@std@@@std@@IAEXV?$_Vector_iterator@UE@@V?$allocator@UE@@@std@@@2@IABUE@@@Z
void InsertCopies(Values& v, Values::iterator where, unsigned count, const E& item)
{
    v.insert(where, count, item);
}
