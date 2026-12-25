// STATUS: MATCH
// DOES: [Core] C runtime: returns whether this program file contains managed code (.NET).
// FLAGS: /O1 /Gy
// FILLER: The _ReadWriteBarrier() makes no code; it keeps the header address in a register.
// FUNCTION: 009895ac
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct DOS { unsigned short e_magic; char p[0x3a]; int e_lfanew; }; struct DD { unsigned va, sz; };
struct H32 { unsigned sig; char f[20]; unsigned short Magic; char p[0x5a]; unsigned num; DD dir[16]; };
struct H64 { unsigned sig; char f[20]; unsigned short Magic; char p[0x6a]; unsigned num; DD dir[16]; };
extern "C" const DOS __ImageBase;
#define BASE ((const char*)&__ImageBase)
int __cdecl check_managed_app(void) { if (__ImageBase.e_magic != 0x5a4d) return 0; const H32* pe = (const H32*)(BASE + __ImageBase.e_lfanew); _ReadWriteBarrier(); if (pe->sig != 0x4550) return 0; switch (pe->Magic) { case 0x10b: if (pe->num <= 14) return 0; return pe->dir[14].va != 0; case 0x20b: if (((const H64*)pe)->num <= 14) return 0; return ((const H64*)pe)->dir[14].va != 0; default: return 0; } } // FILLER: see the header
