// STATUS: MATCH
// DOES: [Math] Returns the absolute value of a number.
// FLAGS: /O2 /Gy /arch:SSE
struct Flt { float v; __forceinline Flt(float x) : v(x) {} __forceinline Flt(const Flt& o) : v(o.v) {}  };
// FUNCTION: 00629d50
Flt __cdecl Abs(Flt x)
{
    return x.v > 0.0f ? x : Flt(-x.v);
}
