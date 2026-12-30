// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// The things that a character can throw: grenades and the like, one array for each group.
// A part of 0x0093f470-0x00943050 in the exe; the weapons are in SrBipedWeapons.cpp.
// Not here: 0x00941610 ThrowThrowable and 0x00941ac0 Throw.

#include "Magic.h"
#include "AdeptEntityManager.h"
#include "ClassData.h"
#include "GameClock.h"
#include "GameLog.h"
#include "HUDWindow.h"
#include "OrderFormSrEvent.h"
#include "ProjectileModel.h"
#include "SrAnimStateEngines.h"
#include "SrBiped.h"
#include "SrBipedModel.h"
#include "SrGameType.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "SrProjectile.h"
#include "SrWeapon.h"
#include "SrWorldChanges.h"
#include "SrBipedTracks.h"
#include "TextByCall.h"
#include "WeaponAnimStateEngine.h"

namespace sr
{
bool CreateSrEvent(OrderFormsrEvent* order, srEvent* effect, void* context);              // 0x007fc340

enum { kNoSlot = 7 };
// A character who has turned to smoke this far cannot throw.
static const double kMostSmoke = 0.05000000074505806;

// How many of the group he can carry.
// FUNCTION: 0093f470 ?GetMaxThrowables@Biped@sr@@QAEHH@Z
int Biped::GetMaxThrowables(int group)
{
    if (group < 0 || group >= m_throwables.GetSize())
        return 0;
    return m_throwables[group].GetSize();
}

// FUNCTION: 0093f4a0 ?GetNumThrowGroups@Biped@sr@@QAEHXZ
int Biped::GetNumThrowGroups() { return m_throwables.GetSize(); }

// The places of the group, also the empty ones.
// FUNCTION: 0093f4b0 ?GetNumThrowables@Biped@sr@@QAEEH@Z
unsigned char Biped::GetNumThrowables(int group) { return m_throwables[group].GetSize(); }

// The name of the first one of the group, for the display. 0 when he has none.
// FUNCTION: 00940e80 ?GetThrowableName@Biped@sr@@QAEPB_WH@Z
const wchar_t* Biped::GetThrowableName(int group)
{
    if (group < 0 || group >= m_throwables.GetSize())
        return 0;
    Array<ObjectHandle<Projectile> >& throwables = m_throwables[group];
    int count = throwables.GetSize();
    for (int i = 0; i < count; i++)
    {
        Projectile* projectile = throwables[i].LookUp();
        if (projectile)
            return projectile->GetProjectileModel().LookUp()->m_name.GetText();
    }
    return 0;
}

// How many places of the group hold something.
// FUNCTION: 00940f80 ?CountThrowables@Biped@sr@@QAEHH@Z
int Biped::CountThrowables(int group)
{
    if (group < 0 || group >= m_throwables.GetSize())
        return 0;
    Array<ObjectHandle<Projectile> >& throwables = m_throwables[group];
    int size = throwables.GetSize();
    int count = 0;
    for (int i = 0; i < size; i++)
    {
        if (throwables[i].LookUp())
            count++;
    }
    return count;
}

// On the server: some of them fall down, as many as the mode of the game allows, the others go away. With the second argument none falls down.
// FUNCTION: 00941020 ?DropThrowables@Biped@sr@@QAEXPAVBipedModel@2@_N@Z
void Biped::DropThrowables(BipedModel* model, bool isRemoved)
{
    ObjectManager* manager = GetObjectManager();
    const bool isServer = manager->m_decidesTeams;
    if (isServer)
    {
        int numGroups = m_throwables.GetSize();
        int numDropped = 0;
        int most = ((srGameType*)g_gameType)->GetMaxDroppedThrowables();
        if (isRemoved)
            most = 0;
        for (int i = 0; i < numGroups; i++)
        {
            Array<ObjectHandle<Projectile> >& throwables = m_throwables[i];
            int size = throwables.GetSize();
            for (int j = 0; j < size; j++)
            {
                Projectile* projectile = throwables[j].LookUp();
                if (projectile)
                {
                    if (!GetUnknown9C9(model) && !IsUnknown9CA(model) && i != 1 && numDropped < most)
                    {
                        if (!projectile->IsRemoved())
                        {
                            numDropped++;
                            manager->QueueChange(new BipedProjectileChange(projectile, false, Angles::Zero(), Vec3::NullVector()));
                        }
                    }
                    else
                    {
                        m_unknown890++;
                        projectile->Condemn();
                    }
                }
            }
        }
    }
}

// Two that come in the same step get different places.
// FUNCTION: 00941220 ?FindFreeThrowableSlot@Biped@sr@@QAEDH_N@Z
char Biped::FindFreeThrowableSlot(int group, bool isTaken)
{
    int numGroups = m_throwables.GetSize();
    if (group < 0 || group >= numGroups)
        return kNoSlot;
    Array<ObjectHandle<Projectile> >& throwables = m_throwables[group];
    double time = g_gameClock->GetExactTime();
    int size = throwables.GetSize();
    if (time != m_throwablePlaceTime)
    {
        for (int k = 0; k < numGroups; k++)
            m_throwableNumbers[k] = 0;
        m_throwablePlaceTime = time;
    }
    for (int i = m_throwableNumbers[group]; i < size; i++)
    {
        if (!throwables[i].LookUp())
        {
            if (isTaken)
                m_throwableNumbers[group] = i + 1;
            return i;
        }
    }
    return kNoSlot;
}

// Tells the player about it when he has not bought it.
// FUNCTION: 00941320 ?PickUpThrowable@Biped@sr@@QAEXPAVBipedModel@2@HEPAVProjectile@2@_N@Z
void Biped::PickUpThrowable(BipedModel* model, int group, unsigned char slot, Projectile* projectile, bool isPurchased)
{
    if (IsDead(model))
        return;
    if (slot == kNoSlot)
        return;
    Projectile* old = m_throwables[group][slot].Get();
    if (old)
    {
        GAME_LOG_TO(0, "peterbu", (source, "Biped::PickupProjectileInternal; slot %d already used by %S [0x%08x]", slot, old->Vf09(), old));
        if (g_entityManager->m_decidesTeams)
            old->Condemn();
    }
    m_throwables[group][slot] = projectile;
    projectile->SetHolder(this, (int)model);
    projectile->SetViewMode(2);
    srPlayer* player = m_player.Get();
    if (player)
    {
        player->Vf4C();
        if (IsControlledHere() && player->IsA(humanPlayer::s_class) && !isPurchased)
        {
            humanPlayer* human = (humanPlayer*)player;
            SharedWString text;
            const ObjectHandle<ProjectileModel>& reference = projectile->GetProjectileModel();
            ProjectileModel* kind = reference.Get();
            HUDWindow* window = human->GetWindow().Get();
            {
                TextByCall item(kind->m_name.GetText());
                text = window->FormatPickedUp(item);
            }
            human->GetWindow().Get()->AddMessageSimple(0, text, false, -1.0);
            const ResourceId& effect = model->m_unknown818;
            if (effect != g_noResource)
            {
                OrderFormsrEvent* order = new OrderFormsrEvent(effect, GetMaterial(), (HandlePool)3, 0, 0, 0, 0, CreateSrEvent);
                order->SetAttachments(0, this, this, 0, 0, 0, 0, true, 0);
                order->Submit();
            }
        }
    }
}

// 0 for an empty place.
// FUNCTION: 00941a60 ?GetThrowable@Biped@sr@@QAEPAVEntity@Adept@@HE@Z
Adept::Entity* Biped::GetThrowable(int group, unsigned char number) { return m_throwables[group][number].LookUp(); }

// Whether the group has room for one more.
// FUNCTION: 00942ba0 ?CanCarryThrowable@Biped@sr@@QAE_NH@Z
bool Biped::CanCarryThrowable(int group) { return FindFreeThrowableSlot(group, false) != kNoSlot; }

// Takes the first one of the group.
// ORIGINAL BUG: the animation is tested against 0 first, but not where its number is read.
// FUNCTION: 00942bc0 ?StartThrow@Biped@sr@@QAE_NH@Z
bool Biped::StartThrow(int group)
{
    BipedModel* model = LookUpModel();
    if (!(m_unknownCD0 > 0.0f) && !IsDead(model) && !(m_smokeAmount > kMostSmoke) && !IsInAnimationState51())
    {
        UpdateStateSlot();
        WeaponAnimStateEngine* animation = GetVisibleWeaponAnimation()->Get();
        if (animation && animation->IsState7())
            return false;
        if (group >= 0 && group < m_throwables.GetSize())
        {
            Array<ObjectHandle<Projectile> >& throwables = m_throwables[group];
            int size = throwables.GetSize();
            for (int i = 0; i < size; i++)
            {
                Projectile* projectile = throwables[i].Get();
                if (projectile)
                {
                    StopReload();
                    PlayThrow();
                    m_thrownProjectile = projectile;
                    m_unknown874 = animation->m_unknown70;
                    return true;
                }
            }
            return false;
        }
    }
    return false;
}

// It falls down in front of him.
// FUNCTION: 00942d00 ?DropThrowable@Biped@sr@@QAEXPAVProjectile@2@@Z
void Biped::DropThrowable(Projectile* projectile)
{
    if (!projectile)
        return;
    projectile->SetViewMode(1);
    projectile->SetHolder(0, 0);
    BipedModel* model = GetBipedModel();
    Matrix4x3 place;
    GetThrowTransform(place);
    Vec3 local = Vec3::Zero();
    local.x = m_unknownC6C.m_linear.x + model->m_unknown638.x;
    local.y = m_unknownC6C.m_linear.y + model->m_unknown638.y;
    local.z = m_unknownC6C.m_linear.z + model->m_unknown638.z;
    Vec3 velocity = TurnVector(place, local);
    if (velocity.y < -5.0f)
        velocity.y = -5.0f;
    projectile->MoveToWithVelocity(place, velocity, Vec3(1.0f, 0.5f, 0.0f), false);
    Adept::EntityManager* manager = g_entityManager;
    const bool isServer = manager->m_decidesTeams;
    if (!isServer)
    {
        double time = manager->m_milliseconds / 1000.0;
        Quaternion rotation;
        rotation.SetFromMatrix(place);
        Vec3 position;
        position = place.position;
        TrackFrom(projectile, position, rotation, time);
    }
    ProjectileModel* kind = projectile->GetProjectileModel().Get();
    Array<ObjectHandle<Projectile> >& throwables = m_throwables[kind->m_unknown36C];
    int size = throwables.GetSize();
    for (int i = 0; i < size; i++)
    {
        if (throwables[i].LookUp() == projectile)
            throwables[i] = 0;
    }
    srPlayer* player = m_player.LookUp();
    if (player)
        player->Vf4C();
}
}
