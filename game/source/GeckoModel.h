// The settings of the gecko tech, with which a character holds on to walls.
#pragma once

#include "TechModel.h"
#include "GameMath.h"

namespace sr
{
// The game registers it under the name sr::Gecko::Model.
class GeckoModel : public TechModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    GeckoModel(ClassData* classData);
    virtual ~GeckoModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);
    // INLINE: 007e2970 ?GetNumber@GeckoModel@sr@@UAEHXZ
    virtual int GetNumber() { return 10; }

    static Adept::ComponentModelClassData* s_class;                    // 0x01957ca4

protected:
    Vec3 m_unknownB8;                                                  // +0xb8
    Vec3 m_unknownC4;                                                  // +0xc4
    float m_unknownD0;                                                 // +0xd0
};
}
