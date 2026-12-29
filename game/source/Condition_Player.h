// Script condition: something about the character of a player, so far only whether it is in the air.
#pragma once

#include "Condition.h"

namespace sr
{
class Condition_Player : public gaia::Condition
{
public:
    enum Kind { kNone = 0, kIsInAir = 1 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Condition_Player(ClassData* classData);
    virtual ~Condition_Player();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Sets the condition back, as if nothing had happened yet.
    // INLINE: 0089b8f0 ?Shutdown@Condition_Player@sr@@UAEXXZ
    virtual void Shutdown()
    {
        m_isFulfilled = false;
        Condition::Shutdown();
    }
    virtual void FinishStep();
    // INLINE: 0089b910 ?IsMet@Condition_Player@sr@@UBE_NXZ
    virtual bool IsMet() const { return m_isFulfilled; }

    static Adept::ReceiverClassData* s_class;                          // 0x01959db8

private:
    Kind m_kind;                                                       // +0x68
    bool m_isFulfilled;                                                // +0x6c
};
}

// INLINE: 0089b960 ??$IsA@VCondition_Player@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Condition_Player>() const;

namespace IO
{
// INLINE: 0089b860 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Kind@Condition_Player@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Condition_Player::Kind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 0089b880 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Kind@Condition_Player@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Condition_Player::Kind& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 0089b920 ??$Read@W4Kind@Condition_Player@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Kind@Condition_Player@sr@@@Z
// INLINE: 0089b940 ??$Write@W4Kind@Condition_Player@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Kind@Condition_Player@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Condition_Player::Kind>(IO::Stream*, sr::Condition_Player::Kind&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Condition_Player::Kind>(IO::Stream*, const sr::Condition_Player::Kind&);
}
