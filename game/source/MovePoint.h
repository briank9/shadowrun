// A place on the map that the characters of a squad use: a point of a route, a firing place or a place to look at.
#pragma once

#include "FloatRange.h"
#include "GameMath.h"
#include "Node.h"

namespace gaia
{
class MovePoint : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    MovePoint(ClassData* classData);
    virtual ~MovePoint() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // How likely it is taken among the others.
    float GetWeight() const { return m_weight; }
    const Vec3& GetPosition() const { return m_position; }
    // Whether a character waits here, and how long.
    // INLINE: 00802e90 ?HasDelay@MovePoint@gaia@@QBE_NXZ
    bool HasDelay() const { return m_unknown18; }
    const FloatRange& GetDelay() const { return m_unknown1C; }
    // How fast one goes to it.
    // INLINE: 00802ea0 ?GetSpeedFactor@MovePoint@gaia@@QBEMXZ
    float GetSpeedFactor() const { return m_unknown24; }

    static NodeClassData* s_class;                                     // 0x01279cb4

private:
    Vec3       m_position;                                             // +0x0c
    bool       m_unknown18;                                            // +0x18
    FloatRange m_unknown1C;                                            // +0x1c
    float      m_unknown24;                                            // +0x24
    float      m_weight;                                               // +0x28
};
}
