// STATUS: MATCH (std::_Allocate<0x8-byte T>, game operator new inlined)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Memory] Allocates memory for a number of 8-byte records; throws an error when memory runs out.
// NAME: Record8_Allocate_00411d50
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_heap;

struct Elem8 { int v[0x8 / 4]; };

inline void* GameNew(unsigned int size)
{
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}

// std::_Allocate<0x8-byte T> with the game's operator new
template<class _Ty> inline
_Ty* Allocate(unsigned int _Count, _Ty*)
{
    if (_Count <= 0)
        _Count = 0;
    else if (((unsigned int)(-1) / _Count) < sizeof(_Ty))
        throw std::bad_alloc(0);
    return (_Ty*)GameNew(_Count * sizeof(_Ty));
}

// FUNCTION: 00411d50 ??$Allocate@UElem8@@@@YAPAUElem8@@IPAU0@@Z
Elem8* Allocate_Elem8(unsigned int n)
{
    return Allocate(n, (Elem8*)0);
}
