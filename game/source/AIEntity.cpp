// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIEntity.cpp - the name follows from the class gaia::AIEntity.
// The link between an AI and its character. The functions are at 0x005f4ab0-0x005f59c0 in the exe.
#include "AIEntity.h"
#include "AdeptJointElement.h"
#include "AISearch.h"
#include "Entity.h"
#include "MoverAI.h"
#include "WorldAI.h"

namespace gaia
{
// FUNCTION: 005f4ab0 ??1AIEntity@gaia@@UAE@XZ
AIEntity::~AIEntity() {}

// Orders to take the character out of the world.
// FUNCTION: 005f4ae0 ?Remove@AIEntity@gaia@@QAEXXZ
void AIEntity::Remove() { m_unknown190 = true; }

// Orders to fire; what the number means is not known.
// FUNCTION: 005f4af0 ?Fire@AIEntity@gaia@@QAEXM@Z
void AIEntity::Fire(float value)
{
    m_fires = true;
    m_fireValue = value;
}

// Orders a blow with the melee weapon.
// FUNCTION: 005f4b10 ?Strike@AIEntity@gaia@@QAEXXZ
void AIEntity::Strike() { m_strikes = true; }

// Takes the order to fire back, and its time limit.
// FUNCTION: 005f4b20 ?ClearUnknown191@AIEntity@gaia@@QAEXXZ
void AIEntity::ClearUnknown191()
{
    m_unknown1C8 = 0.0;
    m_fires = false;
}

// Orders the character to take a hit with that much damage, -1 for all of its health.
// FUNCTION: 005f4b40 ?SetUnknown1C0@AIEntity@gaia@@QAEXM@Z
void AIEntity::SetUnknown1C0(float value)
{
    m_hitDamage = value;
    m_isHit = true;
}

// Orders the change to another team.
// FUNCTION: 005f4b60 ?SetAlignment@AIEntity@gaia@@QAEXABUTeamId@@@Z
void AIEntity::SetAlignment(const TeamId& team)
{
    m_newTeam = team;
    m_hasNewTeam = true;
}

// Orders to reload.
// FUNCTION: 005f4b80 ?Vf07@AIEntity@gaia@@UAEXXZ
void AIEntity::Vf07() { m_reloads = true; }

// FUNCTION: 005f4b90 ?SetUnknown19B@AIEntity@gaia@@QAEXXZ
void AIEntity::SetUnknown19B() { m_isAnimationOver = true; }

// Takes the orders to move, to turn and to push back.
// FUNCTION: 005f4ba0 ?ForgetCommands@AIEntity@gaia@@QAEXXZ
void AIEntity::ForgetCommands()
{
    m_hasMoveInput = false;
    m_hasTurnDirection = false;
    m_hasPush = false;
}

// The time limit ends that many seconds from now, or later if it did already.
// FUNCTION: 005f4c60 ?ExtendTimeLimit@AIEntity@gaia@@QAEXN@Z
void AIEntity::ExtendTimeLimit(double seconds)
{
    double end = m_owner->GetOwnTime() + seconds;
    if (end > m_unknown1C8)
        m_unknown1C8 = end;
}

// Stops firing when the time limit is over, or while all AIs are paused.
// FUNCTION: 005f4c90 ?UpdateTimeLimit@AIEntity@gaia@@QAEXXZ
void AIEntity::UpdateTimeLimit()
{
    if (m_owner->GetTimeNow() > m_unknown1C8 || g_worldAI->IsPaused())
        m_fires = false;
}

// FUNCTION: 005f4cc0 ?SetMoveInput@AIEntity@gaia@@QAEXABUVec3@@@Z
void AIEntity::SetMoveInput(const Vec3& input)
{
    float x = input.x;
    float z = input.z;
    float flat = 0.0f;
    float length = sqrtf(x * x + flat * flat + z * z);
    float y;
    if (length > 1.0f)
    {
        float factor = 1.0 / length;
        x *= factor;
        z *= factor;
        y = input.y;
    }
    else
    {
        y = input.y;
    }
    m_moveInput = Vec3(x, y, z);
    m_hasMoveInput = true;
}

// Orders a push in that direction, as strong as the vector is long.
// FUNCTION: 005f4d70 ?SetPush@AIEntity@gaia@@QAEXABUVec3@@@Z
void AIEntity::SetPush(const Vec3& direction)
{
    m_push = direction;
    m_hasPush = true;
}

// FUNCTION: 005f4df0 ??0AIEntity@gaia@@QAE@PAVMoverAI@1@@Z
AIEntity::AIEntity(MoverAI* owner) : m_team(0xff), m_newTeam(0xff)
{
    m_isBlocked = false;
    m_unknown168[0] = false;
    m_unknown1C[0] = 0.0f;
    m_unknown1C[1] = 0.0f;
    m_unknown1C[2] = 0.0f;
    m_unknown1C[3] = 0.0f;
    m_owner = owner;
    m_unknown1C8 = 0.0;
    m_unknown40 = MakeIdentityMatrix();
    m_transform = MakeIdentityMatrix();
    m_unknownA0 = MakeIdentityMatrix();
    m_eyes = MakeIdentityMatrix();
    m_velocity = Vec3::Zero();
    m_unknown10C = Vec3::Zero();
    m_unknown118 = Vec3::Zero();
    m_unknown124 = Vec3::NullVector();
    m_turnDirection = GetNoOffset();
    m_unknown2C = 0.0f;
    m_unknown30 = 0.0f;
    m_health = 0.0f;
    m_maxHealth = 0.0f;
    m_hasUnknown188 = false;
    m_hasNewHealthShare = false;
    m_minHealth = 0.0f;
    m_height = 0.0f;
    m_unknown148 = 0.0f;
    m_unknown14C = 0.0f;
    m_push = Vec3::Zero();
    m_direction = Angles::Zero();
    m_unknown15C = GetNoOffset();
    m_fires = false;
    m_strikes = false;
    m_unknown168[1] = false;
    m_hasNewTeam = false;
    m_hasMoveInput = false;
    m_moveInput = Vec3::Zero();
    m_hasTurnDirection = false;
    m_hasPush = false;
    m_unknown168[3] = false;
    m_unknown168[4] = false;
    m_isAlive = false;
    m_unknown16E = false;
    m_unknown16F = false;
    m_unknown170 = false;
    m_unknown171 = false;
    m_unknown172 = false;
    m_unknown174 = false;
    m_unknown173 = false;
    m_unknown175 = false;
    m_unknown190 = false;
    m_isHit = false;
    m_reloads = false;
    m_size = 0;
    m_unknown17C = false;
    m_unknown17D = false;
    m_unknown17E = false;
    m_isAnimationOver = false;
    m_unknown17F = false;
    m_unknown180 = false;
    m_fireValue = 1.0f;
}

// Lets go of the character: it no longer knows of the AI.
// FUNCTION: 005f5450 ?ReleaseCharacter@AIEntity@gaia@@UAEXXZ
void AIEntity::ReleaseCharacter()
{
    Adept::Entity* character = m_character.LookUp();
    if (character)
        character->Vf3D(0);
    m_character = 0;
}

// Takes over a character and reads it.
// ORIGINAL BUG: without a character it lets go of the old one, but uses the new one all the same.
// FUNCTION: 005f54b0 ?SetCharacter@AIEntity@gaia@@UAEXPAVEntity@Adept@@@Z
void AIEntity::SetCharacter(Adept::Entity* character)
{
    if (m_character.LookUp())
        ReleaseCharacter();
    m_character = character;
    character->Vf3D(m_owner);
    __declspec(align(16)) float radius = character->GetElementHandle().LookUp()->GetRadius();
    m_unknown1C[1] = radius;
    m_unknown1C[0] = radius;
    m_unknown1C[2] = radius;
    m_unknown1C[3] = radius;
    m_characterId = (unsigned short)character->GetHandle();
    ReadCharacter();
}

// Passes the orders to the character. A blocked one stands still and does not fire after its time limit.
// FUNCTION: 005f55a0 ?SendCommands@AIEntity@gaia@@UAEXXZ
void AIEntity::SendCommands()
{
    Adept::Entity* character = m_character.LookUp();
    if (character)
    {
        if (m_unknown190)
        {
            character->Condemn();
            m_unknown190 = false;
        }
        if (m_hasNewTeam)
        {
            character->RequestTeam(m_newTeam);
            m_hasNewTeam = false;
        }
        if (m_isBlocked)
        {
            m_isBlocked = false;
            SetMoveInput(Vec3::Zero());
            UpdateTimeLimit();
            m_owner->Block();
        }
    }
}

// Orders to turn in that direction.
// FUNCTION: 005f5760 ?TurnTo@AIEntity@gaia@@QAEXABUVec3@@@Z
void AIEntity::TurnTo(const Vec3& direction)
{
    m_turnDirection = direction;
    m_hasTurnDirection = true;
}

// Reads what the AI knows about its character: the place of it and of what it stands on, how it moves, its size and its team.
// FUNCTION: 005f5790 ?ReadCharacter@AIEntity@gaia@@UAEXXZ
void AIEntity::ReadCharacter()
{
    Adept::Entity* character = m_character.LookUp();
    if (!character)
        return;
    m_unknown168[0] = !character->IsActive();
    m_transform.CopyFrom(character->Vf49(0));
    m_unknownA0.CopyFrom(character->Vf4A());
    Adept::RootJointElement* element = character->GetElementHandle().Get();
    if (element)
    {
        Matrix4x3 place(element->GetWorldPlace());
        m_unknown40 = place;
        Matrix4x3 upright;
        upright.x = place.x;
        upright.y = place.y;
        upright.z = place.z;
        upright.position = m_transform.position;
        m_unknown14C = upright.position.y - place.position.y;
        m_transform = upright;
        if (m_unknown14C <= 0.0f)
            m_unknown14C = 0.1f;
    }
    else
    {
        m_unknown40.CopyFrom(m_transform);
        m_unknown14C = 0.0f;
    }
    m_velocity = character->GetVelocity();
    m_unknown10C = character->Vf46();
    m_unknown2C = character->Vf48();
    m_unknown30 = character->Vf3F();
    m_team = character->GetTeam();
    m_unknown132 = (unsigned short)character->GetHandle();
}

// FUNCTION: 005f5f20 ?GetHealthShare@AIEntity@gaia@@QAEMXZ
float AIEntity::GetHealthShare() { return GetHealthFraction(); }

// FUNCTION: 005f4ac0 ?Vf03@AIEntity@gaia@@UAEXXZ
void AIEntity::Vf03() {}
// FUNCTION: 005f4ad0 ?Vf04@AIEntity@gaia@@UAEXXZ
void AIEntity::Vf04() {}
}

// Made by the compiler:
// FUNCTION: 005f4c30 ??_GAIEntity@gaia@@UAEPAXI@Z
