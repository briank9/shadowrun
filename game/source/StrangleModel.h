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

protected:
    Array<ResourceId> m_crystalModels;                                 // +0xf8
    int m_unknown100;                                                  // +0x100
    int m_unknown104;                                                  // +0x104
    float m_unknown108;                                                // +0x108
    float m_unknown10C;                                                // +0x10c
    float m_unknown110;                                                // +0x110
    FloatRange m_unknown114;                                           // +0x114
    float m_unknown11C;                                                // +0x11c
    Radians m_unknown120;                                              // +0x120  an angle
};
}
