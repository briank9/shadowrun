// STATUS: 95.2% (from twin 00531680)
// FUNCTION: 007a6160
#pragma pack(push, 4)
struct Q8 { unsigned __int64 v; };
struct R20 { Q8 b; Q8 c; int d; };
struct P {
    unsigned char a;
    R20 r;
    P* FUN_007a6160(const unsigned char* pa, const R20* ps);
};
#pragma pack(pop)
P* P::FUN_007a6160(const unsigned char* pa, const R20* ps)
{
    a = *pa;
    r = *ps;
    return this;
}
