// STATUS: MATCH
// DOES: [HUD] Copies 16 bytes from the given record to the object (offset 0xc0); used by sr::Action_HUD::Execute.
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 009086a0
struct Obj {
    char pad_0[0xc0];
    float v[4];
    void Obj_SetVec4Field0xC0(const float* p);
};

void Obj::Obj_SetVec4Field0xC0(const float* p)
{
    v[0] = p[0];
    v[1] = p[1];
    v[2] = p[2];
    v[3] = p[3];
}
