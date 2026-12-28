// The data of a map for the mode in which both teams bring the artifact to their goal.
#pragma once

#include "EffectEvent.h"
#include "SrMission.h"

namespace sr
{
class OrderFormsrEvent;

class srMissionCTF : public srMission
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srMissionCTF(ClassData* classData);
    virtual ~srMissionCTF();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void ShowArtifactFree(bool isAtHome);
    virtual void ShowArtifactCarried(const TeamId& team);
    virtual void ShowCarrierInGoal(const TeamId& team);

    // What the players carry, and where it is at first.
    const ResourceId& GetArtifact() const { return m_artifact; }
    const Vec3& GetArtifactPlace() const { return m_artifactPlace; }
    gaia::AreaOfOperation* const* GetAreas() const { return m_areas1; }

    static NodeClassData* s_class;                                     // 0x01959e14

private:
    enum { kEffectCarried, kEffectFree, kEffectInGoal, kNumEffects };

    static bool OnEffectCreated(Adept::OrderForm* order, Node* object, void* context);

    ResourceId                      m_effectIds[kNumEffects];          // +0x200
    ObjectHandle<PixelStorm::Event> m_effects[kNumEffects];            // +0x218
    OrderFormsrEvent*               m_orders[kNumEffects];             // +0x224  0 when none is waiting
    Vec3                            m_goal;                            // +0x230
    ResourceId                      m_artifact;                        // +0x240
    gaia::AreaOfOperation*          m_areas1[2];                       // +0x248  the second one is new in version 14
    Vec3                            m_artifactPlace;                   // +0x250
};
}
