// STATUS: MATCH
// cdecl copy of a 16-byte struct through a local temp: the temp is copied dword by dword (user copy ctor),
// then the destination gets two movq halves (implicit operator=).
struct Quad513 {
    int a, b, c, d;
    Quad513() {}
    Quad513(const Quad513& o) : a(o.a), b(o.b), c(o.c), d(o.d) {}
};
// FUNCTION: 00513520
void Quad513_Copy(Quad513* dst, const Quad513* src)
{
    Quad513 t(*src);
    *dst = t;
}
