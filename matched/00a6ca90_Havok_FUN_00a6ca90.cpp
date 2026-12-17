// STATUS: 89.2% x87 mask: orig keeps w-test branch with explicit jne/jmp and mov ecx,1 in the taken path; ternary forms worse (sink-tested)
// FLAGS: /O2 /Gy /EHsc
struct V4x87 {
    float x, y, z, w;
    void Mask(unsigned* out) const;
};

// FUNCTION: 00a6ca90
void V4x87::Mask(unsigned* out) const {
    unsigned a = (x < 0.0f) ? 8u : 0u;
    unsigned b = (y < 0.0f) ? 4u : 0u;
    unsigned c = (z < 0.0f) ? 2u : 0u;
    unsigned d = (w < 0.0f) ? 1u : 0u;
    *out = d | c | b | a;
}
