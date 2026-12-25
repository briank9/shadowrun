// STATUS: MATCH
// NAME: IO::Stream::Write
// DOES: [Files] Writes bytes to a stream in memory, as many as fit, and moves its place on.
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* d, unsigned ds, const void* s, unsigned n);
struct Stream;
typedef unsigned (__thiscall* SizeFn)(Stream* self);
struct Stream {
    void** vt;
    char pad_4[0xc];
    char* f10;
    char* f14;
    Stream* vf07(void* src, unsigned n);
};
// FUNCTION: 0048fda0
Stream* Stream::vf07(void* src, unsigned n) {
    char* dst = f10;
    memcpy_s(dst, ((SizeFn)vt[2])(this), src, n);
    f10 = f10 + n;
    if (f10 > f14) f14 = f10;
    return this;
}
