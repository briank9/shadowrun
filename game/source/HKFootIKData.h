// The settings for placing the feet of a character on the ground.
#pragma once

#include "Cachable.h"
#include "GameMath.h"

namespace Havok
{
// The function at 0x0095bc00 gives most of these to Havok's solver (hkFootPlacementIkSolver). What they mean follows from
// the place in the solver, its default values and the names of the settings in hkbFootIkGains and hkbFootIkControlData.
class HKFootIKData : public IO::Cachable
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    HKFootIKData(ClassData* classData);
    // INLINE: 0061ad10 ??1HKFootIKData@Havok@@UAE@XZ
    // INLINE: 0061ae20 ??_GHKFootIKData@Havok@@UAEPAXI@Z
    virtual ~HKFootIKData() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    float GetMaxPelvisDrop() const { return m_maxPelvisDrop; }

    static NodeClassData* s_class;                                     // 0x01279fbc

private:
    bool  m_onlyMarkedFeet;                                            // +0x40  place a foot only when the animation marks it
    float m_maxPelvisDrop;                                             // +0x44  how far the body sinks when a foot stands lower
    Vec3  m_footEnd;                                                   // +0x48  seen from the ankle; the name is a guess
    float m_minAnkleHeight;                                            // +0x54
    float m_maxAnkleHeight;                                            // +0x58
    float m_cosMaxKneeAngle;                                           // +0x5c
    float m_cosMinKneeAngle;                                           // +0x60
    float m_plantedAnkleHeight;                                        // +0x64  the names of this and the next one are a guess
    float m_raisedAnkleHeight;                                         // +0x68
    // How fast a foot follows, 0 to 1.
    float m_onOffGain;                                                 // +0x6c  the body sinks with it too
    float m_ascendingGain;                                             // +0x70
    float m_descendingGain;                                            // +0x74
    float m_raisedGain;                                                // +0x78  could be the other way round with the next one
    float m_plantedGain;                                               // +0x7c
    float m_minFlatNormal;                                             // +0x80  ground is flat when its normal points up this much
    float m_minSlopeNormal;                                            // +0x84  steeper ground counts as flat for the foot
    float m_sineOfMinSlopeNormal;                                      // +0x88  as if it were an angle; no use of it is known
};
}
// INLINE: 0061ae80 ??$IsA@VHKFootIKData@Havok@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<Havok::HKFootIKData>() const;
