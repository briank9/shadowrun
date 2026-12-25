// STATUS: MATCH
// DOES: [Core] C runtime: returns whether an address lies in a section of this program that cannot be written.
typedef unsigned char* PBYTE;
typedef int BOOL;
typedef unsigned long DWORD;
typedef unsigned long DWORD_PTR;

struct IMAGE_SECTION_HEADER {
    unsigned char Name[8];
    DWORD VirtualSize;
    DWORD VirtualAddress;
    DWORD SizeOfRawData;
    DWORD PointerToRawData;
    DWORD PointerToRelocations;
    DWORD PointerToLinenumbers;
    unsigned short NumberOfRelocations;
    unsigned short NumberOfLinenumbers;
    DWORD Characteristics;
};
typedef IMAGE_SECTION_HEADER* PIMAGE_SECTION_HEADER;

extern "C" char __ImageBase;
BOOL __cdecl __ValidateImageBase(PBYTE pImageBase);
PIMAGE_SECTION_HEADER __cdecl __FindPESection(PBYTE pImageBase, DWORD_PTR rva);
extern "C" unsigned long __cdecl _exception_code(void);
#define GetExceptionCode _exception_code

// FUNCTION: 00989fd0
BOOL __cdecl __IsNonwritableInCurrentImage(PBYTE pTarget)
{
    PBYTE pImageBase;
    DWORD_PTR rvaTarget;
    PIMAGE_SECTION_HEADER pSection;

    pImageBase = (PBYTE)&__ImageBase;

    __try {
        if (!__ValidateImageBase(pImageBase))
            return 0;
        rvaTarget = pTarget - pImageBase;
        pSection = __FindPESection(pImageBase, rvaTarget);
        if (pSection == 0)
            return 0;
        return (pSection->Characteristics & 0x80000000) == 0;
    }
    __except (GetExceptionCode() == 0xC0000005) {
        return 0;
    }
}
