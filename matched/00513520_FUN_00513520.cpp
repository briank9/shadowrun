// STATUS: MATCH
// DOES: [Rendering] Writes the first 32-bit value of the second argument to the 8-byte value at offset 0 of the first argument and writes the 32-bit value at offset 8 of the second argument to the 8-byte value at offset 8 of the first argument.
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
