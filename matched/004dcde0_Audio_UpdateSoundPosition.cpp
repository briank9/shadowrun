// STATUS: MATCH
// DOES: [Audio] Places a sound object in the world and sets how far, how muffled and with how much echo each listener hears it.
// NAME: Adept::WSoundManager::PlaceSoundObject
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    static float Length(float x, float y, float z) {
        return sqrtf(float(x * x + y * y + z * z));
    }
    float Distance(const Vec3& v) const {
        return Length(float(x - v.x), float(y - v.y), float(z - v.z));
    }
};
struct Transform {
    Vec3 axes[3], position;
};
struct SoundPosition {
    Vec3 position, velocity, orientation;
};
struct EnvironmentValue {
    unsigned id;
    float value, fade;
};
namespace AK { namespace SoundEngine {
    int SetPosition(unsigned object, const SoundPosition& position, int flags);
    int SetActiveListeners(unsigned object, unsigned mask);
    int SetGameObjectDryLevelValue(unsigned object, float amount);
    int SetObjectObstructionAndOcclusion(unsigned object, unsigned listener, float obstruction, float occlusion);
    unsigned EnvNameToID(const wchar_t* name);
    int SetGameObjectEnvironmentsValues(unsigned object, EnvironmentValue* values, int count);
} }

struct Audio {
    char pad0[0xd];
    bool enabled;
    char padE[0x38 - 0xe];
    bool* active;
    int pad3c;
    Vec3* listeners;
    void UpdateSoundPosition(unsigned, const Transform&, const Vec3&, float, float, const wchar_t*);
};

// FUNCTION: 004dcde0
void Audio::UpdateSoundPosition(unsigned object, const Transform& transform, const Vec3& velocity,
                                float obstruction, float occlusion, const wchar_t* env)
{
    using namespace AK::SoundEngine;
    if (!enabled)
        return;

    SoundPosition sound;
    Vec3 dir;
    dir = transform.axes[2];
    sound.orientation = dir;
    Vec3 pos;
    pos = transform.position;
    sound.position = pos;
    sound.velocity = velocity;
    SetPosition(object, sound, -1);

    float nearest = 250.0f;
    unsigned mask = 0;
    for (int i = 0; i < 2; ++i) {
        if (active[i]) {
            float distance = listeners[i].Distance(pos);
            if (distance < nearest)
                nearest = distance;
            mask |= 1 << i;
        }
    }
    if (nearest < 0.0f)
        nearest = 0.0f;
    else if (nearest > 250.0f)
        nearest = 250.0f;

    SetActiveListeners(object, mask);
    SetGameObjectDryLevelValue(object, (250.0f - nearest) / 250.0f);
    SetObjectObstructionAndOcclusion(object, 0, obstruction, occlusion);
    if (env && *env) {
        unsigned id = EnvNameToID(env);
        if (id != 15) {
            EnvironmentValue value;
            value.id = id;
            value.value = 1.0f;
            value.fade = 0.0f;
            SetGameObjectEnvironmentsValues(object, &value, 1);
            return;
        }
    }
    SetGameObjectEnvironmentsValues(object, 0, 0);
}
