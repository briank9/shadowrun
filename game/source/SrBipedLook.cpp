// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBipedLook.cpp - the name is ours, the exe does not give the original one away.
// What one sees of a character: his model, his feet on the ground, and what his magic and tech do to the drawing. The functions are at
// 0x007aca00-0x007b50cf and 0x007d6690-0x007d6b8f in the exe, between those of the other files of sr::Biped.
#include "SrBiped.h"
#include "AdeptEntityManager.h"
#include "AdeptJointElement.h"
#include "AdeptSite.h"
#include "AngleVector.h"
#include "ClassData.h"
#include "ElementalBaseTexture.h"
#include "ElementalSnapshot.h"
#include "GaiaMission.h"
#include "GameClock.h"
#include "GhostModel.h"
#include "RagDoll.h"
#include "Hologram.h"
#include "Magic.h"
#include "Tech.h"
#include "SrBipedGlue.h"
#include "SrBipedModel.h"
#include "SrGameType.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "SrWeapon.h"
#include <float.h>

namespace sr
{
// Opens the flags of an element for EnterCell.
struct ElementWithFlags : public Elemental::Element
{
    bool HasFlag(unsigned bit) const
    {
        unsigned flags = m_flags;
        flags >>= bit;
        return flags & 1;
    }
    unsigned& GetFlags() { return m_flags; }
};

// Sets one of the bits of a step when the other step has it. As a plain |= of the bit the first one does not fit.
inline void AddFlag(BipedStep& step, unsigned flag, const BipedStep& other)
{
    unsigned& flags = ((unsigned*)&step)[6];
    unsigned old = flags;
    unsigned both = old | ((const unsigned*)&other)[6];
    flags = ((old ^ both) & flag) ^ old;
}

// EnterCell has a reference that never gets an object. Its real type is not known.
struct UnusedReference
{
    UnusedReference() : m_object(0) {}
    ~UnusedReference()
    {
        if (m_object)
            m_object->m_count--;
    }

    struct Counted { int m_count; };
    Counted* m_object;
};

// The sum of the values that NoteUnknownBA8 has kept.
// FUNCTION: 007aeaa0 ?SumUnknownBA8@Biped@sr@@QAEMXZ
float Biped::SumUnknownBA8()
{
    float sum = 0.0f;
    for (TimedValues::iterator position = m_unknownBA8.begin(); position != m_unknownBA8.end(); ++position)
        sum = position->m_value + sum;
    return sum;
}

// Takes the factor for pushes against the ragdoll from the model. The second number is really the address of the model.
// FUNCTION: 007b3a70 ?Update@Biped@sr@@UAEXHH@Z
void Biped::Update(int unknown, int model)
{
    BipedGlue* glue = GetBipedGlue();
    if (glue && glue->m_ragDoll)
        glue->m_ragDoll->SetImpulseFactor(((BipedModel*)model)->m_unknown6BC);
}

// Runs when he moves, after the physics. Who has been outside all areas of the level for five seconds is hurt.
// FUNCTION: 007b4a70 ?EnterCell@Biped@sr@@UAEPAVCell@Adept@@PAXPAV34@H@Z
Adept::Cell* Biped::EnterCell(void* unknown, Adept::Cell* cell, int options)
{
    Adept::EntityStep* step = (Adept::EntityStep*)unknown;
    BipedModel* model = (BipedModel*)step->m_model;
    m_numHits = 0;
    ElementWithFlags* element = (ElementWithFlags*)step->m_element;
    {
        gaia::gaiaMission* mission = (gaia::gaiaMission*)g_gameType->GetMission();
        const Matrix4x3* place = &GetTransform();
        Vec3 position;
        position.x = place->position.x;
        position.y = place->position.y;
        position.z = place->position.z;
        gaia::AreaOfOperation* area = mission->FindAreaAt(position, 0.0f, 0);
        UnusedReference unused;
        if (!area && !mission->FindAreaAt(position, 1.0f, 0))
        {
            if (!m_isOutside)
            {
                double now = g_gameClock->GetExactTime();
                m_outsideTime = now;
            }
            m_isOutside = true;
        }
        else
        {
            m_isOutside = false;
        }
        if (m_isOutside && g_gameClock->GetExactTime() - m_outsideTime > 5.0)
            GetObjectManager()->ReportLanding(this, 1.0f);
        m_unknown350 = false;
    }
    if (element->HasFlag(11) || !IsHumanPlayer())
        m_unknown350 = true;
    element->GetFlags() &= ~0x800u;
    cell = Object::EnterCell(unknown, cell, options);
    m_unknownE10.CopyFrom(Vf49(m_element.LookUp()));
    if (m_unknown4E4[1].LookUp())
        m_unknownE10.position.y = m_unknown4E4[1].Get()->GetWorldPlace().position.y;
    Matrix4x3& eyes = m_unknownE40;
    Vec3 eyePosition;
    GetEyePosition(eyePosition);
    eyes.position = eyePosition;
    ((Matrix3x3&)eyes).SetFromAngles(m_unknown3B8);
    if (m_nextViewMode != m_viewMode && m_nextViewMode)
        ApplyViewMode();
    IsMovedByNetwork();                                                // nothing uses the answer
    FinishAnimationFrame(step);
    if (m_unknown350)
    {
        UpdateFootPlacement(model);
        PlaceBothArms();
        element->UpdateAllPlaces();
    }
    UpdateCarriedItems(step);
    const ObjectHandle<Weapon>* slot = GetWeaponInHand();
    Weapon* weapon = 0;
    if (slot)
        weapon = slot->Get();
    if (m_unknown350 && !weapon)
        FitHandsToWeapon(model);
    UpdateFlashlight((int)step);
    UpdateAbilities(model);
    UpdateSparkLight();
    float time = g_gameClock->GetFrameTime();
    if (!((float)fabs(time) <= g_epsilon))

    {
        Vec3 position = step->m_element->GetWorldPlace().position;
        Vec3 way = position - m_lastPosition;
        m_unknownCB4 = way * (1.0f / time);
    }
    if (m_unknownDB0)
    {
        if (m_unknownDAC < m_unknownD90.GetSize())
        {
            AddFlag(m_unknownD90[m_unknownDAC], 1, m_unknownDB4);
            m_unknownDB4.m_unknownBit0 = 0;
            AddFlag(m_unknownD90[m_unknownDAC], 2, m_unknownDB4);
            m_unknownDB4.m_unknownBit1 = 0;
            AddFlag(m_unknownD90[m_unknownDAC], 4, m_unknownDB4);
            m_unknownDB4.m_unknownBit2 = 0;
            AddFlag(m_unknownD90[m_unknownDAC], 8, m_unknownDB4);
            m_unknownDB4.m_unknownBit3 = 0;
        }
    }
    else if (m_unknownDAC < m_unknownD90.GetSize())
    {
        if (m_unknownD90[m_unknownDAC].m_unknownBit0)
        {
            CastMagic(model, 1, Vec3(FLT_MAX, FLT_MAX, FLT_MAX));
            m_unknownD90[m_unknownDAC].m_unknownBit0 = 0;
        }
        if (m_unknownD90[m_unknownDAC].m_unknownBit1)
        {
            Jump(model);
            m_unknownD90[m_unknownDAC].m_unknownBit1 = 0;
        }
        if (m_unknownD90[m_unknownDAC].m_unknownBit2)
        {
            PullTrigger(model);
            m_unknownD90[m_unknownDAC].m_unknownBit2 = 0;
        }
        if (m_unknownD90[m_unknownDAC].m_unknownBit3)
        {
            Vf91();
            m_unknownD90[m_unknownDAC].m_unknownBit3 = 0;
        }
    }
    return cell;
}

// Called for each part that is drawn: sets the numbers and pictures that the shaders need for a dead character whose
// time until the removal runs, and for one that has become smoke.
// FUNCTION: 007d6690 ?AddDrawParameters@Biped@sr@@QAE_NPAVSnapshot@Elemental@@PAVElement@4@PAVParameterScope@4@@Z
bool Biped::AddDrawParameters(Elemental::Snapshot* snapshot, Elemental::Element* element, Elemental::ParameterScope* scope)
{
    if (m_unknown989 && scope->m_kind == 0)
    {
        scope->AddFloat(snapshot, 0x12f, m_unknown91C);
        BipedModel* model = GetBipedModel();
        if (m_isRemovedLater && IsDead(model))
        {
            BipedModel* own = GetBipedModel();
            float time;
            if (own->m_unknown8E)
                time = own->m_unknownA0;
            else if (own->m_unknown90)
                time = own->m_unknownA8;
            else
                goto smoke;
            if (time > 0.0f)
            {
                Vec4 color;
                color.x = 0.0f;
                color.y = (float)(1.0 - m_timeLeft / (double)time);
                color.z = 0.0f;
                color.w = 1.0f;
                scope->AddVector4(snapshot, 10, color);
            }
        }
    }
smoke:
    if (m_smokeAmount >= 1.0f)
    {
        scope->m_kind = 20;
        const GhostModel* ghost = (const GhostModel*)GetMagicModel(4);
        if (ghost)
        {
            snapshot->SetTexture(ghost->m_texture1.GetByCall(), 0x55);
            snapshot->SetTexture(ghost->m_texture2.GetByCall(), 0x56);
            Elemental::BaseTexture* texture = ghost->m_texture3.GetByCall();
            snapshot->SetTexture(texture, 0x57);
            float time = g_gameClock->GetTime();
            Vec4 scale, offset;
            scale.x = 1.0f;
            scale.y = 1.0f;
            scale.z = 1.0f;
            scale.w = 1.0f;
            offset.x = g_zero;
            offset.y = 1.0f;
            offset.z = ghost->m_unknown150.x * time;
            offset.w = ghost->m_unknown150.y * time;
            if (texture)
            {
                // The pictures of the smoke stand side by side in it.
                float ratio = (float)texture->GetWidth() / (float)texture->GetHeight();
                scale.x = (float)(0.5 / texture->GetWidth());
                scale.y = (float)(0.5 / texture->GetHeight());
                const double height = texture->GetHeight();
                scale.z = (float)(800.0 / (height * ratio));
                scale.w = (float)(450.0 / texture->GetHeight());
                offset.x = floorf(fmodf(time / ghost->m_unknown150.z, ratio)) / ratio;
                offset.y = (float)(1.0 / ratio);
            }
            const Vec4* color = &ghost->m_unknown160;
            if (GetTeam().m_value != 0)
                color = &ghost->m_unknown170;
            scope->AddVector4(snapshot, 0x1a5, scale);
            scope->AddVector4(snapshot, 0x1a6, offset);
            scope->AddColor(snapshot, 0x1a7, *color);
        }
    }
    return true;
}

// Teleport, or number 8 here, a hologram and the resurrection may draw the part in their own way.
// FUNCTION: 007d69d0 ?ChangeDrawing@Biped@sr@@QAEDPAVSnapshot@Elemental@@PAVElement@4@PAVParameterScope@4@PAPAV64@PAH@Z
char Biped::ChangeDrawing(Elemental::Snapshot* snapshot, Elemental::Element* element, Elemental::ParameterScope* scope,
                          Elemental::ParameterScope** replacement, int* unknown)
{
    int mode = scope->m_kind;
    char isChanged = 0;
    if (mode == 0 || mode == 1 || mode == 17)
    {
        Magic* magic = LookUpMagic(8);
        if (magic)
        {
            isChanged = magic->ChangeDrawing(snapshot, element, scope, replacement, unknown);
            if (isChanged)
                return isChanged;
        }
    }
    if (mode == 0 || mode == 1 || mode == 17)
    {
        if (GetUnknown9C9(GetBipedModel()))
        {
            Tech* tech = m_makerTech.Get();
            if (tech && tech->IsA<Hologram>())
            {
                isChanged = tech->ChangeDrawing(snapshot, element, scope, replacement, unknown);
                if (isChanged)
                    return isChanged;
            }
        }
    }
    if (mode == 0)
    {
        Magic* magic = LookUpMagic(1);
        if (magic)
        {
            isChanged = magic->ChangeDrawing(snapshot, element, scope, replacement, unknown);
            if (isChanged)
                return isChanged;
        }
        magic = LookUpMagic(6);
        if (magic)
            return magic->ChangeDrawing(snapshot, element, scope, replacement, unknown);
    }
    return isChanged;
}
}
