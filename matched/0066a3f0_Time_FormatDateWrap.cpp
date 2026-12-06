// STATUS: 10.3% 64-bit value minus 0x7080 is done as sub/sbb here; the original uses add 0xffff8f80 / adc -1 with the args pushed before the loads
extern "C" void __stdcall Time_FormatDateString(int lo, int hi, int a, int b);

struct TimeVal {
    unsigned lo;
    unsigned hi;
    void FormatDateWrap(int a, int b);
};

// FUNCTION: 0066a3f0
void TimeVal::FormatDateWrap(int a, int b)
{
    __int64 v = *(__int64*)this - 0x7080;
    Time_FormatDateString((int)v, (int)(v >> 32), a, b);
}
