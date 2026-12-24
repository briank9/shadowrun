// STATUS: MATCH (twin of 00953080, byte-identical)
// STATUS: MATCH (std::_Allocate<0x14-byte T>, game operator new inlined)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Memory] Allocates memory for a number of 20-byte records; throws an error when memory runs out.
// NAME: Record20_Allocate_008a4380
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_heap;

struct Elem14 { int v[0x14 / 4]; };

inline void* GameNew(unsigned int size)
{
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}

// std::_Allocate<0x14-byte T> with the game's operator new
template<class _Ty> inline
_Ty* Allocate(unsigned int _Count, _Ty*)
{
    if (_Count <= 0)
        _Count = 0;
    else if (((unsigned int)(-1) / _Count) < sizeof(_Ty))
        throw std::bad_alloc(0);
    return (_Ty*)GameNew(_Count * sizeof(_Ty));
}

// FUNCTION: 008a4380 ??$Allocate@UElem14@@@@YAPAUElem14@@IPAU0@@Z
Elem14* Allocate_Elem14(unsigned int n)
{
    return Allocate(n, (Elem14*)0);
}
