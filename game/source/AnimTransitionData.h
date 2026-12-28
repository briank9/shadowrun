// What an animation has to say about the change from one state to another, stored with the animations of a character.
#pragma once

#include "NodeLite.h"
#include "SharedWString.h"

namespace Anim
{
class AnimTransitionData : public NodeLite
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    // INLINE: 004b2080 ??0AnimTransitionData@Anim@@QAE@PAVClassData@@@Z
    AnimTransitionData(ClassData* classData) : NodeLite(classData) {}
    virtual ~AnimTransitionData();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeLiteClassData* s_class;                                 // 0x01277a50

private:
    // No code that reads these members was found so far.
    int           m_unknown08;                                         // +0x08
    int           m_unknown0C;                                         // +0x0c
    int           m_unknown10;                                         // +0x10
    int           m_unknown14;                                         // +0x14
    int           m_unknown18;                                         // +0x18
    SharedWString m_unknown1C;                                         // +0x1c  probably the names of the two states
    SharedWString m_unknown20;                                         // +0x20
    bool          m_unknown24;                                         // +0x24
    bool          m_unknown25;                                         // +0x25
};
}
