// STATUS: MATCH
// DOES: [Core] C runtime: finds the section of a program file that contains a given address.
typedef unsigned char* PBYTE;
typedef unsigned long DWORD_PTR;
struct SEC {
  char Name[8];
  union { unsigned PhysicalAddress; unsigned VirtualSize; } Misc;
  unsigned VirtualAddress;
  char rest[0x18];
};

// FUNCTION: 00989f80
SEC* __cdecl __FindPESection(PBYTE pImageBase, DWORD_PTR rva)
{
    PBYTE nt = pImageBase + *(int*)(pImageBase + 0x3c);
    SEC* s = (SEC*)(nt + *(unsigned short*)(nt + 0x14) + 0x18);
    unsigned i;
    for (i = 0; i < *(unsigned short*)(nt + 6); ++i, ++s) {
        if (rva >= s->VirtualAddress && rva < s->VirtualAddress + s->Misc.VirtualSize)
            return s;
    }
    return 0;
}