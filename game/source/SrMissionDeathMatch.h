// The data of a map for the mode without a goal.
#pragma once

#include "SrMission.h"

namespace sr
{
class srMissionDeathMatch : public srMission
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srMissionDeathMatch(ClassData* classData);
    virtual ~srMissionDeathMatch();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // What the players carry, and where it is at first.
    const ResourceId& GetArtifact() const { return m_artifact; }
    const Vec3& GetArtifactPlace() const { return m_artifactPlace; }

    static NodeClassData* s_class;                                     // 0x01959e0c

private:
    ResourceId m_artifact;                                             // +0x200
    Vec3       m_artifactPlace;                                        // +0x208
};
}
