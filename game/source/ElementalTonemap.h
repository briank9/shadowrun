// How the finished picture is turned into the one on the screen: brightness, colors, fog and glow. The name TonemapControl comes from the
// exe, the others are ours.
#pragma once

#include "Cachable.h"
#include "ElementalBaseTexture.h"
#include "Function.h"
#include "NodeReference.h"
#include "Vec2.h"
#include "Vec4.h"

namespace Elemental
{
class TonemapControl;

// A pair of the settings: from another one it is copied number by number, see Vec2::Set.
struct TonemapPair : public Vec2
{
    TonemapPair() {}
    TonemapPair(const TonemapPair& other) : Vec2(other.x, other.y) {}
    TonemapPair& operator=(const TonemapPair& other)
    {
        Set(other);
        return *this;
    }
    using Vec2::operator=;                                             // both at once
};

// The assignment has the look-up in place; for other references the exe calls a function for it.
struct TonemapTexture : public NodeReference<BaseTexture>
{
    TonemapTexture& operator=(const TonemapTexture& other)
    {
        Assign((Node*)FindObject(other.m_value));
        return *this;
    }
};

// The numbers for the shaders. The color of a point goes through three weights, one for each color of the result. What the other values
// do is not understood; the names tell the place.
struct TonemapSettings
{
    TonemapSettings();                                                 // 0x0056b0e0
    ~TonemapSettings();                                                // 0x0056b810
    // The copy that cl writes is at 0x0056c9e0.
    // amount: 0 gives the first one, 1 the second one.
    void Blend(const TonemapSettings& a, const TonemapSettings& b, float amount);   // 0x0056ba30
    // The same for the settings of two files.
    void Blend(const TonemapControl* a, const TonemapControl* b, float amount);     // 0x0056c9c0
    // Mixes up to three of them; any can be 0. amount: between the first two, strength: of the third one on top.
    void Blend(const TonemapControl* a, const TonemapControl* b, const TonemapControl* top, float amount, float strength);   // 0x0056d550

    float m_turnSpeed;                                                 // +0x000  how fast the camera turns, from 0 to 1
    Vec3  m_scale;                                                     // +0x004
    Vec3  m_offsets[3];                                                // +0x010
    Vec3  m_weights[3];                                                // +0x034
    Vec3  m_bias[3];                                                   // +0x058
    TonemapPair m_unknown7C;                                                 // +0x07c
    TonemapPair m_unknown84;                                                 // +0x084
    TonemapPair m_unknown8C;                                                 // +0x08c
    TonemapPair m_unknown94;                                                 // +0x094
    float m_unknown9C;                                                 // +0x09c
    float m_unknownA0;                                                 // +0x0a0
    float m_unknownA4;                                                 // +0x0a4
    Vec3  m_unknownA8;                                                 // +0x0a8
    Vec3  m_unknownB4;                                                 // +0x0b4
    Vec3  m_unknownC0;                                                 // +0x0c0
    Vec3  m_unknownCC;                                                 // +0x0cc
    TonemapPair m_unknownD8;                                                 // +0x0d8
    TonemapPair m_unknownE0;                                                 // +0x0e0
    Vec4  m_unknownF0;                                                 // +0x0f0
    Vec4  m_unknown100;                                                // +0x100
    TonemapPair m_unknown110;                                                // +0x110
    TonemapPair m_unknown118;                                                // +0x118
    float m_unknown120;                                                // +0x120
    float m_unknown124;                                                // +0x124
    Vec3  m_unknown128;                                                // +0x128
    float m_unknown134;                                                // +0x134
    TonemapTexture m_texture;                                          // +0x138
    float m_unknown13C;                                                // +0x13c
    float m_unknown140;                                                // +0x140
    float m_unknown144;                                                // +0x144
    Vec3  m_unknown148;                                                // +0x148
    // In place of m_unknown140 when it is there: a function of m_turnSpeed. The one who made the settings owns it.
    PixelStorm::Function* m_unknown154;                                // +0x154
};

// Such settings from a file.
class TonemapControl : public IO::Cachable
{
public:
    static void RegisterClass();                                       // 0x0056d310
    static void UnregisterClass();                                     // 0x0056a810
    static void* Create(HandlePool pool);                              // 0x0056ba00

    TonemapControl(ClassData* classData);                              // 0x0056b930
    virtual ~TonemapControl();                                         // 0x0056b9a0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0056aa10
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0056ae40

    // These two are not understood and do nothing. The class of the first one is a guess, it could also be Cachable's.
    virtual void Vf0E();                                               // 0x0056b980
    virtual void Vf0F();                                               // 0x0056b990

    static NodeClassData* s_class;                                     // 0x01279b64

    int             m_unknown40[4];                                    // +0x040  never set
    TonemapSettings m_settings;                                        // +0x050
    ResourceId      m_textureId;                                       // +0x1b0
};

// A short change of the settings, such as a flash.
class TonemapEvent : public IO::Cachable
{
public:
    static void RegisterClass();                                       // 0x0056a710
    static void UnregisterClass();                                     // 0x005694a0
    static void* Create(HandlePool pool);                              // 0x0056a6e0

    explicit TonemapEvent(ClassData* classData);                       // 0x0056a110
    virtual ~TonemapEvent();                                           // 0x005694d0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0056a320
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0056a530

    // How strong the event is, from 0 to 1. progress: from 0 to 1.
    float GetStrength(float progress);                                 // 0x00569560
    // Mixes the event into the settings. progress: from 0 to 1.
    void Blend(TonemapSettings* settings, float progress);             // 0x00569740

    static NodeClassData* s_class;                                     // 0x01279b50

private:
    // The strengths say how much of the values behind them goes into the settings. The names of the values are those of the settings.
    PixelStorm::Function* m_strength;                                  // +0x40  0: it falls evenly from 1 to 0
    float m_colorStrength;                                             // +0x44
    float m_scale;                                                     // +0x48
    Vec3  m_offset;                                                    // +0x4c
    Vec3  m_weight;                                                    // +0x58
    Vec3  m_bias;                                                      // +0x64
    float m_strengthA8;                                                // +0x70
    float m_unknownA8;                                                 // +0x74
    float m_unknownB4;                                                 // +0x78
    float m_unknownC0;                                                 // +0x7c
    float m_unknownCC;                                                 // +0x80
    float m_strength110;                                               // +0x84
    Vec2  m_unknown110;                                                // +0x88
    float m_unknown120;                                                // +0x90
    float m_strength118;                                               // +0x94
    Vec2  m_unknown118;                                                // +0x98
    float m_unknown124;                                                // +0xa0
    float m_strength128;                                               // +0xa4
    float m_unknown128;                                                // +0xa8
    float m_strength13C;                                               // +0xac
    float m_unknown13C;                                                // +0xb0
    PixelStorm::Function* m_unknown140;                                // +0xb4
    float m_unknown144;                                                // +0xb8
    Vec3  m_unknown148;                                                // +0xbc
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
    TonemapMixer& CopyFrom(const TonemapMixer& other);                 // 0x0056d2c0
    void GetSettings(TonemapSettings* settings);                       // 0x0056d5c0

private:
    TonemapControl*               m_now;                               // +0x00  both are its own
    TonemapControl*               m_before;                            // +0x04
    NodeReference<TonemapControl> m_target;                            // +0x08
    NodeReference<TonemapControl> m_overlay;                           // +0x0c
    float                         m_time;                              // +0x10
    float                         m_timeGone;                          // +0x14
    float                         m_overlayStrength;                   // +0x18
    float                         m_overlayTime;                       // +0x1c  below 0 while it fades out
};
}
