// STATUS: MATCH
// DOES: [Core] Tells how to go on after an error while an array is destroyed: runs 0x989e24 for a C++ error, else returns 0.
// FLAGS: /O1 /Gy
#include <windows.h>
#include <excpt.h>

__declspec(noreturn) void __cdecl terminate();

#define EH_EXCEPTION_NUMBER 0xe06d7363

// FUNCTION: 00989258 ?ArrayUnwindFilter@@YAHPAU_EXCEPTION_POINTERS@@@Z
static __declspec(noinline) int ArrayUnwindFilter(EXCEPTION_POINTERS* pExPtrs)
{
    EXCEPTION_RECORD* pExcept = pExPtrs->ExceptionRecord;

    switch (pExcept->ExceptionCode)
    {
    case EH_EXCEPTION_NUMBER:
        terminate();
    default:
        return EXCEPTION_CONTINUE_SEARCH;
    }
}

extern "C" void __stdcall __ArrayUnwind(void* ptr, unsigned int size, int count, void (__thiscall* pDtor)(void*))
{
    __try
    {
        while (--count >= 0)
        {
            ptr = (char*)ptr - size;
            (*pDtor)(ptr);
        }
    }
    __except (ArrayUnwindFilter(GetExceptionInformation()))
    {
        ;
    }
}
