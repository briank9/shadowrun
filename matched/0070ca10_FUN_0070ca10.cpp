// STATUS: MATCH
// DOES: [Core] Sets the float at offset 0x1d4 of the object to 30.
// thiscall void: this->f(+0x1d4) = a float constant from .rdata (movss xmm0,[c]; movss [ecx+0x1d4],xmm0).
extern const float g_Wwise_Default_1d4;
struct Obj1d4 {
    int pad0[0x75];                                    // 0x000..0x1d3
    float f1d4;                                        // +0x1d4
    void SetDefault1d4();
};
// FUNCTION: 0070ca10
void Obj1d4::SetDefault1d4() { f1d4 = g_Wwise_Default_1d4; }
