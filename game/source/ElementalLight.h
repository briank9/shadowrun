// The lights and the pictures of the surroundings. The names of the classes come from the exe, those of functions and members are ours.
#pragma once

#include "Array.h"
#include "ElementalElement.h"
#include "ElementalView.h"
#include "NodeReference.h"
#include "ResourceId.h"
#include "SharedString.h"
#include "SharedWString.h"
#include "Stream.h"
#include "Vec2.h"

namespace Elemental
{
class BaseTexture;
class LightShaft;
class LightShaftElement;
class Style;

// Where a light reaches. The first two are the cosines of half the angles of a spot light: full strength inside the first one, none
// outside the second one.
struct __declspec(align(16)) LightRange
{
    float m_innerCone;                                                 // +0x00
    float m_outerCone;                                                 // +0x04
    float m_innerRadius;                                               // +0x08
    float m_outerRadius;                                               // +0x0c

    LightRange() {}
    LightRange& operator=(const LightRange& other)
    {
        m_innerCone = other.m_innerCone;
        m_outerCone = other.m_outerCone;
        m_innerRadius = other.m_innerRadius;
        m_outerRadius = other.m_outerRadius;
        return *this;
    }
    void Set(float innerCone, float outerCone, float innerRadius, float outerRadius)
    {
        m_innerCone = innerCone;
        m_outerCone = outerCone;
        m_innerRadius = innerRadius;
        m_outerRadius = outerRadius;
    }
    // 1 up to the inner radius, 0 from the outer one on.
    float GetStrength(float distance);                                 // 0x00548b40
};

// A mask that covers a part of a light: one channel of a texture.
struct LightMask
{
    LightMask& operator=(const LightMask& other)
    {
        m_texture = other.m_texture;
        m_channel = other.m_channel;
        return *this;
    }

    NodeReference<BaseTexture> m_texture;                              // +0x00
    int                        m_channel;                              // +0x04  -1: the entry is not used
};

// What a light is like at one moment, as the files hold it. The names are guesses.
struct __declspec(align(16)) LightState
{
    LightState& operator=(const LightState& other);                    // 0x0054c8c0

    Matrix4x3 m_place;                                                 // +0x00
    Vec4      m_color;                                                 // +0x30
    float     m_unknown40;                                             // +0x40
    float     m_unknown44;                                             // +0x44
    float     m_unknown48;                                             // +0x48
    float     m_unknown4C;                                             // +0x4c
    Vec3      m_unknown50;                                             // +0x50
    Vec3      m_unknown5C;                                             // +0x5c
    int       m_unknown68;                                             // +0x68
    int       m_unknown6C;                                             // +0x6c
    int       m_unknown70;                                             // +0x70
    int       m_unknown74;                                             // +0x74
    char      m_unknown78;                                             // +0x78
    char      m_unknown79;                                             // +0x79
    char      m_unknown7A;                                             // +0x7a
    char      m_unknown7B;                                             // +0x7b
};

// Not understood.
struct LightEntry
{
    ResourceId m_id;                                                   // +0x00
    int        m_unknown08;                                            // +0x08
    int        m_unknown0C;                                            // +0x0c
    int        m_unknown10;                                            // +0x10
};

class Light : public Child
{
public:
    enum Kind { kAmbient = 0, kDirection = 1, kPoint = 2, kSpot = 3, kProjector = 4, kUnknown6 = 6 };
    // Bits of m_flags.
    enum
    {
        kFlagOn         = 0x400,
        kIsUnchanged    = 0x800,                                       // the name is a guess
        kCastsShadow    = 0x1000,
        kHasMasks       = 0x2000,
        kFlickers       = 0x4000,
        kUnknown10000   = 0x10000,
        kStartsOff      = 0x80000,                                     // the name is a guess: the time that is left starts at 0
        kUnknown2000000 = 0x2000000                                    // the light manager does not hear of this one
    };

    static void RegisterClass();                                       // 0x0054fe00
    static void UnregisterClass();                                     // 0x00546a60
    static void* Create(HandlePool pool);                              // 0x0054f090

    explicit Light(ClassData* classData);                              // 0x0054e350
    virtual ~Light();                                                  // 0x0054e8a0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0054ff30
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00550880
    virtual void AddChild(Child* child);
    virtual void RemoveChild(Child* child);
    virtual void UpdatePlaces(unsigned what);                          // 0x00548c50
    virtual void Draw(Snapshot* snapshot, ParameterScope* scope, int unknown);
    // Without a target it makes a new light. Returns the copy.
    virtual Light* CopyTo(Light* target);                              // 0x0054f0c0

    // Both tell the light manager.
    void SetFlags(unsigned flags);                                     // 0x00548190
    void ClearFlags(unsigned flags);                                   // 0x005481c0
    void RestartPulse();                                               // 0x00546c20  sets a time that is 0 to its first value
    void SetColor(const Vec4& color);                                  // 0x00555630

    // How the light gets weaker, from the distances. Runs after they have changed.
    void UpdateFactors();                                              // 0x00546a90
    bool IsUnknown350() const { return m_unknown350; }
    bool IsTurning();                                                  // 0x00546c50
    void SetHasMoved() { m_flags |= kHasMoved; }                       // 0x00547d50
    void SetVisibility(unsigned visibility);                           // 0x00547d60
    Kind GetKind();                                                    // 0x00547e60
    unsigned IsOn();                                                   // 0x00547e70
    unsigned Flickers();                                               // 0x00547e80
    unsigned CastsShadow();                                            // 0x00547e90
    unsigned GetFlags();                                               // 0x00547ea0
    // The same for the files into which cl puts them.
    Kind GetKindInPlace() const { return m_kind; }
    unsigned GetFlagsInPlace() const { return m_flags; }
    // INLINE: 00555630 ?SetUsedColor@Light@Elemental@@QAEXABUVec4@@@Z
    void SetUsedColor(const Vec4& color) { m_usedColor = color; }
    void SetImportance(float importance) { m_importance = importance; }
    // For both ranges.
    void SetOuterRadius(float radius)
    {
        m_range.m_outerRadius = radius;
        m_otherRange.m_outerRadius = radius;
        UpdateFactors();
        UpdateLocalBounds(true);
    }
    void SetRangeInPlace(const LightRange& range)
    {
        m_range = range;
        UpdateFactors();
        UpdateLocalBounds(true);
    }
    // INLINE: 00556c60 ?SetOtherRangeInPlace@Light@Elemental@@QAEXABULightRange@2@@Z
    void SetOtherRangeInPlace(const LightRange& range)
    {
        m_otherRange = range;
        UpdateFactors();
        UpdateLocalBounds(true);
    }
    float GetConeExponent();                                           // 0x00547eb0
    LightRange* GetOtherRange();                                       // 0x00547ec0
    float GetReach();                                                  // 0x00547ed0
    // The cones of the argument are angles in degrees.
    void SetRange(const LightRange& range);                            // 0x005480a0
    void SetOtherRange(const LightRange& range);                       // 0x005480d0
    void ConvertAngles(const LightRange& in, LightRange& out);          // 0x00548030
    LightMask* GetMask(int number, int unknown);                       // 0x00548100
    void RemoveMask(int number);                                       // 0x00548140
    bool HasShaftPicture();                                            // 0x00548160
    Vec4 GetColor(bool isOther);                                       // 0x005481f0
    Vec4 GetColorNow(bool isOther);                                    // 0x0054b140  the same
    __forceinline Vec4 GetUsedColor() const
    {
        Vec4 color = m_usedColor;
        if (m_flags & kFlickers)
        {
            float strength = m_flicker[m_flickerPosition] / 255.0;
            color *= strength;
        }
        color *= m_strength;
        return color;
    }
    void MultiplyColor(const Light* parent);                           // 0x00548330
    bool CanDrawShadow();                                              // 0x00548c00

    void UpdateLocalBounds(bool updatePlaces);                         // 0x0054ad60
    // How strong the light is at a place: from the angle, from the distance and the angle. 0 to 1.
    float GetConeStrength(const Vec3& place);                          // 0x0054b280
    float GetConeStrength(const Element& element);                     // 0x0054b430
    float GetStrength(const Vec3& place);                              // 0x0054b470
    float GetStrength(const Element& element);                         // 0x0054b5b0
    float GetDistance(const Vec3& place);                              // 0x0054b600
    float GetDistance(const Element& element);                         // 0x0054b6c0
    Vec4 GetColorAt(const Element& element) const;                     // 0x0054b710
    // The number of seconds since the last call.
    void Advance(float seconds);                                       // 0x0054bab0

    void SetTexture(const ResourceId& id, ErrorList* errors);          // 0x0054c950
    void SetOtherTexture(const ResourceId& id, ErrorList* errors);     // 0x0054ca00
    void SetUnknownFile(const ResourceId& id, ErrorList* errors);      // 0x0054cab0
    void SetShaftShape(const ResourceId& id, ErrorList* errors);       // 0x0054cb60
    // To choose the lights that matter most. The names are guesses.
    float GetBrightness(const Element* element, bool isAtLeastOne);    // 0x0054cc70
    float GetBrightnessAgain(const Element* element, bool isAtLeastOne);   // 0x0054ceb0  the same
    float GetImportance(const Vec3& eye, const Element& element, bool isAtLeastOne);   // 0x0054d0f0
    // Adds the light to three times nine values, one group for each color.
    void AddTo(float* harmonics, const Vec3& place, float strength);   // 0x0054d410
    void AddTo(float* harmonics, const Element& element, float strength);   // 0x0054d6f0

    void GetPicturePlace(Matrix4x4* out);                              // 0x00549f80
    void GetPictureMatrix(Matrix4x4* out);                             // 0x0054d740

    void GrowMasks(int last);                                          // 0x0054ec40
    void SetMask(int number, int channel, BaseTexture* texture);       // 0x0054ee30
    void CopyMasks(const Light& other);                                // 0x0054ee60
    void ClearMasks();                                                 // 0x0054f040

    static NodeClassData* s_class;                                     // 0x01279a78

private:
    friend class sr::srLightManager;
    friend struct sr::LightRecord;
    friend class LightShaftElement;
    friend class Snapshot;

    Kind                  m_kind;                                      // +0x150
    Box                   m_reach;                                     // +0x154  the part of the world that the light reaches
    int                   m_unknown16C;                                // +0x16c
    Vec4                  m_color;                                     // +0x170
    Vec4                  m_usedColor;                                 // +0x180  the own one times the one of the parent
    LightRange            m_range;                                     // +0x190
    LightRange            m_otherRange;                                // +0x1a0
    Vec2                  m_unknown1B0;                                // +0x1b0
    float                 m_unknown1B8;                                // +0x1b8
    float                 m_coneExponent;                              // +0x1bc
    Vec2                  m_oneOverWidth;                              // +0x1c0  of the space between the two radii, for both ranges
    float                 m_importance;                                // +0x1c8  the name is a guess
    float                 m_unknown1CC;                                // +0x1cc
    float                 m_strength;                                  // +0x1d0
    float                 m_unknown1D4;                                // +0x1d4
    float                 m_unknown1D8;                                // +0x1d8
    float                 m_unknown1DC;                                // +0x1dc
    float                 m_unknown1E0;                                // +0x1e0
    Vec2                  m_unknown1E4;                                // +0x1e4
    float                 m_otherStrength;                             // +0x1ec
    int                   m_unknown1F0;                                // +0x1f0
    Array<SharedWString>  m_names;                                     // +0x1f4
    Array<LightState>     m_states;                                    // +0x1fc
    Array<LightEntry>     m_entries;                                   // +0x204
    Array<LightMask>      m_masks;                                     // +0x20c
    int                   m_unknown214[3];                             // +0x214
    Matrix4x4             m_unknown220;                                // +0x220
    float                 m_unknown260;                                // +0x260
    int                   m_unknown264;                                // +0x264
    int                   m_unknown268[2];                             // +0x268
    Plane                 m_planes[6];                                 // +0x270  around the visible shaft, in the space of the light
    int                   m_unknown2D0[0x20];                          // +0x2d0
    bool                  m_unknown350;                                // +0x350  without it no picture for the shadows is drawn
    int                   m_unknown354[0x57];                          // +0x354
    NodeReference<BaseTexture> m_texture;                              // +0x4b0  the picture that a projector throws
    NodeReference<BaseTexture> m_otherTexture;                         // +0x4b4
    NodeReference<LightShaft> m_shaftShape;                            // +0x4b8
    ObjectHandle<LightShaftElement> m_shaft;                           // +0x4bc
    SharedWString         m_name;                                      // +0x4c0
    SharedWString         m_unknown4C4;                                // +0x4c4
    SharedWString         m_unknown4C8;                                // +0x4c8
    float                 m_duration;                                  // +0x4cc
    float                 m_unknown4D0;                                // +0x4d0
    float                 m_timeLeft;                                  // +0x4d4  below 0: for ever
    int                   m_unknown4D8[2];                             // +0x4d8
    Vec4                  m_unknown4E0;                                // +0x4e0
    Vec4                  m_unknown4F0;                                // +0x4f0
    Vec4                  m_unknown500;                                // +0x500
    Quaternion            m_turn;                                      // +0x510  an axis and the speed around it
    Vec2                  m_unknown520;                                // +0x520
    Array<unsigned char>  m_flicker;                                   // +0x528  strengths, 255 is full
    float                 m_flickerStep;                               // +0x530  the seconds that one of them lasts
    float                 m_flickerTimeLeft;                           // +0x534
    ResourceId            m_textureId;                                 // +0x538
    ResourceId            m_otherTextureId;                            // +0x540
    ResourceId            m_unknownId;                                 // +0x548
    ResourceId            m_shaftShapeId;                              // +0x550
    NodeReference<Style>  m_unknown558;                                // +0x558  the class follows from the copy of GetByCall that is used
    int                   m_unknown55C;                                // +0x55c
    unsigned char         m_flickerPosition;                           // +0x560
    bool                  m_isEverywhere;                              // +0x561  no distance makes it weaker
    bool                  m_unknown562;                                // +0x562
};

// A picture of the surroundings, for reflections.
class EnvMap : public Child
{
public:
    static void RegisterClass();                                       // 0x00550df0
    static void UnregisterClass();                                     // 0x00550ba0
    static void* Create(HandlePool pool);                              // 0x00550dc0

    explicit EnvMap(ClassData* classData);                             // 0x00550c00
    virtual ~EnvMap();                                                 // 0x00550c60
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00550cf0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00550d60
    virtual void AddChild(Child* child);
    virtual void RemoveChild(Child* child);
    virtual void Draw(Snapshot* snapshot, ParameterScope* scope, int unknown);

    void CopyFrom(const EnvMap& other);                                // 0x00550f20

    static NodeClassData* s_class;                                     // 0x01279ac4

    BaseTexture* GetTexture() const { return m_texture.GetByCall(); }

private:
    friend class sr::srLightManager;

    int                        m_size;                                 // +0x150  in points
    NodeReference<BaseTexture> m_texture;                              // +0x154
    ResourceId                 m_textureId;                            // +0x158
    SharedString               m_name;                                 // +0x160
};
}
