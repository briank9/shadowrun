// The settings of an effect of the engine.
#pragma once

#include "AdeptWorldModel.h"
#include "Array.h"
#include "ElementalBounds.h"
#include "MaterialId.h"
#include "ResourceId.h"
#include "SharedString.h"

namespace PixelStorm
{
class Curve;

// What an effect shows, plays and does to the camera on certain materials. The flags say which parts it
// sets. All names are ours.
struct EffectVariant
{
    EffectVariant()
    {
        m_setsElement = true;
        m_setsSound = true;
        m_setsDecal = false;
        m_setsCameraShock = false;
    }
    // INLINE: 006a93a0 ??1EffectVariant@PixelStorm@@QAE@XZ
    ~EffectVariant() {}
    EffectVariant& operator=(const EffectVariant& other);

    bool            m_setsElement;                                     // +0x00
    bool            m_setsSound;                                       // +0x01
    bool            m_setsDecal;                                       // +0x02
    bool            m_setsCameraShock;                                 // +0x03
    ResourceId      m_element;                                         // +0x08
    SharedWString   m_sound;                                           // +0x10
    ResourceId      m_decal;                                           // +0x18
    ResourceId      m_cameraShock;                                     // +0x20
    Array<unsigned> m_materials;                                       // +0x28
};

// The game registers it under the name PixelStorm::Event::Model.
class EventModel : public Adept::EntityModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();                                     // 0x006bf610
    static Adept::EntityModel* Create(HandlePool pool);
    EventModel(ClassData* classData);
    virtual ~EventModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static Adept::EntityModelClassData* s_class;                       // 0x01942104

    // What is drawn on a material. isInside: for the player whose character is seen from inside.
    ResourceId FindElement(unsigned material, bool isInside);          // 0x006bf7f0
    void CollectVariant(unsigned material, bool isInside, bool isFelt, EffectVariant* out);   // 0x006bf8c0

    enum { kAxisZ, kAxisY, kAxisMinusY };                              // any other number: m_rotation counts

    bool       m_startsAtOnce;                                         // +0x60  as soon as everything is loaded
    bool       m_unknown61;                                            // +0x61
    bool       m_endsWithObject;                                       // +0x62  else it stays when its object is gone
    Vec3       m_offset;                                               // +0x64  the names of these two are guesses
    Quaternion m_rotation;                                             // +0x70
    int        m_axis;                                                 // +0x80  kAxis..: the one that leads away from the surface
    ResourceId m_cameraShock;                                          // +0x88
    float      m_unknown90;                                            // +0x90
    float      m_unknown94;                                            // +0x94
    float      m_unknown98;                                            // +0x98
    SharedWString m_sound;                                             // +0x9c
    ResourceId m_decal;                                                // +0xa0
    int        m_loudness;                                             // +0xa8  for the AI characters, 0: they do not hear it
    int        m_soundLevel;                                           // +0xac
    int        m_unknownB0;                                            // +0xb0
    float      m_soundRadius;                                          // +0xb4  how exact the place of the sound is
    bool       m_unknownB8;                                            // +0xb8  for OrderFormEffect::ChooseViews
    Array<EffectVariant> m_variants;                                   // +0xbc
    Array<EffectVariant> m_variants2;                                  // +0xc4
    float      m_radius;                                               // +0xcc  how far the effect reaches, 0: only its own object
    Curve*     m_curve;                                                // +0xd0  its strength by the distance
private:
    ResourceId m_unknownD8;                                            // +0xd8
};
}
