// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDBuyInput.cpp - the name is ours, the exe does not give the original one away.
// The buy screen: what the player does with it, from choosing an entry to buying it. The functions are at 0x009217c0-0x009256b0 in
// the exe, between the inline copies of HUDBuy.cpp.
#include "GameMemory.h"
#include "HUDBuy.h"
#include "AdeptGameType.h"
#include "AdeptSoundManager.h"
#include "Team.h"
#include "ControllerProfile.h"
#include "ControlsManager.h"
#include "GameClock.h"
#include "HUDWindow.h"
#include "PCWindow.h"
#include "SrBiped.h"
#include "SrBuyMenu.h"
#include "SrGameType.h"
#include "SrPlayer.h"
#include "SrWeapon.h"

namespace sr
{
// Other panels that the buy screen hides, by their numbers in the window.
enum { kPanelHidden1 = 5, kPanelHidden2 = 7, kPanelHidden3 = 19 };

static __forceinline BuyMenu* GetShop(srGameType* game) { return ((const NodeReference<BuyMenu>&)game->GetShop()).GetByCall(); }

// FUNCTION: 009217c0 ?SetVisible@HUDBuy@sr@@UAEX_N@Z
void HUDBuy::SetVisible(bool isVisible)
{
    m_window->GetPlayer().LookUp();
    if (!m_isVisible && isVisible)
    {
        if (g_soundManager)
            g_soundManager->Play(m_openSound.GetText(), 0);
        m_unknown100 = 0.0;
        m_page = kPageMain;
        m_chosen = 0;
        m_nextSound = 0.0;
        m_isOnClose = false;
        m_isOnBack = false;
        m_isOnGive = false;
        m_lastMove = g_gameClock->GetExactTime();
        if (m_hidesOtherPanels)
        {
            HUDElement* panel = m_window->FindPanel(kPanelHidden1);
            if (panel)
                panel->SetVisible(false);
            panel = m_window->FindPanel(kPanelHidden2);
            if (panel)
                panel->SetVisible(false);
            panel = m_window->FindPanel(kPanelHidden3);
            if (panel)
                panel->SetVisible(false);
        }
        if (m_window->UsesOtherTexts())
            SetCursorState(1);
    }
    else if (m_isVisible && !isVisible)
    {
        if (g_soundManager)
            g_soundManager->Play(m_closeSound.GetText(), 0);
        HUDElement* panel = m_window->FindPanel(kPanelHidden1);
        if (panel)
            panel->SetVisible(true);
        panel = m_window->FindPanel(kPanelHidden2);
        if (panel)
            panel->SetVisible(true);
        panel = m_window->FindPanel(kPanelHidden3);
        if (panel)
            panel->SetVisible(true);
        if (m_window->UsesOtherTexts())
            SetCursorState(-1);
    }
    HUDElement::SetVisible(isVisible);
}

// Goes on at the other end when the choice is outside of the list of the page. True when the choice was fine as it was.
// FUNCTION: 00921950 ?WrapChoice@HUDBuy@sr@@AAE_NPAVhumanPlayer@2@@Z
bool HUDBuy::WrapChoice(humanPlayer* player)
{
    int old = m_chosen;
    switch (m_page)
    {
    case kPageMain:
        if (old < 0)
            m_chosen = 3;
        if (m_chosen >= 4)
            m_chosen = 0;
        break;
    case kPagePlayers:
    {
        srGameType* game = (srGameType*)g_gameType;
        int count = game->CountPlayers(game->FindTeam(player->GetTeam()));
        if (m_chosen < 0)
            m_chosen = count - 1;
        if (m_chosen >= count)
            m_chosen = 0;
        break;
    }
    case kPageWeapons:
    {
        int count = m_weapons.size();
        if (old < 0)
            m_chosen = count - 1;
        if (m_chosen >= count)
            m_chosen = 0;
        break;
    }
    case kPageMagic:
    {
        int count = m_magic.size();
        if (old < 0)
            m_chosen = count - 1;
        if (m_chosen >= count)
            m_chosen = 0;
        break;
    }
    case kPageTech:
    {
        int count = m_tech.size();
        if (old < 0)
            m_chosen = count - 1;
        if (m_chosen >= count)
            m_chosen = 0;
        break;
    }
    }
    return old == m_chosen;
}

// Goes up or down in the list, but not faster than every 0.15 seconds.
// FUNCTION: 00923030 ?OnStickMoved@HUDBuy@sr@@UAE_NMM_N@Z
bool HUDBuy::OnStickMoved(float x, float y, bool isMouse)
{
    if (!m_isVisible)
        return false;
    if (!(g_gameClock->GetExactTime() - m_lastMove < 0.15f) && !isMouse)
    {
        if (y > 0.25f)
        {
            ++m_chosen;
            WrapChoice(m_window->GetPlayer().Get());
            m_lastMove = g_gameClock->GetExactTime();
            if (g_soundManager)
                g_soundManager->Play(m_chooseSound.GetText(), 0);
        }
        else if (y < -0.25f)
        {
            --m_chosen;
            WrapChoice(m_window->GetPlayer().Get());
            m_lastMove = g_gameClock->GetExactTime();
            if (g_soundManager)
                g_soundManager->Play(m_chooseSound.GetText(), 0);
        }
    }
    return true;
}

// Gives the chosen player of the team as much as the settings of the shop say. Nobody can give something to himself.
// FUNCTION: 00923100 ?GiveMoney@HUDBuy@sr@@AAEXH@Z
void HUDBuy::GiveMoney(int button)
{
    humanPlayer* player = m_window->GetPlayer().LookUp();
    if (!player || m_chosen == -1)
        return;
    Biped* character = player->GetBiped().Get();
    srGameType* game = (srGameType*)g_gameType;
    BuyMenu* shop = GetShop(game);
    if (!shop || button != kCommandGiftMenu)
        return;
    if (player->GetMoney() >= shop->m_giftSize)
    {
        srPlayer* receiver = m_players[m_chosen].Get();
        if (!(receiver->GetId() == player->GetId()))
        {
            player->RequestGift((int)receiver, shop->m_giftSize);
            if (character)
                character->PlayEffect(shop->m_giftEffect);
            return;
        }
    }
    if (character)
        character->PlayEffect(shop->m_failedEffect);
}

// Buys ammunition for the weapon in the hand if the shop has it, the player can pay and there is room. The effect tells whether it worked.
// FUNCTION: 00923210 ?BuyAmmo@HUDBuy@sr@@AAEXXZ
void HUDBuy::BuyAmmo()
{
    humanPlayer* player = m_window->GetPlayer().LookUp();
    if (!player)
        return;
    Biped* character = player->GetBiped().Get();
    if (!character)
        return;
    srGameType* game = (srGameType*)g_gameType;
    BuyMenu* shop = GetShop(game);
    if (!shop)
        return;
    unsigned char slot = character->GetSlotInHand();
    if (!character->HasWeaponInSlot(slot))
        return;
    WeaponModel* model = ((const NodeReference<WeaponModel>&)character->GetWeaponSlot(slot)->Get()->GetModelReference()).GetByCall();
    int count = m_weapons.size();
    if (count <= 0)
        return;
    for (int i = 0; i < count; ++i)
    {
        if (m_weapons[i].m_weapon != model->GetId())
            continue;
        int price = m_weapons[i].m_ammoPrice;
        if (player->GetMoney() >= price && price >= 0 && character->NeedsAmmoFor(m_weapons[i].m_weapon) && !m_weapons[i].m_isBlocked)
        {
            player->RequestPurchaseAmmo((int)&m_weapons[i], price);
            if (g_gameClock->GetExactTime() > m_nextSound)
            {
                character->PlayEffect(shop->m_ammoEffect);
                m_nextSound = shop->m_effectPause + g_gameClock->GetExactTime();
            }
        }
        else
            character->PlayEffect(shop->m_failedEffect);
    }
}

// When the player has the weapon already, he gets ammunition for it.
// FUNCTION: 009233f0 ?BuyChosenWeapon@HUDBuy@sr@@AAEXH@Z
void HUDBuy::BuyChosenWeapon(int button)
{
    humanPlayer* player = m_window->GetPlayer().LookUp();
    if (!player)
        return;
    Biped* character = player->GetBiped().Get();
    if (!character || m_chosen == -1)
        return;
    srGameType* game = (srGameType*)g_gameType;
    BuyMenu* shop = GetShop(game);
    if (!shop || button != kCommandSelectMenu)
        return;
    if (!character->HasWeaponOfType(m_weapons[m_chosen].m_weapon))
    {
        int price = m_weapons[m_chosen].m_price;
        if (player->GetMoney() >= price && !m_weapons[m_chosen].m_isBlocked)
        {
            player->RequestPurchaseWeapon(m_weapons[m_chosen].m_weapon, price, 7);
            if (g_gameClock->GetExactTime() > m_nextSound)
            {
                character->PlayEffect(shop->m_weaponEffect);
                m_nextSound = shop->m_effectPause + g_gameClock->GetExactTime();
            }
        }
        else
            character->PlayEffect(shop->m_failedEffect);
    }
    else
    {
        int price = m_weapons[m_chosen].m_ammoPrice;
        if (!(player->GetMoney() < price) && !(price < 0) && character->NeedsAmmoFor(m_weapons[m_chosen].m_weapon) &&
            !m_weapons[m_chosen].m_isBlocked)
        {
            player->RequestPurchaseAmmo((int)&m_weapons[m_chosen], price);
            if (g_gameClock->GetExactTime() > m_nextSound)
            {
                character->PlayEffect(shop->m_ammoEffect);
                m_nextSound = shop->m_effectPause + g_gameClock->GetExactTime();
            }
        }
        else
            character->PlayEffect(shop->m_failedEffect);
    }
}

// The three buttons of the quick slots buy the magic and put it there at once. One that the player has already only changes its place.
// FUNCTION: 00923670 ?BuyChosenMagic@HUDBuy@sr@@AAEXH@Z
void HUDBuy::BuyChosenMagic(int button)
{
    humanPlayer* player = m_window->GetPlayer().LookUp();
    if (!player)
        return;
    Biped* character = player->GetBiped().Get();
    if (!character || m_chosen == -1)
        return;
    srGameType* game = (srGameType*)g_gameType;
    BuyMenu* shop = GetShop(game);
    if (!shop)
        return;
    int slot = -1;
    switch (button)
    {
    case kCommandActivateBindingSlot1:
        if (character->IsActionAllowed(12))
            slot = 0;
        break;
    case kCommandActivateBindingSlot2:
        if (character->IsActionAllowed(13))
            slot = 1;
        break;
    case kCommandActivateBindingSlot3:
        if (character->IsActionAllowed(14))
            slot = 2;
        break;
    }
    BuyAbility* chosen = &m_magic[m_chosen];
    if (!player->HasMagic(chosen->m_ability))
    {
        int price = m_magic[m_chosen].m_price;
        if (player->GetMoney() >= price && !m_magic[m_chosen].m_isBlocked)
        {
            player->RequestMagicChange(m_magic[m_chosen].m_ability, 1, price, slot);
            if (g_gameClock->GetExactTime() > m_nextSound)
            {
                character->PlayEffect(shop->m_abilityEffect);
                m_nextSound = shop->m_effectPause + g_gameClock->GetExactTime();
            }
        }
        else
            character->PlayEffect(shop->m_failedEffect);
    }
    else
    {
        if (slot != -1)
        {
            player->RequestQuickSlot(slot, -1, m_magic[m_chosen].m_ability, -1);
            if (g_gameClock->GetExactTime() > m_nextSound)
            {
                character->PlayEffect(shop->m_abilityEffect);
                m_nextSound = shop->m_effectPause + g_gameClock->GetExactTime();
            }
        }
        else
            character->PlayEffect(shop->m_failedEffect);
    }
}

// As BuyChosenMagic. Things to throw can be bought again and again, as long as the character can carry one more.
// FUNCTION: 009238f0 ?BuyChosenTech@HUDBuy@sr@@AAEXH@Z
void HUDBuy::BuyChosenTech(int button)
{
    humanPlayer* player = m_window->GetPlayer().LookUp();
    if (!player)
        return;
    Biped* character = player->GetBiped().Get();
    if (!character || m_chosen == -1)
        return;
    srGameType* game = (srGameType*)g_gameType;
    BuyMenu* shop = GetShop(game);
    if (!shop)
        return;
    int slot = -1;
    switch (button)
    {
    case kCommandActivateBindingSlot1:
        if (character->IsActionAllowed(12))
            slot = 0;
        break;
    case kCommandActivateBindingSlot2:
        if (character->IsActionAllowed(13))
            slot = 1;
        break;
    case kCommandActivateBindingSlot3:
        if (character->IsActionAllowed(14))
            slot = 2;
        break;
    }
    BuyAbility* chosen = &m_tech[m_chosen];
    if (chosen->m_isItem)
    {
        if (character->CanCarryThrowable(chosen->m_group))
        {
            int price = m_tech[m_chosen].m_price;
            if (player->GetMoney() >= price && !m_tech[m_chosen].m_isBlocked)
            {
                player->RequestPurchaseWeapon(m_tech[m_chosen].m_item, price, 7);
                if (g_gameClock->GetExactTime() > m_nextSound)
                {
                    character->PlayEffect(shop->m_weaponEffect);
                    m_nextSound = shop->m_effectPause + g_gameClock->GetExactTime();
                }
            }
            else
                character->PlayEffect(shop->m_failedEffect);
        }
        else if (slot == -1)
        {
            character->PlayEffect(shop->m_failedEffect);
            return;
        }
        if (slot != -1)
            player->RequestQuickSlot(slot, -1, -1, m_tech[m_chosen].m_group);
    }
    else if (!player->HasTech(chosen->m_ability))
    {
        int price = m_tech[m_chosen].m_price;
        if (player->GetMoney() >= price && !m_tech[m_chosen].m_isBlocked)
        {
            player->RequestTechChange(m_tech[m_chosen].m_ability, 1, price, slot);
            if (g_gameClock->GetExactTime() > m_nextSound)
            {
                character->PlayEffect(shop->m_techEffect);
                m_nextSound = shop->m_effectPause + g_gameClock->GetExactTime();
            }
        }
        else
            character->PlayEffect(shop->m_failedEffect);
    }
    else
    {
        if (slot != -1)
        {
            player->RequestQuickSlot(slot, m_tech[m_chosen].m_ability, -1, -1);
            if (g_gameClock->GetExactTime() > m_nextSound)
            {
                character->PlayEffect(shop->m_abilityEffect);
                m_nextSound = shop->m_effectPause + g_gameClock->GetExactTime();
            }
        }
        else
            character->PlayEffect(shop->m_failedEffect);
    }
}

// On the main page the number opens a page, 5 closes the screen. On the others it chooses an entry, and a second time buys it;
// weapons are bought at once.
// FUNCTION: 00924340 ?OnNumberKey@HUDBuy@sr@@UAE_NPAX@Z
bool HUDBuy::OnNumberKey(void* key)
{
    if (!m_isVisible)
        return false;
    int old = m_chosen;
    m_chosen = (int)key - 1;
    humanPlayer* player = m_window->GetPlayer().Get();
    if (!WrapChoice(player))
        return false;
    Adept::WSoundManager* sounds = g_soundManager;
    switch (m_page)
    {
    case kPageMain:
        switch (m_chosen)
        {
        case 3:
            m_page = kPagePlayers;
            if (sounds)
                sounds->Play(m_playersSound.GetText(), 0);
            break;
        case 0:
            m_page = kPageWeapons;
            if (sounds)
                sounds->Play(m_weaponsSound.GetText(), 0);
            break;
        case 1:
            m_page = kPageMagic;
            if (sounds)
                sounds->Play(m_magicSound.GetText(), 0);
            break;
        case 2:
            m_page = kPageTech;
            if (sounds)
                sounds->Play(m_techSound.GetText(), 0);
            break;
        case 4:
            player->Vf3A();
            break;
        }
        m_chosen = 0;
        break;
    case kPageWeapons:
        BuyChosenWeapon(kCommandSelectMenu);
        break;
    case kPageMagic:
        if (old == m_chosen)
            BuyChosenMagic(kCommandSelectMenu);
        break;
    case kPageTech:
        if (old == m_chosen)
            BuyChosenTech(kCommandSelectMenu);
        break;
    }
    return false;
}

// Chooses the row at this point of the screen. True when there is one that can be chosen.
// FUNCTION: 009249f0 ?ChooseClicked@HUDBuy@sr@@AAE_NMMPAV?$WalkableList@UBuyArea@sr@@@2@@Z
bool HUDBuy::ChooseClicked(float x, float y, Areas* areas)
{
    int i = 0;
    Areas::Walk walk;
    for (walk = areas->GetWalk(); !walk.IsAtEnd(); walk.Next(), ++i)
    {
        const BuyArea& area = walk.Get();
        if ((double)x >= area.m_left && (double)x <= area.m_right && (double)y >= area.m_top && (double)y <= area.m_bottom)
        {
            m_chosen = i;
            return WrapChoice(m_window->GetPlayer().Get());
        }
    }
    return false;
}

// The same without an answer, for a mouse that is only moved.
// FUNCTION: 00924ab0 ?ChooseAt@HUDBuy@sr@@AAEXMMPAV?$WalkableList@UBuyArea@sr@@@2@@Z
void HUDBuy::ChooseAt(float x, float y, Areas* areas)
{
    int i = 0;
    Areas::Walk walk;
    for (walk = areas->GetWalk(); !walk.IsAtEnd(); walk.Next(), ++i)
    {
        const BuyArea& area = walk.Get();
        if ((double)x >= area.m_left && (double)x <= area.m_right && (double)y >= area.m_top && (double)y <= area.m_bottom)
        {
            m_chosen = i;
            WrapChoice(m_window->GetPlayer().Get());
            return;
        }
    }
}

// All buttons and keys while the screen is open: choose, buy, go back, close, and the hot keys. True: nobody else gets it.
// FUNCTION: 00925110 ?OnButton@HUDBuy@sr@@UAE_NHMM_N@Z
bool HUDBuy::OnButton(int button, float unknown1, float unknown2, bool isUnknown3)
{
    if (!m_isVisible)
        return false;
    Adept::WSoundManager* sounds = g_soundManager;
    humanPlayer* player = m_window->GetPlayer().Get();
    switch (button)
    {
    case kCommandMoveX:
    case kCommandMoveY:
        return true;
    case kCommandSwitchWeapons:
    case kCommandDropWeapon:
    case kCommandHotSlotCycleUp:
    case kCommandHotSlotCycleDown:
    case kCommandKeyboardDropWeapon:
        return false;
    case kCommandPurchaseAmmo:
        BuyAmmo();
        break;
    case kCommandActivateBindingSlot1:
    case kCommandActivateBindingSlot2:
    case kCommandActivateBindingSlot3:
    case kCommandSelectMenu:
        if (button == kCommandSelectMenu && m_window->UsesOtherTexts() && isUnknown3)
        {
            m_window->GetPlayer().Get()->GetControls().Get()->GetProfile();
            float x = m_pointer.x;
            float y = m_pointer.y;
            if (FindButton(x, y, true))
                return true;
            switch (m_page)
            {
            case kPageMain:
                if (!ChooseClicked(x, y, &m_mainAreas))
                    return true;
                break;
            case kPagePlayers:
                if (!ChooseClicked(x, y, &m_playerAreas))
                    return true;
                break;
            case kPageWeapons:
                if (!ChooseClicked(x, y, &m_weaponAreas))
                    return true;
                break;
            case kPageMagic:
                if (!ChooseClicked(x, y, &m_magicAreas))
                    return true;
                break;
            case kPageTech:
                if (!ChooseClicked(x, y, &m_techAreas))
                    return true;
                break;
            }
        }
        switch (m_page)
        {
        case kPageMain:
            if (!m_window->UsesOtherTexts() || button == kCommandSelectMenu)
            {
                switch (m_chosen)
                {
                case 3:
                    m_page = kPagePlayers;
                    if (sounds)
                        sounds->Play(m_playersSound.GetText(), 0);
                    break;
                case 0:
                    m_page = kPageWeapons;
                    if (sounds)
                        sounds->Play(m_weaponsSound.GetText(), 0);
                    break;
                case 1:
                    m_page = kPageMagic;
                    if (sounds)
                        sounds->Play(m_magicSound.GetText(), 0);
                    break;
                case 2:
                    m_page = kPageTech;
                    if (sounds)
                        sounds->Play(m_techSound.GetText(), 0);
                    break;
                case 4:
                    player->Vf3A();
                    break;
                }
                m_chosen = 0;
            }
            break;
        case kPageWeapons:
            BuyChosenWeapon(button);
            break;
        case kPageMagic:
            BuyChosenMagic(button);
            break;
        case kPageTech:
            BuyChosenTech(button);
            break;
        }
        break;
    case kCommandMoveUp:
    case kCommandMenuUp:
        --m_chosen;
        WrapChoice(player);
        if (sounds)
            sounds->Play(m_chooseSound.GetText(), 0);
        break;
    case kCommandMoveDown:
    case kCommandMenuDown:
        ++m_chosen;
        WrapChoice(player);
        if (sounds)
            sounds->Play(m_chooseSound.GetText(), 0);
        break;
    case kCommandGiftMenu:
        if (m_page == kPagePlayers)
            GiveMoney(button);
        break;
    case kCommandBuy:
    case kCommandPause:
        player->Vf3A();
        break;
    case kCommandCancelMenu:
        if (!m_page)
            player->Vf3A();
        else
        {
            switch (m_page)
            {
            case kPagePlayers:
                m_chosen = 3;
                break;
            case kPageWeapons:
                m_chosen = 0;
                break;
            case kPageMagic:
                m_chosen = 1;
                break;
            case kPageTech:
                m_chosen = 2;
                break;
            }
            m_page = kPageMain;
            if (sounds)
                sounds->Play(m_backSound.GetText(), 0);
        }
        break;
    }
    return true;
}

// The place that it gets does not count; the pointer comes from the controls of the player.
// FUNCTION: 00925590 ?OnMouseMoved@HUDBuy@sr@@UAE_NMM_N@Z
bool HUDBuy::OnMouseMoved(float x, float y, bool isMouse)
{
    if (!m_isVisible)
        return false;
    humanPlayer* player = m_window->GetPlayer().Get();
    if (!isMouse)
        return player->HasSwappedSticks();
    ControllerProfile* profile = player->GetControls().Get()->GetProfile();
    float pointerX = profile->m_cursor.x;
    float pointerY = profile->m_cursor.y;
    int old = m_chosen;
    m_pointer.x = pointerX;
    m_pointer.y = pointerY;
    FindButton(x, y, false);
    switch (m_page)
    {
    case kPageMain:
        ChooseAt(pointerX, pointerY, &m_mainAreas);
        break;
    case kPagePlayers:
        ChooseAt(pointerX, pointerY, &m_playerAreas);
        break;
    case kPageWeapons:
        ChooseAt(pointerX, pointerY, &m_weaponAreas);
        break;
    case kPageMagic:
        ChooseAt(pointerX, pointerY, &m_magicAreas);
        break;
    case kPageTech:
        ChooseAt(pointerX, pointerY, &m_techAreas);
        break;
    }
    if (m_chosen != old)
    {
        Adept::WSoundManager* sounds = g_soundManager;
        if (sounds)
            sounds->Play(m_chooseSound.GetText(), 0);
    }
    return true;
}
}

// Copies of small functions and templates that the exe has of its own.
// INLINE: 00924500 ?GetWalk@?$WalkableList@UBuyArea@sr@@@sr@@QAE?AVWalk@12@XZ
