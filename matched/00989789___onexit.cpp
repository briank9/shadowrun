// STATUS: MATCH (body + __finally funclet, 165 bytes; the table used to split the funclet off as 00989825)
// DOES: [Core] C runtime: registers a function that shall run when the program ends.
// FLAGS: /O1 /Gy
// atonexit.c (VS2005 SP1 msvcrt.lib, EXE side): _onexit
typedef int (__cdecl* _onexit_t)(void);
typedef void (__cdecl* _PVFV)(void);

extern "C" {
__declspec(dllimport) void* __cdecl _decode_pointer(void*);
__declspec(dllimport) void* __cdecl _encode_pointer(void*);
__declspec(dllimport) _onexit_t __cdecl _onexit(_onexit_t func);
_onexit_t __cdecl __dllonexit(_onexit_t, _PVFV**, _PVFV**);
void __cdecl _lock(int);
void __cdecl _unlock(int);
extern _PVFV* __onexitbegin;
extern _PVFV* __onexitend;
}

// FUNCTION: 00989789
extern "C" _onexit_t __cdecl _onexit_lcl(_onexit_t func)
{
    _PVFV* onexitbegin;
    _PVFV* onexitend;
    _onexit_t retval;

    onexitbegin = (_PVFV*)_decode_pointer(__onexitbegin);

    if (onexitbegin == (_PVFV*)-1) {
        return _onexit(func);
    }
    _lock(8);
    __try {
        onexitbegin = (_PVFV*)_decode_pointer(__onexitbegin);
        onexitend = (_PVFV*)_decode_pointer(__onexitend);
        retval = __dllonexit((_onexit_t)_encode_pointer(func), &onexitbegin, &onexitend);
        __onexitbegin = (_PVFV*)_encode_pointer(onexitbegin);
        __onexitend = (_PVFV*)_encode_pointer(onexitend);
    }
    __finally {
        _unlock(8);
    }
    return retval;
}
