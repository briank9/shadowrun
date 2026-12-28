// The settings of an area that pushes what is in it.
#pragma once

#include "PhenomenaModel.h"
#include "NumberList.h"

namespace sr
{
// INLINE: 007e4f30 ??0Force@sr@@QAE@XZ
// INLINE: 007e4ea0 ??1Force@sr@@QAE@XZ
// INLINE: 007e4ec0 ??_EForce@sr@@QAEPAXI@Z
// INLINE: 007e5310 ??4Force@sr@@QAEAAU01@ABU01@@Z
struct Force
{
    float m_unknown00;                                                 // +0x0
    float m_unknown04;                                                 // +0x4
    float m_unknown08;                                                 // +0x8
    float m_unknown0C;                                                 // +0xc
    float m_unknown10;                                                 // +0x10
    float m_unknown14;                                                 // +0x14
    float m_unknown18;                                                 // +0x18
    float m_unknown1C;                                                 // +0x1c
    float m_unknown20;                                                 // +0x20
    float m_unknown24;                                                 // +0x24
    Array<unsigned> m_unknown28;                                       // +0x28
};
// INLINE: 007e4e60 ??A?$Array@UForce@sr@@@@QAEAAUForce@sr@@H@Z
// INLINE: 007e4e70 ?GetSize@?$Array@UForce@sr@@@@QBEHXZ
// INLINE: 007e4e90 ??0?$Array@UForce@sr@@@@QAE@XZ
// INLINE: 007e4f40 ??1?$Array@UForce@sr@@@@QAE@XZ
// INLINE: 007e5400 ?Resize@?$Array@UForce@sr@@@@QAEXH@Z

// The game registers it under the name sr::ForcePhenomena::Model.
class ForcePhenomenaModel : public PhenomenaModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    ForcePhenomenaModel(ClassData* classData);
    virtual ~ForcePhenomenaModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);

    static Adept::ComponentModelClassData* s_class;                    // 0x01957cbc

protected:
    Array<Force> m_forces;                                             // +0xc0
};
}
