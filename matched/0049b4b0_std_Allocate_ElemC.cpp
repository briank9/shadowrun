// STATUS: MATCH (std::_Allocate<0xc-byte T>, game operator new inlined)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Gets memory for an array of 12-byte list entries.
// NAME: ListEntry12_Allocate_0049b4b0
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_heap;

struct ElemC { int v[0xc / 4]; };

inline void* GameNew(unsigned int size)
{
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}

// std::_Allocate<0xc-byte T> with the game's operator new
template<class _Ty> inline
_Ty* Allocate(unsigned int _Count, _Ty*)
{
    if (_Count <= 0)
        _Count = 0;
    else if (((unsigned int)(-1) / _Count) < sizeof(_Ty))
        throw std::bad_alloc(0);
    return (_Ty*)GameNew(_Count * sizeof(_Ty));
}

// FUNCTION: 0049b4b0 ??$Allocate@UElemC@@@@YAPAUElemC@@IPAU0@@Z
ElemC* Allocate_ElemC(unsigned int n)
{
    return Allocate(n, (ElemC*)0);
}
