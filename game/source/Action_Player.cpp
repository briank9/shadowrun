// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Player.cpp - the name is ours, the exe does not give the original one away.
// Script action: gives players and characters tech, magic and weapons or takes them, and changes a few settings.
// The functions are at 0x00825a20-0x008263d7 in the exe.
#include "Action_Player.h"
#include "ErrorList.h"
#include "MoverAI.h"
#include "PlayerProfiles.h"
#include "Requests.h"
#include "SrAI.h"
#include "SrBiped.h"
#include "SrObjectKinds.h"
#include "SrOrderFormWeapon.h"
#include "SrPlayer.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Action_Player::s_class;

static unsigned short s_versions[] = { 0, 2 };                         // 0x0110388c

// FUNCTION: 00825a60 ?UnregisterClass@Action_Player@sr@@SAXXZ
void Action_Player::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00825a80 ??1Action_Player@sr@@UAE@XZ
// FUNCTION: 00825bf0 ??_GAction_Player@sr@@UAEPAXI@Z
Action_Player::~Action_Player() {}

// FUNCTION: 00825b70 ??0Action_Player@sr@@QAE@PAVClassData@@@Z
Action_Player::Action_Player(ClassData* classData) : gaia::Action(classData)
{
    m_kind = kNone;
    m_weapon = g_noResource;
}

// FUNCTION: 00825c20 ?Create@Action_Player@sr@@SAPAXW4HandlePool@@@Z
void* Action_Player::Create(HandlePool pool) { return new (pool) Action_Player(s_class); }

// Loads the settings of the script action for players and characters and starts to load the weapon.
// FUNCTION: 00825c50 ?Load@Action_Player@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Player::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_kind);
        IO::Read(stream, m_weapon);
        IO::Read(stream, m_tech);
        IO::Read(stream, m_magic);
        const ResourceId& weapon = m_weapon;
        if (weapon != g_noResource)
        {
            IO::RequestReference request = IO::LoadIntoCache(m_weapon, errors);
            if (request.m_request)
                IO::StartRequest(m_weapon, request);
        }
        if (key.IsFromVersion(2))
            IO::Read(stream, m_character);
    }
}

// Saves the settings of the script action for players and characters.
// FUNCTION: 00825d70 ?Save@Action_Player@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Player::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_kind);
        IO::Write(stream, m_weapon);
        IO::Write(stream, m_tech);
        IO::Write(stream, m_magic);
        IO::Write(stream, m_character);
    }
}

// FUNCTION: 00825de0 ?RegisterClass@Action_Player@sr@@SAXXZ
void Action_Player::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Action_Player", Action::s_class, kClassGroupShadowrun, 331, 2, s_versions, Create, 0, 0);
}

// Mission script action for the chosen characters: gives or takes tech, magic and weapons, puts a player into another body or
// changes settings of his profile.
// FUNCTION: 00825ee0 ?FinishStep@Action_Player@sr@@UAEXXZ
void Action_Player::FinishStep()
{
    Action::FinishStep();
    if (!m_isDone)
    {
        if (m_kind == kNone)
        {
            m_isDone = true;
            return;
        }
        ObjectList<gaia::AI> characters;
        CollectCharacters(characters);
        ObjectList<gaia::AI>::Iterator i(characters);
        while (gaia::AI* character = i.Get())
        {
            ++i;
            // ORIGINAL BUG: the first test lets none of the last four kinds through, so they do nothing.
            if (character->Vf37() && m_kind < kGiveWeapon)
            {
                srPlayer* player = ((srAI*)character)->GetPlayer().LookUp();
                Netlib::LocalUserIndex number = player->GetNumber();
                PlayerProfile* profile = g_playerProfiles.GetProfile(number);
                switch (m_kind)
                {
                case kAddTech:
                    player->RequestTechChange(m_tech, 1, 0, -1);
                    break;
                case kRemoveTech:
                    player->RequestTechChange(m_tech, 0, 0, -1);
                    break;
                case kAddMagic:
                    player->RequestMagicChange(m_magic, 1, 0, -1);
                    break;
                case kRemoveMagic:
                    player->RequestMagicChange(m_magic, 0, 0, -1);
                    break;
                case kSwitchCharacter:
                    player->SwitchCharacter((Biped*)m_character.GetObjectOfKind(GetOwner().Get(), gaia::kValueObject));
                    break;
                case kTurnStickUpDownInOtherView:
                    if (profile)
                    {
                        int value = profile->GetStickUpDownInOtherView() == 0;
                        g_playerProfiles.SetStickUpDownInOtherView(number, value);
                    }
                    break;
                case kTurnStickUpDown:
                    if (profile)
                    {
                        int value = profile->GetStickUpDown() == 0;
                        g_playerProfiles.SetStickUpDown(number, value);
                    }
                    break;
                case kTurnStickLeftRightInOtherView:
                    if (profile)
                    {
                        int value = profile->GetStickLeftRightInOtherView() == 0;
                        g_playerProfiles.SetStickLeftRightInOtherView(number, value);
                    }
                    break;
                case kTurnStickLeftRight:
                    if (profile)
                    {
                        int value = profile->GetStickLeftRight() == 0;
                        g_playerProfiles.SetStickLeftRight(number, value);
                    }
                    break;
                }
            }
            else if (character->IsA(gaia::MoverAI::s_class))
            {
                Biped* biped = (Biped*)((gaia::MoverAI*)character)->GetEntity()->GetCharacterHandle().LookUp();
                if (biped->IsA(Biped::s_class))
                {
                    switch (m_kind)
                    {
                    case kClearUnknown:
                        biped->SetUnknown348(false);
                        biped->SetUnknown349(false);
                        break;
                    case kSetUnknown348:
                        biped->SetUnknown348(true);
                        break;
                    case kSetUnknown349:
                        biped->SetUnknown349(true);
                        break;
                    case kAddTech:
                        biped->RequestAddTech(m_tech, -1);
                        break;
                    case kRemoveTech:
                        biped->RequestRemoveTech(m_tech);
                        break;
                    case kAddMagic:
                        biped->RequestAddMagic(m_magic, -1);
                        break;
                    case kRemoveMagic:
                        biped->RequestRemoveMagic(m_magic);
                        break;
                    case kBuyWeapon:
                    {
                        srPlayer* player = biped->GetPlayer().Get();
                        if (player)
                            player->RequestPurchaseWeapon(m_weapon, 0, 7);
                        break;
                    }
                    case kGiveWeapon:
                        if (!biped->HasWeaponOfType(m_weapon))
                        {
                            OrderFormWeapon* order = new OrderFormWeapon(m_weapon, (HandlePool)1, 0, 0, 0, biped,
                                                                         OrderFormWeapon::GiveWeapon);
                            order->SetOwner(biped, 7);
                            order->Submit();
                        }
                        break;
                    case kTakeWeapon:
                    {
                        char slot = biped->FindWeaponByType(m_weapon);
                        if (slot != 7)
                        {
                            Weapon* weapon = biped->GetWeaponSlot(slot)->Get();
                            if (weapon)
                            {
                                biped->DropWeaponInSlot(slot);
                                weapon->Condemn();
                            }
                        }
                        break;
                    }
                    case kNextWeapon:
                        biped->SelectNextWeapon(false);
                        break;
                    }
                }
            }
        }
        m_isDone = true;
    }
}
}
