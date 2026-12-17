// STATUS: 86.7% Wwise: original loads this->base into edx (arg stays in eax); cl 14 picks ecx for the field load, no shape fixed it
struct Wwise_Tbl {
    int pad0;
    int base;
    int Addr(unsigned idx) const;
};
// FUNCTION: 0099c4d0
int Wwise_Tbl::Addr(unsigned idx) const { int r = (int)idx; r <<= 4; r += *(volatile int*)&base; return r; }
