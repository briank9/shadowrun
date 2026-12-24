// STATUS: MATCH (std::_Allocate<16-byte T>, operator new = Mem_AllocWithTlsHeap)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Gets memory for an array of 16-byte records.
// NAME: Record16_Allocate_004817f0
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_AllocHeap;

struct Elem16 { int v[4]; };

inline void* GameNew(unsigned int size)
{
    void* p = Mem_AllocWithTlsHeap(size, g_AllocHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
}

// std::_Allocate<16-byte T> with the game's operator new
template<class _Ty> inline
_Ty* Allocate16(unsigned int _Count)
{
    if (_Count <= 0)
        _Count = 0;
    else if (((unsigned int)(-1) / _Count) < sizeof(_Ty))
        throw std::bad_alloc(0);
    return (_Ty*)GameNew(_Count * sizeof(_Ty));
}

// FUNCTION: 004817f0 ??$Allocate16@UElem16@@@@YAPAUElem16@@I@Z
Elem16* Allocate_Elem16(unsigned int n)
{
    return Allocate16<Elem16>(n);
}
