// STATUS: MATCH (std::_Allocate<0x1c-byte T>, game operator new inlined)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Memory] Allocates memory for a number of 28-byte records; throws an error when memory runs out.
// NAME: Record28_Allocate_00411a10
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_heap;

struct Elem1C { int v[0x1c / 4]; };

inline void* GameNew(unsigned int size)
{
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}

// std::_Allocate<0x1c-byte T> with the game's operator new
template<class _Ty> inline
_Ty* Allocate(unsigned int _Count, _Ty*)
{
    if (_Count <= 0)
        _Count = 0;
    else if (((unsigned int)(-1) / _Count) < sizeof(_Ty))
        throw std::bad_alloc(0);
    return (_Ty*)GameNew(_Count * sizeof(_Ty));
}

// FUNCTION: 00411a10 ??$Allocate@UElem1C@@@@YAPAUElem1C@@IPAU0@@Z
Elem1C* Allocate_Elem1C(unsigned int n)
{
    return Allocate(n, (Elem1C*)0);
}
