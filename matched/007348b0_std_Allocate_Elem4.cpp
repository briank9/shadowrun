// STATUS: MATCH (std::_Allocate<0x4-byte T>, game operator new inlined)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Allocates memory for a number of 4-byte values and throws "bad allocation" when there is none.
// NAME: DwordArray_Allocate_007348b0
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_heap;

struct Elem4 { int v[0x4 / 4]; };

inline void* GameNew(unsigned int size)
{
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}

// std::_Allocate<0x4-byte T> with the game's operator new
template<class _Ty> inline
_Ty* Allocate(unsigned int _Count, _Ty*)
{
    if (_Count <= 0)
        _Count = 0;
    else if (((unsigned int)(-1) / _Count) < sizeof(_Ty))
        throw std::bad_alloc(0);
    return (_Ty*)GameNew(_Count * sizeof(_Ty));
}

// FUNCTION: 007348b0 ??$Allocate@UElem4@@@@YAPAUElem4@@IPAU0@@Z
Elem4* Allocate_Elem4(unsigned int n)
{
    return Allocate(n, (Elem4*)0);
}
