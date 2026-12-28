// The settings of the enhanced hearing.
#pragma once

#include "TechModel.h"
#include "GameMath.h"

namespace sr
{
// The game registers it under the name sr::Hearing::Model.
class HearingModel : public TechModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    HearingModel(ClassData* classData);
    virtual ~HearingModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // INLINE: 007e0560 ?GetNumber@HearingModel@sr@@UAEHXZ
    virtual int GetNumber() { return 15; }

    static Adept::ComponentModelClassData* s_class;                    // 0x01957c8c

protected:
    float m_unknownB8;                                                 // +0xb8
    Vec3 m_unknownBC;                                                  // +0xbc
    float m_unknownC8;                                                 // +0xc8
};
}
