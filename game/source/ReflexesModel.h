// The settings of the enhanced reflexes: how fast a character moves with them.
#pragma once

#include "TechModel.h"
#include "Array.h"
#include "MoveValues.h"

namespace sr
{
struct ReflexesValues
{
    MoveValues   m_unknown00;                                          // +0x00
    MoveValues   m_unknown18;                                          // +0x18
    float        m_unknown30;                                          // +0x30
    Array<float> m_unknown34;                                          // +0x34  four numbers
    float        m_unknown3C;                                          // +0x3c
};

// The game registers it under the name sr::Reflexes::Model.
class ReflexesModel : public TechModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    ReflexesModel(ClassData* classData);                               // 0x007dd850
    virtual ~ReflexesModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // INLINE: 007dd7e0 ?GetNumber@ReflexesModel@sr@@UAEHXZ
    virtual int GetNumber() { return 19; }

    // One of the four numbers of the second or the first set.
    float GetUnknown34(int i, bool isSecond) const;

    static Adept::ComponentModelClassData* s_class;                    // 0x01957c6c

protected:
    bool m_isUnknownB8;                                                // +0xb8
    float m_unknownBC;                                                 // +0xbc
    ReflexesValues m_unknownC0;                                        // +0xc0
    ReflexesValues m_unknown100;                                       // +0x100
};
}

namespace IO
{
Stream* ReadValue(Stream* stream, Array<float>& value);
Stream* WriteValue(Stream* stream, const Array<float>& value);
}
// INLINE: 007dd640 ?GetNumBytes@?$Array@M@@QBEHXZ
