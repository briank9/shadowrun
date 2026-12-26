// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Closes the file of a font and clears the record.
// NAME: FontStream_Close
// Three zero stores come out as xor eax,eax + stosd x3 (edi = pointer), so the tail is a memset of 12 bytes.
#include <string.h>
#pragma intrinsic(memset)
void __stdcall Obj_CallLockedVirtual(int handle);
// FUNCTION: 00bb420a
void __stdcall Buf_ReleaseIfAllocated(unsigned* p) {
    if (p != 0) {
        if (p[1] != 0) {
            Obj_CallLockedVirtual(p[1]);
        }
        memset(p, 0, 12);
    }
}
