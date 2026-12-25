// STATUS: MATCH
// DOES: [Core] Deleting destructor of an object with a critical section at its start: deletes the critical section and frees the memory if asked to.
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
void __stdcall Mem_FreeOrRelease(void* p, void* tag);
extern void* DAT_011e86d8;

struct CriticalSection {
    // FUNCTION: 00471f90
    CriticalSection* DeletingDtor(unsigned char flags);
};

CriticalSection* CriticalSection::DeletingDtor(unsigned char flags)
{
    DeleteCriticalSection(this);
    if (flags & 1)
        Mem_FreeOrRelease(this, DAT_011e86d8);
    return this;
}
