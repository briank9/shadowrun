// STATUS: 29.6% bool W::Check: original loads fc8 into dl and uses eax=1 as a bool temp (Wwise family, unresolved)
// FLAGS: /O2 /Gy
struct W { char pad_0[0x88]; unsigned char f88; char pad_89[0xc8 - 0x89]; unsigned char fc8; bool Check() const; };
bool W::Check() const { unsigned char x = *(volatile unsigned char*)&fc8; bool t = true; if (!(t & x)) return false; if (f88 & 0x10) return false; return true; }
// FUNCTION: 009db9b0
