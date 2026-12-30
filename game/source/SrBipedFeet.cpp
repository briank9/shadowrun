// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBipedFeet.cpp - the name is ours, the exe does not give the original one away.
// Prepares what puts the feet of a character on uneven ground. The functions are at 0x007acab0-0x007aceab in the exe, among those of
// SrBipedLife.cpp.
#include "SrBiped.h"
#include "BipedModel.h"
#include "HKFootIKData.h"
#include "RagDoll.h"
#include "SrBipedGlue.h"
#include "SrFootIk.h"
#include "World.h"

namespace sr
{
// The layer of the phantom of a dead character.
enum { kLayerOfTheDead = 0xc };

// FUNCTION: 007acab0 ??0FootIkRaycastInterface@Biped@sr@@QAE@PBV12@@Z
Biped::FootIkRaycastInterface::FootIkRaycastInterface(const Biped* biped) throw() { m_biped = biped; }

// The body of the character in the physics is ready.
// FUNCTION: 007acbe0 ?SetGlue@Biped@sr@@UAEXPAVGlue@Havok@@@Z
void Biped::SetGlue(Havok::Glue* glue)
{
    Object::SetGlue(glue);
    if (!glue)
        return;
    if (!glue->GetObjectHandle().Get())
        return;
    BipedGlue* body = 0;
    if (glue->IsA(BipedGlue::s_class))
        body = (BipedGlue*)glue;
    if (m_unknown98B)
    {
        if (body)
            body->SetCollisionShape(1);
        glue->SetFilterLayer(g_physicsWorld, kLayerOfTheDead);
    }
    BipedModel* model = ((const NodeReference<BipedModel>&)m_model).GetByCall();
    const Havok::HKFootIKData* data = ((const NodeReference<Havok::HKFootIKData>&)model->m_footIk).GetByCall();
    if (!body)
        return;
    if (body->m_ragDoll)
        body->m_ragDoll->SetImpulseFactor(model->m_unknown6BC);
    if (!body->m_ragDoll || !data)
        return;
    m_unknown668 = 0.0f;
    m_footRays = new FootIkRaycastInterface(this);
    hkFootPlacementIkSolver::Setup setup;
    Havok::RagDoll* ragDoll = body->m_ragDoll;
    const hkSkeleton* skeleton = ragDoll->m_animationSkeleton;
    float maxDrop = data->GetMaxPelvisDrop();
    setup.m_skeleton = skeleton;
    setup.m_worldUp.Set(0.0f, 1.0f, 0.0f);
    setup.m_modelUp.Set(0.0f, 1.0f, 0.0f);
    setup.m_rayUp = 1.0f;
    setup.m_rayDown = maxDrop + 0.5;
    setup.m_hip = (short)ragDoll->m_leftFemur;
    setup.m_knee = (short)ragDoll->m_leftTibia;
    setup.m_ankle = (short)ragDoll->m_leftAnkle;
    setup.m_kneeAxis.Set(-1.0f, 0.0f, 0.0f);
    if (setup.m_hip >= 0)
        m_unknown660 = new hkFootPlacementIkSolver(setup);
    ragDoll = body->m_ragDoll;
    setup.m_hip = (short)ragDoll->m_rightFemur;
    setup.m_knee = (short)ragDoll->m_rightTibia;
    setup.m_ankle = (short)ragDoll->m_rightAnkle;
    setup.m_kneeAxis.Set(1.0f, 0.0f, 0.0f);
    if (setup.m_hip >= 0)
        m_unknown664 = new hkFootPlacementIkSolver(setup);
}
}
