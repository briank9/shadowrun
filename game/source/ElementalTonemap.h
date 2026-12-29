// How the finished picture is turned into the one on the screen: brightness, colors, fog and glow. The name TonemapControl comes from the
// exe, the others are ours. Only the declarations: the functions belong to a source file of the engine that is not made yet.
#pragma once

#include "Cachable.h"
#include "NodeReference.h"
#include "Vec2.h"
#include "Vec4.h"

namespace Elemental
{
class BaseTexture;

// The numbers for the shaders. The color of a point goes through three weights, one for each color of the result. What the other values
// do is not understood; the names tell the place.
struct TonemapSettings
{
    TonemapSettings();                                                 // 0x0056b0e0
    ~TonemapSettings();                                                // 0x0056b810
    void CopyFrom(const TonemapSettings& other);                       // 0x0056c9e0
    // amount: 0 gives the first one, 1 the second one.
    void Blend(const TonemapSettings& a, const TonemapSettings& b, float amount);   // 0x0056ba30

    float m_turnSpeed;                                                 // +0x000  how fast the camera turns, from 0 to 1
    Vec3  m_scale;                                                     // +0x004
    Vec3  m_offsets[3];                                                // +0x010
    Vec3  m_weights[3];                                                // +0x034
    Vec3  m_bias[3];                                                   // +0x058
    Vec2  m_unknown7C;                                                 // +0x07c
    Vec2  m_unknown84;                                                 // +0x084
    Vec2  m_unknown8C;                                                 // +0x08c
    Vec2  m_unknown94;                                                 // +0x094
    float m_unknown9C;                                                 // +0x09c
    float m_unknownA0;                                                 // +0x0a0
    float m_unknownA4;                                                 // +0x0a4
    Vec3  m_unknownA8;                                                 // +0x0a8
    Vec3  m_unknownB4;                                                 // +0x0b4
    Vec3  m_unknownC0;                                                 // +0x0c0
    Vec3  m_unknownCC;                                                 // +0x0cc
    Vec2  m_unknownD8;                                                 // +0x0d8
    Vec2  m_unknownE0;                                                 // +0x0e0
    int   m_unknownE8[2];                                              // +0x0e8
    Vec4  m_unknownF0;                                                 // +0x0f0
    Vec4  m_unknown100;                                                // +0x100
    Vec2  m_unknown110;                                                // +0x110
    Vec2  m_unknown118;                                                // +0x118
    float m_unknown120;                                                // +0x120
    float m_unknown124;                                                // +0x124
    Vec3  m_unknown128;                                                // +0x128
    float m_unknown134;                                                // +0x134
    NodeReference<BaseTexture> m_texture;                              // +0x138
    float m_unknown13C;                                                // +0x13c
    float m_unknown140;                                                // +0x140
    float m_unknown144;                                                // +0x144
    Vec3  m_unknown148;                                                // +0x148
    void* m_unknown154;                                                // +0x154  a curve
};

// Such settings from a file.
class TonemapControl : public IO::Cachable
{
public:
    TonemapControl(ClassData* classData);                              // 0x0056b930
    virtual ~TonemapControl();                                         // 0x0056b9a0

    TonemapSettings m_settings;                                        // +0x050
};

// A short change of the settings, such as a flash. Not derived from anything here because only its functions are used.
class TonemapEvent
{
public:
    // Mixes the event into the settings. progress: from 0 to 1.
    void Blend(TonemapSettings* settings, float progress);             // 0x00569740
};

// Changes the settings of a camera smoothly.
class TonemapMixer
{
public:
    TonemapMixer();                                                    // 0x0056cd70
    ~TonemapMixer();                                                   // 0x0056b880

    // Stops all changes at once.
    void Reset();                                                      // 0x0056ce20
    void Update(float deltaTime);                                      // 0x0056cef0
    void ChangeTo(TonemapControl* control, float time);                // 0x0056d020
    // Starts from the given settings.
    void StartFrom(TonemapControl* control, float time);               // 0x0056d150  the name is a guess
    // A second one on top, for the time of being dead.
    void FadeIn(TonemapControl* control, float time);                  // 0x0056d180
    void FadeOut(float time);                                          // 0x0056d210
    void CopyFrom(const TonemapMixer& other);                          // 0x0056d2c0
    void GetSettings(TonemapSettings* settings);                       // 0x0056d5c0

private:
    TonemapControl*               m_now;                               // +0x00
    TonemapControl*               m_before;                            // +0x04
    NodeReference<TonemapControl> m_target;                            // +0x08
    NodeReference<TonemapControl> m_overlay;                           // +0x0c
    float                         m_time;                              // +0x10
    float                         m_timeGone;                          // +0x14
    float                         m_overlayStrength;                   // +0x18
    float                         m_overlayTime;                       // +0x1c  below 0 while it fades out
};
}
