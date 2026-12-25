// STATUS: MATCH
// DOES: [Rendering] Passes the shader value number 0x24 on, 1 or 0, but only in drawing mode 2.
namespace sr {
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4(float f) : x(f), y(f), z(f), w(f) {}
};
extern int g_mode, g_state;
struct Params { void Set(void*, unsigned, const Vec4&); };
struct srMultipassCamera { void vf29(void*, Params*); };

// FUNCTION: 0072a290
void srMultipassCamera::vf29(void* pass, Params* params) {
    if (g_mode == 2)
        params->Set(pass, 0x24, g_state == 0 ? Vec4(1.0f) : Vec4(0.0f));
}
}
