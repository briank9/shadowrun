// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Inserts 16-byte records into a list.
// NAME: Array16_InsertCopies_00847bf0
#define _SECURE_SCL 0
#include <vector>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct E {
    unsigned first, second;
    double value;
    E(const E& e) : first(e.first), second(e.second), value(e.value) {}
};
template<> inline void std::allocator<E>::deallocate(E* p, size_t)
{
    Mem_FreeOrRelease(p, DAT_011e86d8);
}

typedef std::vector<E> Values;

// FUNCTION: 00847bf0 ?_Insert_n@?$vector@UE@@V?$allocator@UE@@@std@@@std@@IAEXV?$_Vector_iterator@UE@@V?$allocator@UE@@@std@@@2@IABUE@@@Z
void InsertCopies(Values& v, Values::iterator where, unsigned count, const E& item)
{
    v.insert(where, count, item);
}
