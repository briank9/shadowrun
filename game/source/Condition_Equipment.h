// Script condition: a player has a certain magic or tech, has it on a quick slot, or has used it.
#pragma once

#include "Condition.h"

namespace sr
{
class Condition_Equipment : public gaia::Condition
{
public:
    enum Kind { kHasUsed = 0, kHasUsedTech = 1, kIsOnQuickSlot0 = 2, kIsOnQuickSlot1 = 3, kIsOnQuickSlot2 = 4, kIsUsedByWheel =
        5, kHasFailed = 6, kHas = 7 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Condition_Equipment(ClassData* classData);
    virtual ~Condition_Equipment();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Sets the condition back, as if nothing had happened yet.
    // INLINE: 0089c340 ?Shutdown@Condition_Equipment@sr@@UAEXXZ
    virtual void Shutdown()
    {
        m_isFulfilled = false;
        Condition::Shutdown();
    }
    virtual void FinishStep();
    // INLINE: 0089c360 ?IsMet@Condition_Equipment@sr@@UBE_NXZ
    virtual bool IsMet() const { return m_isFulfilled; }

    static Adept::ReceiverClassData* s_class;                          // 0x01959dc8

private:
    enum { kFirstTech = 10, kItem18 = 18, kLastTech = 19, kNoMagic = 20 };

    Kind m_kind;                                                       // +0x68
    int  m_item;                                                       // +0x6c  10 to 19 are tech, the others magic
    bool m_isFulfilled;                                                // +0x70
};
}

// INLINE: 0089c3c0 ??$IsA@VCondition_Equipment@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Condition_Equipment>() const;

namespace IO
{
// INLINE: 0089c2b0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Kind@Condition_Equipment@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Condition_Equipment::Kind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 0089c2d0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Kind@Condition_Equipment@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Condition_Equipment::Kind& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 0089c370 ??$Read@W4Kind@Condition_Equipment@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Kind@Condition_Equipment@sr@@@Z
// INLINE: 0089c390 ??$Write@W4Kind@Condition_Equipment@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Kind@Condition_Equipment@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Condition_Equipment::Kind>(IO::Stream*, sr::Condition_Equipment::Kind&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Condition_Equipment::Kind>(IO::Stream*, const sr::Condition_Equipment::Kind&);
}
