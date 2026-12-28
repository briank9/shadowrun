// The data of a map for the mode Extraction: the team that attacks carries the artifact to one of two exits.
#pragma once

#include "EffectEvent.h"
#include "SrMission.h"

namespace sr
{
class OrderFormsrEvent;

class srMissionExtraction : public srMission
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srMissionExtraction(ClassData* classData);
    virtual ~srMissionExtraction();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void ShowArtifactFree(bool isAtHome);
    // The arguments are the exit, 0 or 1.
    virtual void ShowArtifactCarried(const TeamId& exit);
    virtual void ShowCarrierInGoal(const TeamId& exit);

    // What the players carry, and where it is at first.
    const ResourceId& GetArtifact() const { return m_artifact; }
    const Vec3& GetArtifactPlace() const { return m_artifactPlace; }
    gaia::AreaOfOperation* const* GetAreas() const { return m_areas1; }
    gaia::AreaOfOperation* GetHomeArea() const { return m_areas1[2]; }

    static NodeClassData* s_class;                                     // 0x01959e10

private:
    // The effects at the exits; there is one of each for each of them.
    enum { kEffectCarried, kEffectFree, kEffectInGoal, kNumEffects };

    static bool OnEffectCreated(Adept::OrderForm* order, Node* object, void* context);

    ResourceId                      m_effectIds[kNumEffects][2];       // +0x200
    ObjectHandle<PixelStorm::Event> m_effects[kNumEffects][2];         // +0x230
    OrderFormsrEvent*               m_orders[kNumEffects][2];          // +0x248  0 when none is waiting
    Vec3                            m_exits[2];                        // +0x260
    ResourceId                      m_artifact;                        // +0x278
    gaia::AreaOfOperation*          m_areas1[3];                       // +0x280  two goals and the home of the artifact, which is new in version 12
    Vec3                            m_artifactPlace;                   // +0x28c
};
}
