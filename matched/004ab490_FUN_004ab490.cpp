// STATUS: MATCH
// DOES: [Animation] Sets up a blender that picks animations by movement speed within limits with its start values.
// NAME: Anim::AnimLimitedSpeedBlender::AnimLimitedSpeedBlender
extern void* g_vt_1da94[];
extern const float g_c118;
struct Base2 { void Init(int a); };
struct Der {
    void* vt;
    char pad[0x50];
    float f54;
    float f58;
    int f5c;
    int f60;
    Der* Init(int a);
};

// FUNCTION: 004ab490
Der* Der::Init(int a)
{
    ((Base2*)this)->Init(a);
    f54 = g_c118;
    vt = g_vt_1da94;
    f60 = 0;
    f58 = 0.0f;
    f5c = -1;
    return this;
}
