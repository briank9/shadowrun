// The settings of the anti-magic generator.
#pragma once

#include "TechModel.h"

namespace sr
{
// The game registers it under the name sr::AntiMagicTech::Model.
class AntiMagicTechModel : public TechModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    AntiMagicTechModel(ClassData* classData);
    virtual ~AntiMagicTechModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // INLINE: 007de2e0 ?GetNumber@AntiMagicTechModel@sr@@UAEHXZ
    virtual int GetNumber() { return 18; }

    static Adept::ComponentModelClassData* s_class;                    // 0x01957c70

protected:
    ResourceId m_unknownB8;                                            // +0xb8
    int m_unknownC0;                                                   // +0xc0
    float m_unknownC4;                                                 // +0xc4
};
}
