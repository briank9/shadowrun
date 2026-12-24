// STATUS: MATCH (std::_Allocate<0xa0-byte T>, game operator new inlined)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Memory] Gets memory for a number of 160-byte records.
// NAME: Array160_Allocate_00681dc0
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_heap;

struct ElemA0 { int v[0xa0 / 4]; };

inline void* GameNew(unsigned int size)
{
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}

// std::_Allocate<0xa0-byte T> with the game's operator new
template<class _Ty> inline
_Ty* Allocate(unsigned int _Count, _Ty*)
{
    if (_Count <= 0)
        _Count = 0;
    else if (((unsigned int)(-1) / _Count) < sizeof(_Ty))
        throw std::bad_alloc(0);
    return (_Ty*)GameNew(_Count * sizeof(_Ty));
}

// FUNCTION: 00681dc0 ??$Allocate@UElemA0@@@@YAPAUElemA0@@IPAU0@@Z
ElemA0* Allocate_ElemA0(unsigned int n)
{
    return Allocate(n, (ElemA0*)0);
}
