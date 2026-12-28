// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out how far a direction lies outside the sound cone, from 0 at the inner to 1 at the outer angle.
// NAME: Wwise::Cone_GetShare
extern "C" double acos(double x);

namespace Wwise {

float Dot(const void* a, const void* b);
void SetQuat(void* a44, int zero, void* a48, float one, float angle);

struct Obj {
    char pad0[0x28];
    char m_vec28[0x1c];
    void* m_a44;
    void* m_a48;
};

// FUNCTION: 009cbd40
void Math_SetAcosAngle(const void* a1, Obj* obj) {
    float d = Dot(a1, obj->m_vec28);
    if (d > 1.0f)
        d = 1.0f;
    else if (d < -1.0f)
        d = -1.0f;
    SetQuat(obj->m_a44, 0, obj->m_a48, 1.0f, (float)acos(d));
}

} // namespace Wwise
