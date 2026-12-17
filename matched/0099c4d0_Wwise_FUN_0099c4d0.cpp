// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Wwise_Tbl {
    int pad0;
    int base;
    int Addr(unsigned idx) const;
};
// FUNCTION: 0099c4d0
int Wwise_Tbl::Addr(unsigned idx) const { int r = (int)idx; r <<= 4; r += *(volatile int*)&base; return r; }
