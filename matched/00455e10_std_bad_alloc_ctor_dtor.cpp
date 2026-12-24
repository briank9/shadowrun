// STATUS: MATCH (std::get_temporary_buffer<4-byte T>, nothrow new = Mem_AllocWithTlsHeap)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Gets temporary memory for sorting a list of 4-byte values.
// NAME: SortBuffer_Reserve_00455e10
#include <new>
#include <utility>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_TempHeap;

struct Elem4 { int v; };

// std::get_temporary_buffer<4-byte T> with the game's nothrow new
template<class _Ty> inline
std::pair<_Ty*, int> GetTempBuf(int _Count)
{
    _Ty* _Pbuf;
    if (_Count <= 0)
        _Count = 0;
    else if (((unsigned int)(-1) / _Count) < sizeof(_Ty))
        throw std::bad_alloc(0);

    for (_Pbuf = 0; 0 < _Count; _Count /= 2)
        if ((_Pbuf = (_Ty*)Mem_AllocWithTlsHeap((unsigned int)_Count * sizeof(_Ty), g_TempHeap)) != 0)
            break;
    return std::pair<_Ty*, int>(_Pbuf, _Count);
}

// FUNCTION: 00455e10 ??$GetTempBuf@UElem4@@@@YA?AU?$pair@PAUElem4@@H@std@@H@Z
std::pair<Elem4*, int> TempBuf_Elem4(int n)
{
    return GetTempBuf<Elem4>(n);
}
