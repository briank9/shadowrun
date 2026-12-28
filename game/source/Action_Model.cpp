// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Model.cpp - the name is ours, the exe does not give the original one away.
// Script action: moves, kills, removes and fastens objects and characters.
// The functions are at 0x0082f9a0-0x0083131f in the exe.
// MoveToGroup (0x00830280), Follow (0x00830730) and Fasten (0x008308c0) are not here: so far they only match with volatile reads of local
// variables that no other thread can see.
#include "Action_Model.h"
#include "ErrorList.h"
#include "AIEntity.h"
#include "AdeptMission.h"
#include "AimConstraint.h"
#include "AnglesOfMatrix.h"
#include "HitData.h"
#include "MoverAI.h"
#include "ObjectModel.h"
#include "SrBiped.h"
#include "SrObjectKinds.h"
#include "SrPlayer.h"
#include "World.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Action_Model::s_class;

static unsigned short s_versions[] = { 0, 2, 3, 4, 5, 6, 7 };          // 0x00f5341c

// FUNCTION: 0082f9e0 ?UnregisterClass@Action_Model@sr@@SAXXZ
void Action_Model::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Back to no action, without offsets and angles.
// FUNCTION: 0082fa80 ?Reset@Action_Model@sr@@AAEXXZ
void Action_Model::Reset()
{
    m_kind = kNone;
    m_unknownCC = Angles::Zero();
    m_unknownD8 = Angles::Zero();
    m_unknownE4 = Angles::Zero();
    m_offset = Vec3::NullVector();
    m_unknown90 = false;
}

// Lets the constraint with the given name end.
// ORIGINAL BUG: nothing checks whether the object has a constraint with the name; without one the game reads from an address
// near 0 and crashes.
// FUNCTION: 0082fc50 ?EndFastening@Action_Model@sr@@AAEXPAVObject@2@@Z
void Action_Model::EndFastening(Object* object) { object->FindAttachedByName(m_fastening)->End(); }

// FUNCTION: 0082fcd0 ??0Action_Model@sr@@QAE@PAVClassData@@@Z
Action_Model::Action_Model(ClassData* classData) : gaia::Action(classData)
{
    Reset();
}

// FUNCTION: 0082fd90 ??1Action_Model@sr@@UAE@XZ
// FUNCTION: 00830e00 ??_GAction_Model@sr@@UAEPAXI@Z
Action_Model::~Action_Model() {}

// FUNCTION: 0082fe90 ?Create@Action_Model@sr@@SAPAXW4HandlePool@@@Z
void* Action_Model::Create(HandlePool pool) { return new (pool) Action_Model(s_class); }

// Saves the settings of the script action for objects.
// FUNCTION: 0082fec0 ?Save@Action_Model@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Model::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_kind);
        IO::WritePlace(stream, m_place);
        IO::Write(stream, m_part);
        IO::Write(stream, m_unknown90);
        IO::Write(stream, m_group);
        IO::Write(stream, m_unknownC4);
        IO::Write(stream, m_unknownCC);
        IO::Write(stream, m_unknownD8);
        IO::Write(stream, m_unknownE4);
        IO::Write(stream, m_offset);
        IO::Write(stream, m_ownPart);
        IO::Write(stream, m_fastening);
    }
}

// Loads the settings of the script action for objects.
// FUNCTION: 0082ffb0 ?Load@Action_Model@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Model::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        Reset();
        IO::Read(stream, m_kind);
        IO::ReadPlace(stream, m_place);
        if (key.GetVersion() >= 3)
        {
            if (key.GetVersion() >= 7)
                IO::Read(stream, m_part);
            else
            {
                SharedWString text;
                IO::Read(stream, text);
                m_part = ToUtf8(text);
            }
        }
        if (key.IsFromVersion(5))
            IO::Read(stream, m_unknown90);
        if (key.IsFromVersion(2))
            IO::Read(stream, m_group);
        if (key.IsFromVersion(4))
        {
            IO::Read(stream, m_unknownC4);
            IO::Read(stream, m_unknownCC);
            IO::Read(stream, m_unknownD8);
            IO::Read(stream, m_unknownE4);
            IO::Read(stream, m_offset);
        }
        if (key.GetVersion() >= 6)
        {
            if (key.GetVersion() >= 7)
                IO::Read(stream, m_ownPart);
            else
            {
                SharedWString text;
                IO::Read(stream, text);
                m_ownPart = ToUtf8(text);
            }
        }
        if (key.IsFromVersion(7))
            IO::Read(stream, m_fastening);
    }
}

// Deals the object as much damage as it has health. A projectile that a character holds is left alone.
// FUNCTION: 008305f0 ?Kill@Action_Model@sr@@AAEXPAVObject@2@@Z
void Action_Model::Kill(Object* object)
{
    if (object->IsA(Projectile::s_class) && ((Projectile*)object)->IsHeld())
        return;
    HitData hit;
    hit.m_damage = object->GetHealth();
    hit.m_unknown10 = Vec3::NullVector();
    hit.m_unknown1C = Vec3(0.0f, 1.0f, 0.0f);
    hit.m_kind = 0x11;
    hit.m_unknown30 = 0;
    hit.m_unknown34 = 0.0f;
    object->TakeHit(object->GetModel(), &hit);
}

// FUNCTION: 00830d00 ?RegisterClass@Action_Model@sr@@SAXXZ
void Action_Model::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Action_Model", Action::s_class, kClassGroupShadowrun, 359, 7, s_versions, Create, 0, 0);
}

// Puts the object at the chosen place. For the character of a player his own function does it, and the main cut scene learns of it.
// FUNCTION: 00830e30 ?Teleport@Action_Model@sr@@AAEXPAVEntity@Adept@@@Z
void Action_Model::Teleport(Adept::Entity* entity)
{
    if (entity->IsA(Biped::s_class))
    {
        srPlayer* player = ((Biped*)entity)->GetPlayer().Get();
        if (player && player->IsA(humanPlayer::s_class))
        {
            Matrix4x3 matrix1;
            Vec3 place = m_place.GetTransform(matrix1, GetOwner().Get()).position;
            Matrix4x3 matrix2;
            AnglesOfMatrix angles;
            angles.SetFromMatrix(m_place.GetTransform(matrix2, GetOwner().Get()));
            player->PlaceCharacter(place, angles, 1);
            Adept::Cinema* cinema = g_mission->GetMainCinema().Get();
            if (cinema)
                cinema->OnPlayerMoved(place, angles);
            return;
        }
    }
    Matrix4x3 matrix;
    entity->MoveTo(m_place.GetTransform(matrix, GetOwner().LookUp()), false);
}

// Does it for one object.
// FUNCTION: 00830fa0 ?ApplyTo@Action_Model@sr@@AAEXPAVEntity@Adept@@@Z
void Action_Model::ApplyTo(Adept::Entity* entity)
{
    switch (m_kind)
    {
    case kTeleport:
        Teleport(entity);
        break;
    case kMoveToSecondCell:
        g_physicsWorld->MoveToSecondCell(entity);
        break;
    case kKill:
        Kill((Object*)entity);
        break;
    case kLand:
    {
        Biped* biped = (Biped*)entity;
        biped->ReportLanding(1.0f);
        break;
    }
    case kRemove:
        Remove(entity);
        break;
    case kMoveToGroup:
        MoveToGroup(entity);
        break;
    case kFollow:
        Follow((Object*)entity);
        break;
    case kStopFollowing:
        StopFollowing((Object*)entity);
        break;
    case kFasten:
        Fasten((Object*)entity);
        break;
    case kEndFastening:
        EndFastening((Object*)entity);
        break;
    }
}

// Mission script action for objects and characters: moves, kills or removes the chosen ones, lets them follow another object or
// fastens them to it.
// FUNCTION: 00831040 ?FinishStep@Action_Model@sr@@UAEXXZ
void Action_Model::FinishStep()
{
    Action::FinishStep();
    if (!m_isDone)
    {
        if (GetTargetKind() == gaia::kValueObject)
            ApplyTo((Adept::Entity*)GetTarget());
        else if (GetTargetKind() == gaia::kValuePlayerGroup)
        {
            ObjectList<Adept::Entity> objects;
            CollectObjects(objects);
            ObjectList<Adept::Entity>::Iterator i(objects);
            while (Adept::Entity* object = i.Get())
            {
                ++i;
                ApplyTo(object);
            }
        }
        else
        {
            ObjectList<gaia::AI> characters;
            CollectCharacters(characters);
            ObjectList<gaia::AI>::Iterator i(characters);
            while (gaia::AI* character = i.Get())
            {
                ++i;
                if (character->IsA(gaia::MoverAI::s_class))
                {
                    switch (m_kind)
                    {
                    case kTeleport:
                        Teleport(((gaia::MoverAI*)character)->GetEntity()->GetCharacterHandle().Get());
                        break;
                    case kMoveToSecondCell:
                        g_physicsWorld->MoveToSecondCell(((gaia::MoverAI*)character)->GetEntity()->GetCharacterHandle().Get());
                        break;
                    case kKill:
                        Kill((Object*)((gaia::MoverAI*)character)->GetEntity()->GetCharacterHandle().Get());
                        break;
                    case kLand:
                    {
                        Biped* biped = (Biped*)((gaia::MoverAI*)character)->GetEntity()->GetCharacterHandle().Get();
                        biped->ReportLanding(1.0f);
                        break;
                    }
                    case kRemove:
                        Remove(((gaia::MoverAI*)character)->GetEntity()->GetCharacterHandle().Get());
                        break;
                    case kMoveToGroup:
                        MoveToGroup(((gaia::MoverAI*)character)->GetEntity()->GetCharacterHandle().Get());
                        break;
                    case kFollow:
                        Follow((Object*)((gaia::MoverAI*)character)->GetEntity()->GetCharacterHandle().Get());
                        break;
                    case kStopFollowing:
                        StopFollowing((Object*)((gaia::MoverAI*)character)->GetEntity()->GetCharacterHandle().Get());
                        break;
                    case kFasten:
                        Fasten((Object*)((gaia::MoverAI*)character)->GetEntity()->GetCharacterHandle().Get());
                        break;
                    case kEndFastening:
                        EndFastening((Object*)((gaia::MoverAI*)character)->GetEntity()->GetCharacterHandle().Get());
                        break;
                    }
                }
            }
        }
        m_isDone = true;
    }
}
}
