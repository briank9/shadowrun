// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "look around" with its standard values.
// NAME: sr::State_Look::State_Look
#include <float.h>
extern const float g_zero; // 0xf1b18c

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float value) : x(value), y(value), z(value) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    static const Vec3& Zero() {
        static Vec3 v(g_zero);
        return v;
    }
    static const Vec3& Max() {
        static Vec3 v(FLT_MAX);
        return v;
    }
};

struct Range {
    float min, max;
    // Separate references preserve the store order around the next member constructor.
    Range() {
        float& lower = min;
        lower = 0.0f;
        float& upper = max;
        upper = 0.0f;
    }
    void Set(float lo, float hi) { min = lo; max = hi; }
};

struct Timer {
    float scale, elapsed, start;
    bool active;
    Timer() : scale(1.0f), elapsed(0.0f), start(-999999.0f), active(false) {}
};

struct Member48 {
    char data[0x30];
    Member48();
};

namespace gaia {
struct State {
    State(int a);
    virtual ~State();
    char pad4[0x20];
    int field_24;
    int field_28;
    float field_2c;
    int field_30;
    int field_34;
    char pad38[8];
};
}

namespace sr {
struct State_Look : gaia::State {
    float field_40, field_44;
    char pad48[8];
    Vec3 field_50;
    char pad5c[12];
    Vec3 field_68;
    bool field_74, field_75, field_76, field_77;
    int field_78, field_7c;
    Timer timer;
    Range duration, yaw, pitch;
    float field_a8;
    Member48 field_ac;
    State_Look(int a);
};

// FUNCTION: 00804c50
State_Look::State_Look(int a)
    : gaia::State(a), field_78(0), field_7c(0)
{
    field_2c = 1000.0f;
    field_24 = 0;
    field_34 = 0;
    field_40 = 0.0f;
    duration.min = 1.0f;
    duration.max = 3.0f;
    yaw.Set(15.0f, 45.0f);
    pitch.Set(10.0f, 30.0f);
    field_44 = 0.0f;
    field_50 = Vec3::Zero();
    field_68 = Vec3::Max();
    field_a8 = 0.2f;
    field_74 = false;
    field_75 = false;
    field_77 = false;
}
}
