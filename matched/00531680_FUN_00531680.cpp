// STATUS: MATCH
// DOES: [Rendering] Copies the first byte of the given record to offset 0 of the object, copies 20 bytes from the second argument to the object (offset 4) and returns the object.
// FUNCTION: 00531680
#pragma pack(push, 4)
struct Q8 { unsigned __int64 v; };
struct R20 { Q8 b; Q8 c; int d; };
struct P {
    unsigned char a;
    R20 r;
    P* FUN_00531680(const unsigned char* pa, const R20* ps);
};
#pragma pack(pop)
P* P::FUN_00531680(const unsigned char* pa, const R20* ps)
{
    a = *pa;
    r = *ps;
    return this;
}
