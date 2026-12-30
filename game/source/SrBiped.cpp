// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBiped.cpp - the name is ours, the exe does not give the original one away.
// The characters of the game: their state, how they move, what they look like and what they answer to the rest of the game. The
// functions are at 0x007a94c0-0x007bc810 in the exe.
#include "SrBiped.h"
#include "AdeptEntityManager.h"
#include "AdeptJointElement.h"
#include "AdeptSite.h"
#include "ClassData.h"
#include "Clock.h"
#include "Dialogue.h"
#include "ElementalLight.h"
#include "GameClock.h"
#include "HitData.h"
#include "MathHelpers.h"
#include "ObjectAnimStateEngine.h"
#include "OrderFormSrEvent.h"
#include "RandomFloat.h"
#include "SrBipedGlue.h"
#include "SrBipedModel.h"
#include "SrControls.h"
#include "SrGameType.h"
#include "SrLightManager.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "SrWeapon.h"
#include "Upwards.h"
#include "Vec4.h"
#include "World.h"

namespace sr
{
static __forceinline void SetMaterialNumber(MaterialId& material, unsigned number)
{
    material.m_value = (material.m_value & 0xfffc0003) | (number << 2);
}

// FUNCTION: 007a94c0 ?UnregisterClass@Biped@sr@@SAXXZ
void Biped::UnregisterClass()
{
    if (s_class)
        delete s_class;
    s_class = 0;
}

// From the wish to jump until the time of the jump is over.
// FUNCTION: 007a94f0 ?IsJumping@Biped@sr@@QAE_NXZ
bool Biped::IsJumping()
{
    if (!m_startsJump)
    {
        if (m_jumpTime > 0.0f)
            return true;
        return false;
    }
    return true;
}

// The character has left the ground; this counts as a jump for the next 0.3 seconds.
// FUNCTION: 007a9510 ?LeaveGround@Biped@sr@@QAEXXZ
void Biped::LeaveGround()
{
    m_isOnGround = false;
    m_jumpTime = 0.3f;
    m_unknownCFF = true;
}

// FUNCTION: 007a9550 ?IsUnknownDF0@Biped@sr@@QAE_NXZ
bool Biped::IsUnknownDF0()
{
    if (m_unknownDF0 <= 0.0f)
        return false;
    return true;
}

// FUNCTION: 007a9570 ?SetUnknown989@Biped@sr@@QAEXXZ
void Biped::SetUnknown989() { m_unknown989 = true; }

// 0 when it is not running or over.
// FUNCTION: 007a9580 ?GetUnknown990Part@Biped@sr@@QAENXZ
double Biped::GetUnknown990Part()
{
    if (m_unknown998 == 0.0f)
        return 0;
    double elapsed = Generic::g_mainClock->GetTime() - m_unknown990;
    if (elapsed > m_unknown998)
    {
        m_unknown990 = 0;
        elapsed = 0;
    }
    return elapsed / m_unknown998;
}

// Notes the time at which a player has got this character.
// FUNCTION: 007a9600 ?NoteBinding@Biped@sr@@QAEXXZ
void Biped::NoteBinding()
{
    m_unknown988 = true;
    m_unknown990 = Generic::g_mainClock->GetTime();
}

// FUNCTION: 007a9620 ?Vf41@Biped@sr@@UAEMXZ
float Biped::Vf41() { return 0.0f; }

// Runs the function of the base class and then a second function for the same object.
// FUNCTION: 007a9640 ?Delete@Biped@sr@@UAEXXZ
void Biped::Delete()
{
    ReleaseAllTech();
    Object::Delete();
}

// Passes its argument on to a function of the object.
// FUNCTION: 007a9650 ?SetHealth@Biped@sr@@UAEXM@Z
void Biped::SetHealth(float health) { Object::SetHealth(health); }

// FUNCTION: 007a9660 ?GetVelocity@Biped@sr@@UAEABUVec3@@XZ
const Vec3& Biped::GetVelocity() { return m_unknownC9C.m_linear; }

// The vector at +0xcb4; what it is for is not known.
// FUNCTION: 007a9670 ?Vf45@Biped@sr@@UAEABUVec3@@XZ
const Vec3& Biped::Vf45() { return m_unknownCB4; }

// The linear part of the motion at +0xc6c.
// FUNCTION: 007a9680 ?Vf46@Biped@sr@@UAEABUVec3@@XZ
const Vec3& Biped::Vf46() { return m_unknownC6C.m_linear; }

// The place at +0xe40; what it is for is not known.
// FUNCTION: 007a9690 ?Vf4A@Biped@sr@@UAEABUMatrix4x3@@XZ
const Matrix4x3& Biped::Vf4A() { return m_unknownE40; }

// Calls a function of the object with zero as the argument.
// FUNCTION: 007a96d0 ?CountThrowables@Biped@sr@@QAEHXZ
int Biped::CountThrowables() { return CountThrowables(0); }

// Counts the things to throw of the group 1 that a character has.
// FUNCTION: 007a96e0 ?CountThrowablesOfGroup1@Biped@sr@@QAEHXZ
int Biped::CountThrowablesOfGroup1() { return CountThrowables(1); }

// Whether one looks through his eyes.
// FUNCTION: 007a96f0 ?IsSeenInside@Biped@sr@@QBE_NXZ
bool Biped::IsSeenInside() const
{
    int mode = m_viewMode;
    if (mode == kInside || mode == kInsideOther)
        return true;
    return false;
}

// FUNCTION: 007a9710 ?GetPlayerName@Biped@sr@@QBEPBVSharedWString@@XZ
const SharedWString* Biped::GetPlayerName() const { return &m_playerName; }

// Allows one kind of action again. A script does this.
// FUNCTION: 007a9720 ?AllowAction@Biped@sr@@QAEXH@Z
void Biped::AllowAction(int action) { m_blockedActions &= ~(1u << action); }

// Forbids one kind of action. A script does this.
// FUNCTION: 007a9740 ?BlockAction@Biped@sr@@QAEXH@Z
void Biped::BlockAction(int action) { m_blockedActions |= 1u << action; }

// FUNCTION: 007a9760 ?IsActionAllowed@Biped@sr@@QAE_NH@Z
bool Biped::IsActionAllowed(int action) { return (m_blockedActions & (1u << action)) == 0; }

// FUNCTION: 007a9780 ?HasUsedControl@Biped@sr@@QAE_NH@Z
bool Biped::HasUsedControl(int control) { return (m_usedControls & (1u << control)) != 0; }

// FUNCTION: 007a97a0 ?HasUsedItem@Biped@sr@@QAE_NH@Z
bool Biped::HasUsedItem(int item) { return (m_usedItems.m_used & (1u << item)) != 0; }

// FUNCTION: 007a97c0 ?HasUsedTech@Biped@sr@@QAE_NH@Z
bool Biped::HasUsedTech(int tech) { return (m_usedTech.m_used & (1u << tech)) != 0; }

// FUNCTION: 007aab70 ?IsSmoke@Biped@sr@@QAE_NXZ
bool Biped::IsSmoke()
{
    return m_smokeAmount >= 1.0f;
}

// FUNCTION: 007aabb0 ?IsUnknownCCC@Biped@sr@@QAEHXZ
int Biped::IsUnknownCCC()
{
    if (m_unknownCCC > 0.0f)
        return 1;
    return 0;
}

// FUNCTION: 007aabd0 ?IsUnknownCD0@Biped@sr@@QAEHXZ
int Biped::IsUnknownCD0()
{
    if (m_unknownCD0 > 0.0f)
        return 1;
    return 0;
}

// The curve of the change begins to rise after a third of the time.
// FUNCTION: 007aae00 ?IsUnknownCD0AtStart@Biped@sr@@QAE_NXZ
bool Biped::IsUnknownCD0AtStart()
{
    if (m_unknownCD0 > 0.0f)
    {
        float part = 0.0f;
        float passed = 1.0 - m_unknownCD0 / (double)m_unknownCD4;
        if (passed > 0.33f)
            part = (passed - 0.33f) / 0.6699999868869781;
        if (IsNearZero(part, g_epsilon))
            return true;
    }
    return false;
}

// From the ground, with its effect. It cannot glide and jump at once.
// FUNCTION: 007aae90 ?StartJump@Biped@sr@@QAEXPAVBipedModel@2@@Z
void Biped::StartJump(BipedModel* model)
{
    m_unknownCEC = -1;
    if (!IsAnimationIdle())
    {
        const ResourceId& effect = model->m_unknown5F8;
        if (effect != g_noResource)
        {
            OrderFormsrEvent* order =
                new OrderFormsrEvent(effect, m_groundMaterial, (HandlePool)3, 0, &m_element.Get()->GetWorldPlace(), 0, 0, CreateSrEvent);
            order->SetAttachments((Node*)GetCell(), this, this, 0, 0, 0, 0, true, 0);
            order->m_team = GetTeam();
            order->SetDirection(Upwards());
            order->Submit();
        }
        m_jumpTime = 0.3f;
        m_startsJump = true;
        SetGliding(model, false);
    }
}

// Starts an effect that is attached to the character.
// FUNCTION: 007ab080 ?PlayEffect@Biped@sr@@QAEXABUResourceId@@@Z
void Biped::PlayEffect(const ResourceId& effect)
{
    if (effect != g_noResource)
    {
        OrderFormsrEvent* order =
            new OrderFormsrEvent(effect, GetMaterial(), (HandlePool)3, 0, &m_element.Get()->GetWorldPlace(), 0, 0, CreateSrEvent);
        order->SetAttachments((Node*)GetCell(), this, this, 0, 0, 0, 0, true, 0);
        order->m_team = GetTeam();
        order->Submit();
    }
}

// Whether his weapons are deleted when he dies, instead of falling; a guess from the callers.
// FUNCTION: 007ab1a0 ?GetUnknown9C9@Biped@sr@@QBE_NPBVBipedModel@2@@Z
bool Biped::GetUnknown9C9(const BipedModel* model) const { return model->m_unknown9C9; }

// The next flag of the settings, asked at the same places.
// FUNCTION: 007ab1b0 ?IsUnknown9CA@Biped@sr@@QAE_NPBVObjectModel@2@@Z
bool Biped::IsUnknown9CA(const ObjectModel* model) { return ((const BipedModel*)model)->m_unknown9CA; }

// Raises or lowers the hardening of the skin when he is hit. Raising it costs essence and shows an effect now and then.
// FUNCTION: 007ab1d0 ?Vf70@Biped@sr@@UAEXPBVComponentModel@Adept@@PBUHitData@@@Z
void Biped::Vf70(const Adept::ComponentModel* objectModel, const HitData* hit)
{
    BipedModel* model = (BipedModel*)objectModel;
    if (!IsAlive(model))
        return;
    if (hit->m_unknown34 < 0.0f)
    {
        m_hardening = hit->m_unknown34 + m_hardening;
        m_hardening = Clamp(m_hardening, 0.0f, 1.0f);
        UpdateHardening(model);
    }
    else if (hit->m_unknown34 > 0.0f)
    {
        float cost = fabsf(hit->m_unknown34) * model->m_unknown670;
        if (HasHardening(model) && UseEssence(cost, 1, 1))
        {
            float old = m_hardening;
            m_unknown89C = model->m_unknown678;
            m_hardening += hit->m_unknown34;
            m_hardening = Clamp(m_hardening, 0.0f, 1.0f);
            UpdateHardening(model);
            if (m_unknown898 <= 0.0f && !IsNearZero(old - m_hardening, g_epsilon))
            {
                PlayEffect(model->m_unknown480);
                m_unknown898 = model->m_unknown694;
            }
        }
    }
    if (hit->m_unknown38 != 0.0f && HasUnknown7D3980(model))
    {
        float old = m_unknown8AC;
        m_unknown8A8 = model->m_unknown6AC;
        m_unknown8AC = old + hit->m_unknown38;
    }
}

// Returns the present speed.
// FUNCTION: 007ab3c0 ?Vf48@Biped@sr@@UAEMXZ
float Biped::Vf48()
{
    const Vec3& velocity = m_unknownC9C.m_linear;
    return sqrtf(velocity.y * velocity.y + velocity.x * velocity.x + velocity.z * velocity.z);
}

// Returns where a part of the character is; without a part, a place that the character keeps by itself.
// FUNCTION: 007ab400 ?Vf49@Biped@sr@@UAEABUMatrix4x3@@PAVElement@Elemental@@@Z
const Matrix4x3& Biped::Vf49(Elemental::Element* element)
{
    if (!element)
        return m_unknownE10;
    return element->GetWorldPlace();
}

// Returns the eye position of a character: his place plus the eye height for standing, crouching or dead.
// FUNCTION: 007ab420 ?GetEyePosition@Biped@sr@@QAEXAAUVec3@@@Z
void Biped::GetEyePosition(Vec3& place)
{
    place = m_element.LookUp()->GetWorldPlace().position;
    place.y += GetEyeHeight();
}

// Moves the skeleton of the character to a new place and refreshes it.
// FUNCTION: 007ab4a0 ?UpdateSkeleton@Biped@sr@@QAEXABUMatrix4x3@@@Z
void Biped::UpdateSkeleton(const Matrix4x3& place)
{
    Adept::RootJointElement* element = m_unknown790.LookUp();
    if (element)
    {
        element->SetWorldPlace(place);
        element->UpdateOwnPlace(~0u);
    }
}

// Two of the actions are not possible while the player sees through the eyes of the character.
// FUNCTION: 007ab560 ?Vf17@Biped@sr@@UAE_NHH@Z
bool Biped::Vf17(int action, int unknown2)
{
    if (!Object::Vf17(action, unknown2))
        return false;
    switch (action)
    {
    case 1:
    case 17:
        return !IsSeenInside();
    default:
        return true;
    }
}

// Probably: Tells whether the body of the character is visible in the view of a given user.
// FUNCTION: 007ab5c0 ?IsBodyVisibleInView@Biped@sr@@QAE_NH@Z
bool Biped::IsBodyVisibleInView(int view)
{
    Adept::RootJointElement* element = m_unknown790.LookUp();
    if (element && element->IsA<Adept::JointElement>())
        return element->IsVisibleInView(view);
    return false;
}

// FUNCTION: 007ab650 ?SetUnknownBEC@Biped@sr@@QAEXPBVEntity@Adept@@@Z
void Biped::SetUnknownBEC(const Adept::Entity* object) { m_unknownBEC = object; }

// Sets the mark for a control and the time of its use. Does nothing when isUsed is false.
// FUNCTION: 007ab680 ?MarkControl@Biped@sr@@QAEXH_N@Z
void Biped::MarkControl(int control, bool isUsed)
{
    if (isUsed)
    {
        m_usedControls |= 1u << control;
        m_controlTimes[control] = g_gameClock->GetExactTime();
    }
}

// The same for an item: a magic, a tech, gliding or climbing.
// FUNCTION: 007ab6b0 ?MarkItem@Biped@sr@@QAEXH_N@Z
void Biped::MarkItem(int item, bool isUsed)
{
    if (isUsed)
    {
        m_usedItems.m_used |= 1u << item;
        m_usedItems.m_times[item] = g_gameClock->GetExactTime();
    }
}

// The same for a tech.
// FUNCTION: 007ab6e0 ?MarkTech@Biped@sr@@QAEXH_N@Z
void Biped::MarkTech(int tech, bool isUsed)
{
    if (isUsed)
    {
        m_usedTech.m_used |= 1u << tech;
        m_usedTech.m_times[tech] = g_gameClock->GetExactTime();
    }
}

// Returns the address of the name: that of the player, or the name kept here while there is no player.
// FUNCTION: 007acf70 ?Vf09@Biped@sr@@UAEHXZ
int Biped::Vf09() { return m_player.LookUp() != 0 ? (int)&m_player.Get()->m_name : (int)&m_playerName; }

// FUNCTION: 007aced0 ?SaveNew@Biped@sr@@SAXPAVStream@IO@@PBVEntityModel@Adept@@@Z
void Biped::SaveNew(IO::Stream* stream, const Adept::EntityModel* model)
{
    Object::SaveNew(stream, model);
    SharedWString empty(L"");
    IO::WriteValue(stream, empty);
}

// Lets a character jump, when the second argument is true.
// FUNCTION: 007acfe0 ?StartJumpIf@Biped@sr@@QAEXPAVBipedModel@2@_N@Z
void Biped::StartJumpIf(BipedModel* model, bool isWanted)
{
    if (isWanted)
        StartJump(model);
}

// For the characters of the computer.
// FUNCTION: 007ad290 ?JumpToward@Biped@sr@@QAEXPAVBipedModel@2@ABUVec3@@@Z
void Biped::JumpToward(BipedModel* model, const Vec3& direction)
{
    if (m_unknownCD0 > 0.0f)
        return;
    if (IsDead(model))
        return;
    m_unknownCEC = -1;
    if (IsAnimationIdle())
        return;
    m_jumpTime = 0.3f;
    m_jumpDirection = direction;
    m_unknown8D4 = 0.5f;
    m_startsJump = true;
    SetGliding(model, false);
    const ObjectHandle<Weapon>* slot = GetWeaponInHand();
    if (slot)
    {
        Weapon* weapon = slot->Get();
        if (weapon)
            weapon->AddJumpSpread();
    }
}

// Tells whether the character is in animation state 51.
// FUNCTION: 007adb30 ?IsInAnimationState51@Biped@sr@@QAE_NXZ
bool Biped::IsInAnimationState51()
{
    ObjectAnimStateEngine* states = m_bodyAnimations[m_animationSet].LookUp();
    if (states && states->GetActiveOrWantedTrigger() == 51)
        return true;
    return false;
}

// Thanks the one who has healed him with an object of his: only within 5 seconds.
// FUNCTION: 007adba0 ?Heal@Biped@sr@@UAE_NPBVObjectModel@2@PAUHitData@@@Z
bool Biped::Heal(const ObjectModel* model, HitData* hit)
{
    bool isHealed = Object::Heal(model, hit);
    Object* object = (Object*)hit->m_attacker;
    if (object != 0 && object->IsA<Object>() && g_gameClock->GetExactTime() - object->GetTimeOfCreation() <= 5.0)
    {
        srPlayer* player = object->GetOwnerPlayer().Get();
        Biped* helper = 0;
        if (player != 0)
            helper = player->GetBiped().Get();
        if (helper != this && GetDialogue() != 0)
        {
            Dialogue* dialogue = GetDialogue();
            SharedWString text(L"");
            dialogue->Say(0x6d, this, helper, -1, 0, -1, 0, 0, 0, text, 0);
        }
    }
    return isHealed;
}

// Looks up the light with the name "flashlight" and keeps it for the character.
// FUNCTION: 007adcb0 ?FindFlashlight@Biped@sr@@QAEXXZ
void Biped::FindFlashlight()
{
    srLightManager* manager = g_srLightManager;
    if (manager)
    {
        if (!m_flashlight.Get())
        {
            SharedWString name(L"flashlight");
            m_flashlight = manager->FindLight(name);
        }
    }
}

// Clears the mark 0x400 of the flashlight of a character and forgets the light, while the light manager exists.
// FUNCTION: 007add60 ?ForgetFlashlight@Biped@sr@@QAEXXZ
void Biped::ForgetFlashlight()
{
    srLightManager* manager = g_srLightManager;
    Elemental::Light* light = m_flashlight.LookUp();
    if (manager && light)
    {
        light->ClearFlags(0x400);
        m_flashlight = 0;
    }
}

// Returns the flashlight of the character, or nothing.
// FUNCTION: 007addd0 ?GetFlashlight@Biped@sr@@QAEPAVLight@Elemental@@XZ
Elemental::Light* Biped::GetFlashlight() { return m_flashlight.LookUp(); }

// Tells whether a character belongs to a human player and not to a bot.
// FUNCTION: 007ade20 ?IsHumanPlayer@Biped@sr@@QAE_NXZ
bool Biped::IsHumanPlayer()
{
    srPlayer* player = m_player.LookUp();
    if (player && player->IsHuman())
        return true;
    return false;
}

// Returns the user number of the player who owns the character; -1 without a player.
// FUNCTION: 007adea0 ?GetUserIndex@Biped@sr@@QAEHXZ
int Biped::GetUserIndex()
{
    srPlayer* player = m_player.LookUp();
    if (player)
        return player->Vf15();
    return -1;
}

// Also chooses the first view.
// He belongs to no player any more.
// FUNCTION: 007adf40 ?ClearPlayer@Biped@sr@@QAEXPAVsrPlayer@2@@Z
void Biped::ClearPlayer(srPlayer* player) { m_player = 0; }

// FUNCTION: 007adf00 ?SetPlayer@Biped@sr@@QAEXPBVsrPlayer@2@@Z
void Biped::SetPlayer(const srPlayer* player)
{
    m_player = player;
    m_nextViewMode = 1;
}

// Passes a change on to the four things that the character carries.
// FUNCTION: 007ae1a0 ?Vf29@Biped@sr@@UAEXXZ
void Biped::Vf29()
{
    for (int i = 0; i < 4; i++)
    {
        Weapon* weapon = m_weapons[i].LookUp();
        if (weapon)
            weapon->SetCarryModeLater(3);
    }
}

// He leaves the world: loose weapons go to the main cell of the physics, and the player waits for his next life.
// FUNCTION: 007ae210 ?Vf2A@Biped@sr@@UAEXXZ
void Biped::Vf2A()
{
    Object::Vf2A();
    for (int i = 0; i < 4; i++)
    {
        Weapon* weapon = m_weapons[i].LookUp();
        if (weapon && weapon->IsLoose())
            g_physicsWorld->MoveToMainCell(weapon);
    }
    srPlayer* player = m_player.LookUp();
    if (player)
    {
        g_gameType->MarkForRespawn(player);
        if (player->IsHuman())
            ((humanPlayer*)player)->SetUpScreen();
    }
}

// Returns the forward walking speed of a character.
// FUNCTION: 007ae310 ?Vf3F@Biped@sr@@UAEMXZ
float Biped::Vf3F()
{
    BipedModel* model = LookUpModel();
    return model->m_unknown4F8[0] * model->m_unknown4F0;
}

// Returns the backward walking speed of a character.
// FUNCTION: 007ae370 ?Vf40@Biped@sr@@UAEMXZ
float Biped::Vf40()
{
    BipedModel* model = LookUpModel();
    return model->m_unknown4F8[2] * model->m_unknown4F0;
}

// The health at the start. The better players of a match get less of it.
// FUNCTION: 007ae3d0 ?Vf77@Biped@sr@@UAEMPBVObjectModel@2@@Z
float Biped::Vf77(const ObjectModel* model)
{
    srPlayer* player = m_player.LookUp();
    if (player == 0)
        return Object::Vf77(model);
    srGameType* gameType = (srGameType*)g_gameType;
    if (gameType != 0)
        return model->m_unknownAC - gameType->GetHandicapBonus(player);
    return Object::Vf77(model);
}

// Tells whether an animation state 6 or a setting of the character allows something.
// FUNCTION: 007ae460 ?IsState6OrAllowed@Biped@sr@@QAE_NXZ
bool Biped::IsState6OrAllowed()
{
    BipedModel* model = LookUpModel();
    if (GetMaterial().GetIndex() == 6)
        return true;
    return model->m_unknown9C4;
}

// An effect that plays on him for a time (m_timedEffectTime).
// FUNCTION: 007ae4d0 ?UpdateTimedEffect@Biped@sr@@QAEXM@Z
void Biped::UpdateTimedEffect(float time)
{
    if (m_isProtected)
    {
        BipedModel* model = GetBipedModel();
        if (!m_timedEffect.Get())
        {
            const ResourceId& effect = model->m_unknown808;
            if (effect != g_noResource)
            {
                OrderFormsrEvent* order = new OrderFormsrEvent(effect, GetMaterial(), (HandlePool)3, 0, &m_element.Get()->GetWorldPlace(),
                                                               &m_timedEffect, 0, CreateSrEvent);
                order->SetAttachments((Node*)GetCell(), this, this, 0, 0, 0, 0, true, 0);
                order->m_team = GetTeam();
                order->Submit();
            }
        }
        m_timedEffectTime -= time;
        if (m_timedEffectTime <= 0.0f)
        {
            m_isProtected = false;
            if (m_timedEffect.Get())
                m_timedEffect.Stop(true);
        }
    }
}

// Starts a long-lasting effect on the character, unless he is played by a human and the game type switches this off.
// FUNCTION: 007ae640 ?SetLastingEffect@Biped@sr@@UAEXUResourceId@@0I@Z
void Biped::SetLastingEffect(ResourceId effect, ResourceId phenomena, unsigned number)
{
    srGameType* gameType = (srGameType*)g_gameType;
    srPlayer* player = m_player.LookUp();
    if (player == 0 || !player->IsHuman() || !gameType->HasNoLastingEffects())
        Object::SetLastingEffect(effect, phenomena, number);
}

// Returns the wanted movement of a character as a direction in the world.
// FUNCTION: 007aeaf0 ?Vf44@Biped@sr@@UAE?AUVec3@@XZ
Vec3 Biped::Vf44()
{
    Vec3 wanted(m_unknownCC0.x, 0.0f, m_unknownCC0.z);
    const Matrix4x3* place = &GetTransform();
    return Vec3(place->x.x * wanted.x + place->y.x * wanted.y + place->z.x * wanted.z,
                place->x.y * wanted.x + place->y.y * wanted.y + place->z.y * wanted.z,
                place->x.z * wanted.x + place->y.z * wanted.y + place->z.z * wanted.z);
}

// Returns a number from the settings of the character type (+0x848).
// FUNCTION: 007aebf0 ?Vf4B@Biped@sr@@UAEHXZ
int Biped::Vf4B() { return LookUpModel()->m_unknown848; }

// The place of a marker in his body; without one, a point of the model seen from the main joint.
// FUNCTION: 007aeff0 ?GetMarkerPosition@Biped@sr@@QAE?AUVec3@@PBVBipedModel@2@@Z
Vec3 Biped::GetMarkerPosition(const BipedModel* model)
{
    Vec3 result;
    Adept::Site* marker = m_marker.LookUp();
    if (marker)
    {
        result = marker->GetWorldPlace().position;
        return result;
    }
    if (!model)
        model = GetBipedModel();
    const Matrix4x3& place = m_element.Get()->GetWorldPlace();
    const Vec3& point = model->m_unknown590;
    result = Vec3(place.y.x * point.y + place.x.x * point.x + place.z.x * point.z + place.position.x,
                  place.x.y * point.x + place.y.y * point.y + place.z.y * point.z + place.position.y,
                  place.x.z * point.x + place.y.z * point.y + place.z.z * point.z + place.position.z);
    return result;
}

// Like GetMarkerPosition, with the other marker and point.
// FUNCTION: 007af190 ?GetBodyPoint@Biped@sr@@QAE?AUVec3@@PBVBipedModel@2@@Z
Vec3 Biped::GetBodyPoint(const BipedModel* model)
{
    Vec3 result;
    Adept::Site* marker = m_bodyPoint.LookUp();
    if (marker)
    {
        result = marker->GetWorldPlace().position;
        return result;
    }
    if (!model)
        model = GetBipedModel();
    const Matrix4x3& place = m_element.Get()->GetWorldPlace();
    const Vec3& point = model->m_unknown584;
    result = Vec3(place.y.x * point.y + place.x.x * point.x + place.z.x * point.z + place.position.x,
                  place.x.y * point.x + place.y.y * point.y + place.z.y * point.z + place.position.y,
                  place.x.z * point.x + place.y.z * point.y + place.z.z * point.z + place.position.z);
    return result;
}

// Returns the eye position and look direction of a character as one transform.
// FUNCTION: 007af4c0 ?GetThrowTransform@Biped@sr@@QAEXAAUMatrix4x3@@@Z
void Biped::GetThrowTransform(Matrix4x3& transform)
{
    Vec3 eye;
    GetEyePosition(eye);
    transform.position.x = eye.x;
    transform.position.y = eye.y;
    transform.position.z = eye.z;
    ((Matrix3x3&)transform).SetFromAngles(m_unknown3B8);
}

// Returns the eye height of a standing character.
// FUNCTION: 007af510 ?GetStandingEyeHeight@Biped@sr@@UAEMXZ
float Biped::GetStandingEyeHeight() { return LookUpModel()->m_unknown5A4; }

// What his body is made of now, for the effects of hits. The numbers 5 to 8 are parts of the body; a dead one has others.
// FUNCTION: 007af840 ?ChangeHitMaterial@Biped@sr@@UAE_NAAUMaterialId@@@Z
bool Biped::ChangeHitMaterial(MaterialId& material)
{
    BipedModel* model = LookUpModel();
    if (m_isProtected != 0)
    {
        SetMaterialNumber(material, 0x34);
        return true;
    }
    if (m_unknown989 != 0)
    {
        SetMaterialNumber(material, 0x0b);
        return true;
    }
    if (model->m_unknown9C9 != 0)
        return true;
    if (IsDead(model))
    {
        switch (material.GetIndex())
        {
        case 5:
            SetMaterialNumber(material, 0x35);
            return true;
        case 7:
            SetMaterialNumber(material, 0x36);
            return true;
        case 8:
            if (Vf7E() > model->m_unknown69C)
                SetMaterialNumber(material, 0x37);
            else
                SetMaterialNumber(material, 0x38);
            return true;
        case 6:
            SetMaterialNumber(material, 0x39);
            return true;
        }
    }
    if (m_smokeAmount >= 1.0f)
    {
        SetMaterialNumber(material, 0x3a);
        return true;
    }
    if (model->m_unknown69C < 1.0f - Vf7E())
    {
        SetMaterialNumber(material, 0x09);
        return true;
    }
    return false;
}

// Tells whether this machine decides for a character: for humans the machine of the player, for bots the server.
// FUNCTION: 007afa30 ?IsControlledHere@Biped@sr@@QAE_NXZ
bool Biped::IsControlledHere()
{
    srPlayer* player = m_player.LookUp();
    if (player && player->IsHuman())
    {
        if (player->Vf13())
            return true;
    }
    else if (g_entityManager->m_decidesTeams)
    {
        return true;
    }
    return false;
}

// Asks a human player for his flag at +0x105; always true for bots.
// FUNCTION: 007afac0 ?GetPlayerFlag14@Biped@sr@@QAE_NXZ
bool Biped::GetPlayerFlag14()
{
    srPlayer* player = m_player.LookUp();
    if (player && player->IsHuman())
        return player->Vf14();
    return true;
}

// Passes a colour with transparency on to the four things that the character carries.
// FUNCTION: 007afee0 ?SetCarriedItemsColor@Biped@sr@@QAEXABUVec4@@@Z
void Biped::SetCarriedItemsColor(const Vec4& color)
{
    for (unsigned char slot = 0; slot < 4; ++slot)
    {
        Weapon* weapon = GetWeaponSlot(slot)->LookUp();
        if (weapon)
            weapon->SetModelColor(color);
    }
}

// Returns the colour of a character; white when he has no body.
// FUNCTION: 007aff60 ?GetColor@Biped@sr@@QAEABUVec4@@XZ
const Vec4& Biped::GetColor()
{
    Adept::RootJointElement* element = m_unknown3A4.LookUp();
    if (element)
        return element->GetColor();
    return Vec4::White();
}

// Starts an effect of a given strength on the character after a hard landing.
// FUNCTION: 007b0190 ?PlayLandingEffect@Biped@sr@@QAEXM@Z
void Biped::PlayLandingEffect(float strength)
{
    BipedModel* model = LookUpModel();
    ResourceId effect = model->m_unknown5F0;
    if (effect != g_noResource)
    {
        OrderFormsrEvent* order =
            new OrderFormsrEvent(effect, GetMaterial(), (HandlePool)3, 0, &m_element.Get()->GetWorldPlace(), 0, 0, CreateSrEvent);
        order->SetAttachments((Node*)GetCell(), this, this, 0, 0, 0, 0, true, 0);
        order->m_team = GetTeam();
        order->SetStrength(strength);
        order->SetDirection(Upwards());
        order->Submit();
    }
}

// Returns the number of the weapon kind of the weapon in the present slot, or zero without a weapon.
// FUNCTION: 007b0350 ?GetWeaponKind@Biped@sr@@QAEHXZ
int Biped::GetWeaponKind()
{
    int kind = 0;
    if (GetWeaponInHand() != 0)
    {
        Weapon* weapon = GetWeaponInHand()->Get();
        if (weapon != 0)
            kind = weapon->GetKind();
    }
    return kind;
}

// Returns the rounds in reserve of the weapon in the slot in use, or 0 when there is no weapon or it has no kind.
// FUNCTION: 007b0380 ?GetWeaponReserve@Biped@sr@@QAEHXZ
int Biped::GetWeaponReserve()
{
    int rounds = 0;
    if (GetWeaponInHand())
    {
        Weapon* weapon = GetWeaponInHand()->Get();
        rounds = GetWeaponKind() ? weapon->GetReserve() : 0;
    }
    return rounds;
}

// Returns the number of the weapon kind of the weapon in the other slot (1 when the present one is 0, else 0), or zero without a
// weapon.
// FUNCTION: 007b03e0 ?GetOtherWeaponKind@Biped@sr@@QAEHXZ
int Biped::GetOtherWeaponKind()
{
    int kind = 0;
    if (GetOtherWeapon() != 0)
    {
        Weapon* weapon = GetOtherWeapon()->Get();
        if (weapon != 0)
            kind = weapon->GetKind();
    }
    return kind;
}

// Returns the rounds in reserve of the weapon in the slot in use, or 0 when there is no weapon or it has no kind.
// FUNCTION: 007b0410 ?GetOtherWeaponReserve@Biped@sr@@QAEHXZ
int Biped::GetOtherWeaponReserve()
{
    int rounds = 0;
    if (GetOtherWeapon())
    {
        Weapon* weapon = GetOtherWeapon()->Get();
        rounds = GetOtherWeaponKind() ? weapon->GetReserve() : 0;
    }
    return rounds;
}

// Base step, then sets a mode of the character: 2 for human players, 4 for bots.
// FUNCTION: 007b0480 ?Vf1D@Biped@sr@@UAEXXZ
void Biped::Vf1D()
{
    Object::Vf1D();
    srPlayer* player = m_player.LookUp();
    if (player && player->Vf3B())
        m_nextViewMode = kInside;
    else
        m_nextViewMode = kOutside;
}

// Returns the animated body of the character when it has a skeleton that follows the physics.
// FUNCTION: 007b0500 ?GetBipedGlue@Biped@sr@@QAEPAVBipedGlue@2@XZ
BipedGlue* Biped::GetBipedGlue()
{
    BipedGlue* result = 0;
    BipedGlue* glue = (BipedGlue*)GetGlueHandle().LookUp();
    if (glue && glue->IsA<BipedGlue>())
        result = glue;
    return result;
}

// Returns how many looks the character type has.
// FUNCTION: 007b0570 ?GetNumLooks@Biped@sr@@QAEHXZ
int Biped::GetNumLooks() { return LookUpModel()->m_lookNames.GetSize(); }

// By number, or at random when it is negative.
// FUNCTION: 007b05d0 ?ChooseLook@Biped@sr@@QAEXH@Z
void Biped::ChooseLook(int number)
{
    BipedModel* model = LookUpModel();
    int numLooks = model->m_lookNames.GetSize();
    if (numLooks != 0)
    {
        const DisplayString* name;
        if (number >= 0)
            name = &model->m_lookNames[number % numLooks];
        else
            name = &model->m_lookNames[(int)((float)numLooks * RandomFloat())];
        m_playerName = name->GetText();
    }
}

// The model has a color of its own for the first person view.
// FUNCTION: 007ab510 ?SetModelColor@Biped@sr@@UAEXABUVec4@@@Z
void Biped::SetModelColor(const Vec4& color)
{
    Object::SetModelColor(color);
    if (m_unknown79C.GetSize() != 0)
        m_unknown79C[0]->SetColor(color);
}

// A fall from high up hurts: the faster he is, the more. The server works out the damage.
// FUNCTION: 007ada00 ?CheckFallingDamage@Biped@sr@@QAE_NPBUVec3@@PAVBipedModel@2@@Z
bool Biped::CheckFallingDamage(const Vec3* velocity, BipedModel* model)
{
    if (!model)
        model = GetBipedModel();
    PixelStorm::Curve* curve = model->m_unknown5E4;
    float speed = (float)fabs(velocity->y);
    m_unknownCFE = false;
    if (curve && speed > model->m_unknown5DC && !IsGrappling() && !(m_smokeAmount >= 1.0f))
    {
        m_unknownCFE = true;
        speed = (speed - model->m_unknown5DC) / (model->m_unknown5E0 - model->m_unknown5DC);
        speed = Clamp(speed, 0.0f, 1.0f);
        float damage = curve->Evaluate(speed);
        GetMaterial();
        ((ObjectManager*)g_entityManager)->ReportLanding(this, damage);
        return true;
    }
    return false;
}

// Tells the server that a character has landed after a fall.
// FUNCTION: 007a96b0 ?ReportLanding@Biped@sr@@QAEXM@Z
void Biped::ReportLanding(float unknown) { ((ObjectManager*)g_entityManager)->ReportLanding(this, unknown); }

// The value at +0x828.
// FUNCTION: 007bc6a0 ?Vf99@Biped@sr@@UAENXZ
double Biped::Vf99() { return m_unknown828; }

// How far his skin has hardened.
// FUNCTION: 007bc6b0 ?Vf7F@Biped@sr@@UAEMXZ
float Biped::Vf7F() { return m_hardening; }

// The value at +0x8ac.
// FUNCTION: 007bc6c0 ?Vf81@Biped@sr@@UAEMXZ
float Biped::Vf81() { return m_unknown8AC; }

// The value at +0xb90.
// FUNCTION: 007bc6d0 ?VfBC@Biped@sr@@UAENXZ
double Biped::VfBC() { return m_unknownB90; }

// The value at +0xd30.
// FUNCTION: 007bc6e0 ?Vf7C@Biped@sr@@UAEMXZ
float Biped::Vf7C() { return m_unknownD30; }

// FUNCTION: 007bc6f0 ?IsMovable@Biped@sr@@UAE_NXZ
bool Biped::IsMovable() { return true; }

// FUNCTION: 007bc700 ?IsMovedByNetwork@Biped@sr@@UAE_NXZ
bool Biped::IsMovedByNetwork() { return m_unknownFA8; }

// FUNCTION: 007bc770 ?GetEssence@Biped@sr@@UAEMXZ
float Biped::GetEssence() { return m_essence.Get(); }

// How much of the essence is held back for tech.
// FUNCTION: 007bc7c0 ?VfB8@Biped@sr@@UAEHXZ
int Biped::VfB8() { return m_unknown940.Get(); }

// The rest of the essence that is held back.
// FUNCTION: 007bc800 ?VfB9@Biped@sr@@UAEHXZ
int Biped::VfB9() { return m_unknown958.Get(); }

// Tells whether a character is played by a human with mouse and keyboard.
// FUNCTION: 007af7c0 ?IsMouseAndKeyboard@Biped@sr@@QAE_NXZ
bool Biped::IsMouseAndKeyboard()
{
    srPlayer* player = m_player.LookUp();
    if (player && player->IsHuman())
    {
        ControlsManager* controls = player->m_controls.Get();
        if (controls)
            return controls->IsMouseAndKeyboard();
    }
    return false;
}
}
