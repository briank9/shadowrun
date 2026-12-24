// STATUS: MATCH
// FLAGS: /O1 /Oy- /GS
// DOES: [Core] C runtime helper: destroys the already built elements of an array in reverse order.
#include <excpt.h>
typedef void (__thiscall *PMFN)(void*);
struct Rec { unsigned long code; };
struct Ptrs { Rec* rec; };
__declspec(noreturn) void __cdecl terminate_();
static int ArrayUnwindFilter(Ptrs* p) {
    Rec* pExcept = p->rec;
    switch (pExcept->code) {
    case 0xe06d7363:
        terminate_();
    default:
        return 0;
    }
}
// FUNCTION: 0098926a
extern "C" void __stdcall __ArrayUnwind(void* ptr, unsigned int size, int count, PMFN pDtor) {
    __try {
        while (--count >= 0) {
            ptr = (char*)ptr - size;
            (*pDtor)(ptr);
        }
    }
    __except (ArrayUnwindFilter((Ptrs*)_exception_info())) {
    }
}
