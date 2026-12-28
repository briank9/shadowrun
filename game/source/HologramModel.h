// The settings of the hologram, the false picture of a character.
#pragma once

#include "TechModel.h"
#include "GameMath.h"

namespace sr
{
// The game registers it under the name sr::Hologram::Model.
class HologramModel : public TechModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    HologramModel(ClassData* classData);
    virtual ~HologramModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);
    // INLINE: 007de5d0 ?GetNumber@HologramModel@sr@@UAEHXZ
    virtual int GetNumber() { return 13; }

    static Adept::ComponentModelClassData* s_class;                    // 0x01957c74

protected:
    Vec3 m_unknownB8;                                                  // +0xb8
    float m_unknownC4;                                                 // +0xc4
    bool m_unknownC8;                                                  // +0xc8
    ResourceId m_unknownD0;                                            // +0xd0
    bool m_unknownD8;                                                  // +0xd8
};
}
