// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Returns the address of the list entry chosen by the argument (16 bytes each, list at +0x04 of the object).
// NAME: Wwise_List_GetEntryField_0099c4d0
struct Wwise_Tbl {
    int pad0;
    int base;
    int Addr(unsigned idx) const;
};
// FUNCTION: 0099c4d0
int Wwise_Tbl::Addr(unsigned idx) const { int r = (int)idx; r <<= 4; r += *(volatile int*)&base; return r; }
