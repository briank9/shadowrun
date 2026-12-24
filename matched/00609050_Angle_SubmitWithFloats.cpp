// STATUS: MATCH
// DOES: [AI] Rates the cover in one direction, standing and crouching, with four rays each.
// NAME: gaia::AIMap::CoverBlock::RateDirection
struct Angle { float value; };
struct Direction { unsigned index; Angle Radians() const; };
struct Phase { unsigned index; Angle Constant() const; };
struct Polar { Angle phase, angle; float radius; };
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Polar&);
};
struct Profile {
    float radius, height;
    char pad8[0xc];
    float lowerHeight;
    char pad18[0x5c - 0x18];
};
struct Profiles {
    char pad[0x4c];
    Profile profiles[2];
    Profile& For(int type) { int i = (type == 1 || type == 4 || type == 3) ? 1 : 0; return profiles[i]; }
};
struct Context {
    char pad[0x3c0];
    Profiles** slot;
    Profile& For(int type) { Profiles* p = *slot; return p->For(type); }
};
extern Context* g_context;
__declspec(noalias) float ProbeClearance(const Vec3&, const Polar&, int& hit);

// FUNCTION: 00609050
void Angle_SubmitWithFloats(unsigned index, unsigned phase, const Vec3& origin, int type, unsigned& result)
{
    Direction dir = {index};
    Phase ph = {phase};
    Angle angle = dir.Radians();
    Angle base = ph.Constant();
    Polar forward, side;
    const Profile& forwardProfile = g_context->For(type);
    forward.angle.value = angle.value;
    forward.phase.value = base.value;
    forward.radius = (float)(forwardProfile.radius * 8.0);
    angle.value = (float)(angle.value + (double)1.5707964f);
    const Profile& sideProfile = g_context->For(type);
    side.angle.value = angle.value;
    side.phase.value = base.value;
    side.radius = (float)(sideProfile.radius * 0.5);
    angle.value = (float)(angle.value - (double)3.1415927f);

    bool blocked[2] = {false, false};
    float score[2] = {0.0f, 0.0f};
    for (int i = 0; i < 2; ++i) {
        int hits = 0;
        float height = g_context->For(type).height;
        if (i == 1) height = g_context->For(type).lowerHeight;
        Vec3 pos;
        pos.x = origin.x;
        pos.y = (float)((double)origin.y + height);
        pos.z = origin.z;
        int hit;
        score[i] += ProbeClearance(pos, forward, hit);
        if (hit) ++hits;

        pos.y = (float)(height * (double)0.6f + origin.y);
        score[i] += ProbeClearance(pos, forward, hit);
        if (hit) ++hits;

        Vec3 left(side);
        pos.x = (float)((double)origin.x + left.x);
        pos.y = (float)((double)origin.y + left.y + height * (double)0.8f);
        pos.z = (float)((double)origin.z + left.z);
        score[i] += ProbeClearance(pos, forward, hit);
        if (hit) ++hits;

        Vec3 right(side);
        pos.x = (float)((double)origin.x + right.x);
        pos.y = (float)((double)origin.y + right.y + height * (double)0.8f);
        pos.z = (float)((double)origin.z + right.z);
        score[i] += ProbeClearance(pos, forward, hit);
        if (hit) ++hits;

        score[i] = (float)(score[i] * 0.25);
        if (hits >= 2) blocked[i] = true;
    }
    int best = (double)score[0] < score[1] ? 1 : 0;
    int rating = (int)(score[best] + 0.5);
    unsigned flags = (blocked[best] ? 1 : 0) | (best << 1);
    unsigned shift = index * 4;
    result = (result & ~(15u << shift)) | (((flags << 2) | rating) << shift);
}
