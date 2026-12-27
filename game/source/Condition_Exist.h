// Script condition: an object, or one of a group, is there, or none is.
#pragma once

#include "Condition.h"
#include "Entity.h"

namespace gaia
{
class Condition_Exist : public Condition
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Condition_Exist(ClassData* classData);
    virtual ~Condition_Exist();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    // INLINE: 005ac230 ?SetActive@Condition_Exist@gaia@@UAEX_N@Z
    virtual void SetActive(bool isActive) { EnterInTrigger(isActive); }

    static Adept::ReceiverClassData* s_class;                          // 0x01279d38

private:
    bool m_shouldExist;                                                // +0x68
    bool m_isGroup;                                                    // +0x69
};
}

// INLINE: 005ac260 ??$IsA@VCondition_Exist@gaia@@@Receiver@Adept@@QBE_NXZ
// INSTANTIATE: template bool Adept::Receiver::IsA<gaia::Condition_Exist>() const;
