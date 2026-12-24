// STATUS: MATCH
// DOES: [AI] Starts the defence plan of a bot team.
// NAME: sr::teame_ctfDefend::Enter
struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    static const Vec3& Zero() { static Vec3 s_zero(0.0f, 0.0f, 0.0f); return s_zero; }
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

namespace gaia {
struct State_nullLower {
    virtual void vf00();
    void vf36();
};
}

namespace sr {
struct teame_ctfDefend : gaia::State_nullLower {
    char pad_4[0x60];
    int field_64;
    char pad_68[0x34];
    Vec3 field_9c;
    char pad_a8[0x8];
    bool field_b0;
    bool field_b1;
    bool field_b2;
    bool field_b3;
    char pad_b4[3];
    bool field_b7;
    bool field_b8;
    void vf36();
};

// FUNCTION: 0084fb90
void teame_ctfDefend::vf36()
{
    field_64 = 0;
    field_b1 = false;
    field_b3 = false;
    field_b0 = true;
    field_9c = Vec3::Zero();
    field_b7 = false;
    field_b8 = false;
    gaia::State_nullLower::vf36();
}
}
