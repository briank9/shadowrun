// The settings of the magic Strangle, which lets crystals grow.
#pragma once

#include "MagicModel.h"
#include "Array.h"
#include "FloatRange.h"
#include "Radians.h"

namespace sr
{
// The game registers it under the name sr::Strangle::Model.
class StrangleModel : public MagicModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    StrangleModel(ClassData* classData);
    virtual ~StrangleModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);
    // INLINE: 007dfe60 ?GetNumber@StrangleModel@sr@@UAEHXZ
    virtual int GetNumber() { return 3; }

    static Adept::ComponentModelClassData* s_class;                    // 0x01957c84

public:
    Array<ResourceId> m_crystalModels;                                 // +0xf8
    int m_maxCount;                                                    // +0x100  crystals of one cast
    int m_limit;                                                       // +0x104  crystals of a team
    float m_unknown108;                                                // +0x108
    float m_unknown10C;                                                // +0x10c
    float m_spread;                                                    // +0x110  how far a crystal is moved to the side at random
    FloatRange m_height;                                               // +0x114  and along the ground's normal
    float m_radius;                                                    // +0x11c  how far from the middle the rays end
    Radians m_tilt;                                                    // +0x120  the most that a crystal leans
};
}
