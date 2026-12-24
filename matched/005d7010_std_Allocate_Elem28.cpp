// STATUS: MATCH (std::_Allocate<0x28-byte T>, game operator new inlined)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Gets memory for an array of 40-byte tree entries.
// NAME: Tree64_AllocateNode40_005d7010
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_heap;

struct Elem28 { int v[0x28 / 4]; };

inline void* GameNew(unsigned int size)
{
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}

// std::_Allocate<0x28-byte T> with the game's operator new
template<class _Ty> inline
_Ty* Allocate(unsigned int _Count, _Ty*)
{
    if (_Count <= 0)
        _Count = 0;
    else if (((unsigned int)(-1) / _Count) < sizeof(_Ty))
        throw std::bad_alloc(0);
    return (_Ty*)GameNew(_Count * sizeof(_Ty));
}

// FUNCTION: 005d7010 ??$Allocate@UElem28@@@@YAPAUElem28@@IPAU0@@Z
Elem28* Allocate_Elem28(unsigned int n)
{
    return Allocate(n, (Elem28*)0);
}
