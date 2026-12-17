// STATUS: 9.1% (instruction-level 70%): original loads the float arg into xmm1 first, then does `mov eax,ecx` and
// reads the field through eax (33 bytes); ours reads the field through ecx first (31 bytes). Tried: local this/ptr
// copies, float* casts, volatile, operand order, ref forms, local arg copies - all the same shape.
// thiscall member taking one float: accumulate into the float field at +0.
struct FAcc {
    float v;                                           // +0x0
    void Add(float x);
};

// FUNCTION: 008dad70
void FAcc::Add(float x) { v = v + x; }
