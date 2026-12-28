// The base class of everything in the AI that gets messages and takes part in the steps of the AI, and the messages that go
// to the AI. The names of the functions for the messages come from the names of the messages in the exe.
#pragma once

#include "GameMath.h"
#include "Receiver.h"
#include "TeamId.h"

#include <utility>

namespace Adept
{
class AIInterface;

struct TookDamageMessageData
{
    // INLINE: 0050b210 ??0TookDamageMessageData@Adept@@QAE@MM@Z
    TookDamageMessageData(float unknown00 = 0, float unknown04 = 0) : m_unknown00(unknown00), m_unknown04(unknown04) {}

    float m_unknown00;                                                 // +0x00
    float m_unknown04;                                                 // +0x04
};

// A place in a message. Unlike Vec3 it is copied as plain memory together with the message, so it cannot have a copy constructor.
struct MessagePlace
{
    MessagePlace& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    MessagePlace& operator=(const MessagePlace& other) { x = other.x; y = other.y; z = other.z; return *this; }

    float x, y, z;
};

struct DangerZoneMessageData
{
    // INLINE: 0050b500 ??0DangerZoneMessageData@Adept@@QAE@MABUVec3@@MH_NABUTeamId@@@Z
    DangerZoneMessageData(float time = 0, const Vec3& place = Vec3::NullVector(), float radius = 0, int unknown14 = 0, bool unknown18 = false,
                          const TeamId& team = 0xfc)
        : m_team(0xff)
    {
        m_unknown00 = time;
        m_place = place;
        m_radius = radius;
        m_unknown14 = unknown14;
        m_unknown18 = unknown18;
        m_team = team;
    }

    float  m_unknown00;                                                // +0x00
    MessagePlace m_place;                                              // +0x04
    float  m_radius;                                                   // +0x10
    int    m_unknown14;                                                // +0x14
    bool   m_unknown18;                                                // +0x18
    TeamId m_team;                                                     // +0x1c
};

struct AnimMessageData
{
    // INLINE: 0050b230 ??0AnimMessageData@Adept@@QAE@H_NHH@Z
    AnimMessageData(int unknown00 = 0, bool unknown04 = false, int unknown08 = -1, int unknown0C = -1)
        : m_unknown00(unknown00), m_unknown04(unknown04), m_unknown08(unknown08), m_unknown0C(unknown0C)
    {
    }

    int  m_unknown00;                                                  // +0x00
    bool m_unknown04;                                                  // +0x04
    int  m_unknown08;                                                  // +0x08
    int  m_unknown0C;                                                  // +0x0c
};

// A step of the AI has three parts for each object: PrepareStep, Update and FinishStep.
class AICoreObject : public Receiver
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    AICoreObject(ClassData* classData);
    virtual ~AICoreObject();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // One function for each kind of message.
    // INLINE: 0050aaf0 ?OnMoverWrecked@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnMoverWrecked(const ReceiverMessage* message) {}
    // INLINE: 0050ab00 ?OnTimer@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnTimer(const ReceiverMessage* message) {}
    // INLINE: 0050ab10 ?OnObjectApproaching@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnObjectApproaching(const ReceiverMessage* message) {}
    // INLINE: 0050ab20 ?OnRammed@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnRammed(const ReceiverMessage* message) {}
    // INLINE: 0050ab30 ?OnReachedDestination@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnReachedDestination(const ReceiverMessage* message) {}
    // INLINE: 0050ab40 ?OnNoPath@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnNoPath(const ReceiverMessage* message) {}
    // INLINE: 0050ab50 ?OnObjectCreated@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnObjectCreated(const ReceiverMessage* message) {}
    // INLINE: 0050ab60 ?OnTreeCreated@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnTreeCreated(const ReceiverMessage* message) {}
    // INLINE: 0050ab70 ?OnAmGrenadeCreated@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnAmGrenadeCreated(const ReceiverMessage* message) {}
    // INLINE: 0050ab80 ?OnStrangleCreated@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnStrangleCreated(const ReceiverMessage* message) {}
    // INLINE: 0050ab90 ?OnObjectDestroyed@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnObjectDestroyed(const ReceiverMessage* message) {}
    // INLINE: 0050aba0 ?OnSoundFinished@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnSoundFinished(const ReceiverMessage* message) {}
    // INLINE: 0050abb0 ?OnStateChanged@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnStateChanged(const ReceiverMessage* message) {}
    // INLINE: 0050abc0 ?OnNoOneCaresTimer@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnNoOneCaresTimer(const ReceiverMessage* message) {}
    // INLINE: 0050abd0 ?OnJustBeenShot@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnJustBeenShot(const ReceiverMessage* message) {}
    // INLINE: 0050abe0 ?OnJustHitTarget@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnJustHitTarget(const ReceiverMessage* message) {}
    // INLINE: 0050abf0 ?OnHeardSound@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnHeardSound(const ReceiverMessage* message) {}
    // INLINE: 0050ac00 ?OnTookDamage@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnTookDamage(const ReceiverMessage* message) {}
    // INLINE: 0050ac10 ?OnDangerZone@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnDangerZone(const ReceiverMessage* message) {}
    // INLINE: 0050ac20 ?OnSetAlignment@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnSetAlignment(const ReceiverMessage* message) {}
    // INLINE: 0050ac30 ?OnControlPressed@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnControlPressed(const ReceiverMessage* message) {}
    // INLINE: 0050ac40 ?OnControlAction@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnControlAction(const ReceiverMessage* message) {}
    // INLINE: 0050ac50 ?OnAnimDone@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnAnimDone(const ReceiverMessage* message) {}
    // INLINE: 0050ac60 ?OnAnimFailed@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnAnimFailed(const ReceiverMessage* message) {}
    // INLINE: 0050ac70 ?OnMagicCast@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnMagicCast(const ReceiverMessage* message) {}
    // INLINE: 0050ac80 ?OnTechActivated@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnTechActivated(const ReceiverMessage* message) {}
    // INLINE: 0050ac90 ?OnKilled@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnKilled(const ReceiverMessage* message) {}
    // INLINE: 0050aca0 ?OnEnemyEngaged@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnEnemyEngaged(const ReceiverMessage* message) {}
    // INLINE: 0050acb0 ?OnJustClearedBody@AICoreObject@Adept@@UAEXPBVReceiverMessage@2@@Z
    virtual void OnJustClearedBody(const ReceiverMessage* message) {}

    virtual void HandleMessages();                                     // the name is a guess
    virtual void PrepareStep();
    virtual bool Update();
    virtual void FinishStep();
    virtual void Vf34();

    static ReceiverClassData* s_class;                                 // 0x01279268
};

// One message of each kind of value, made once. What they are used for is not known. The names are ours.
extern ReceiverMessage* g_numberMessage;                               // 0x0127926c
extern ReceiverMessage* g_objectMessage;                               // 0x01279270
extern ReceiverMessage* g_intMessage;                                  // 0x01279274
extern ReceiverMessage* g_shortMessage;                                // 0x01279278
extern ReceiverMessage* g_plainMessage;                                // 0x0127927c
extern ReceiverMessage* g_tookDamageMessage;                           // 0x01279280
extern ReceiverMessage* g_dangerZoneMessage;                           // 0x01279284
extern ReceiverMessage* g_animMessage;                                 // 0x01279288
extern ReceiverMessage* g_pairMessage;                                 // 0x0127928c
}
