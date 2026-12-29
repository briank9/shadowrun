// The settings of the glider.
#pragma once

#include "TechModel.h"

namespace sr
{
class Biped;

// The game registers it under the name sr::Glider::Model.
class GliderModel : public TechModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    GliderModel(ClassData* classData);
    virtual ~GliderModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);
    // INLINE: 007e1c50 ?GetNumber@GliderModel@sr@@UAEHXZ
    virtual int GetNumber() { return 11; }

    static Adept::ComponentModelClassData* s_class;                    // 0x01957c9c

public:
    float m_unknownB8;                                                 // +0xb8
    float m_unknownBC;                                                 // +0xbc
    float m_unknownC0[3];                                              // +0xc0
    float m_unknownCC;                                                 // +0xcc
    float m_unknownD0;                                                 // +0xd0
    float m_unknownD4;                                                 // +0xd4
    float m_unknownD8;                                                 // +0xd8
    float m_unknownDC;                                                 // +0xdc
    float m_unknownE0;                                                 // +0xe0
    int m_unknownE4;                                                   // +0xe4
    float m_openDelay;                                                // +0xe8  from the jump on
    ResourceId m_wingModel;                                            // +0xf0
};
}
