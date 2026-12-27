// Script condition: AI characters have noticed opponents.
#pragma once

#include "Condition.h"

namespace gaia
{
class Condition_Threat : public Condition
{
public:
    enum Kind { kKnowsOpponent = 1, kIsAwareOfAny = 2 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Condition_Threat(ClassData* classData);
    virtual ~Condition_Threat();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    // INLINE: 005ac7e0 ?SetActive@Condition_Threat@gaia@@UAEX_N@Z
    virtual void SetActive(bool isActive) { EnterInTrigger(isActive); }

    static Adept::ReceiverClassData* s_class;                          // 0x01279d3c

private:
    Kind        m_kind;                                                // +0x68
    ScriptValue m_opponents;                                           // +0x6c
};
}

// INLINE: 005ac860 ??$IsA@VCondition_Threat@gaia@@@Receiver@Adept@@QBE_NXZ
// INSTANTIATE: template bool Adept::Receiver::IsA<gaia::Condition_Threat>() const;

namespace IO
{
// INLINE: 005ac6c0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Kind@Condition_Threat@gaia@@@Z
inline Stream* ReadValue(Stream* stream, gaia::Condition_Threat::Kind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 005ac6e0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Kind@Condition_Threat@gaia@@@Z
inline Stream* WriteValue(Stream* stream, const gaia::Condition_Threat::Kind& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 005ac810 ??$Read@W4Kind@Condition_Threat@gaia@@@IO@@YAPAVStream@0@PAV10@AAW4Kind@Condition_Threat@gaia@@@Z
// INLINE: 005ac830 ??$Write@W4Kind@Condition_Threat@gaia@@@IO@@YAPAVStream@0@PAV10@ABW4Kind@Condition_Threat@gaia@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<gaia::Condition_Threat::Kind>(IO::Stream*, gaia::Condition_Threat::Kind&);
// INSTANTIATE: template IO::Stream* IO::Write<gaia::Condition_Threat::Kind>(IO::Stream*, const gaia::Condition_Threat::Kind&);
}
