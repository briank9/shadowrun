// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDBuyPlayers.cpp - the name is ours, the exe does not give the original one away.
// The buy screen: the list of the players of the team. The function is at 0x009316c0-0x009331df in the exe.
#include "GameMemory.h"
#include "HUDBuy.h"
#include "AdeptGameType.h"
#include "HUDWeapon.h"
#include "HUDWindow.h"
#include "PCWindow.h"
#include "PlaceholderText.h"
#include "SrBiped.h"
#include "SrBuyMenu.h"
#include "SrGameType.h"
#include "SrPlayer.h"
#include "Team.h"

namespace sr
{
// Draws all bitmaps of a list with their middle at a place (DrawBitmaps puts their corner there).
static __forceinline void DrawCentered(BuyBitmaps::Walk& walk, BuyBitmaps& bitmaps, const Vec2& place, const Vec2& scale, HUDWindow*& window)
{
    for (walk = bitmaps.GetWalk(); !walk.IsAtEnd(); walk.Next())
        walk.Get()->Draw(place, scale, window, kHUDCenter, kHUDCenter, -1.0f);
}

// The players of the team with their magic, tech and weapons, so that the player can give one of them money.
// FUNCTION: 009316c0 ?DrawPlayers@HUDBuy@sr@@AAEXUCopiedPlace@2@PAVBuyMenu@2@PAVhumanPlayer@2@PAVBiped@2@PAVGameType@Adept@@@Z
void HUDBuy::DrawPlayers(CopiedPlace offset, BuyMenu* menu, humanPlayer* player, Biped* character, Adept::GameType* game)
{
    srGameType* gameType = (srGameType*)game;
    Adept::Team* team = gameType->FindTeam(player->GetTeam());
    int count = gameType->CountPlayers(team);
    if (m_chosen < 0)
        m_chosen = count - 1;
    if (m_chosen >= count)
        m_chosen = 0;
    m_players.clear();
    Vec2 scale;
    scale.Set(m_scale);
    Vec2 row;
    m_window->LayoutPoint(m_playersPlace, m_playersHorizontal, m_playersVertical, row, scale);
    row += offset;
    BuyBitmaps::Walk walk;
    for (walk = m_playersBitmaps.GetWalk(); !walk.IsAtEnd(); walk.Next())
        walk.Get()->Draw(row, scale, m_window, m_playersHorizontal, m_playersVertical, -1.0f);
    {
        SharedWString text;
        Vec2 way;
        Vec2 place;
        way = m_playersMoney.m_place;
        way *= scale;
        place.SetSum(row, way);
        ScriptValues values;
        values.push_back(gaia::ScriptValue());
        values[0].SetPlainNumber((float)player->m_money.Get());
        text = FillPlaceholders(m_window->m_text025.GetText(), values, 0);
        {
            const Vec4& color = m_window->GetColor(m_playersMoney.m_color);
            m_window->DrawText(m_playersMoney.m_font, place, text, color, 1, 1.0f);
        }
        way = m_playersCaption.m_place;
        way *= scale;
        place.SetSum(row, way);
        {
            SharedWString text = m_window->m_text031.GetText();
            const Vec4& color = m_window->GetColor(m_playersCaption.m_color);
            m_window->DrawText(m_playersCaption.m_font, place, text, color, 0, 1.0f);
        }
        way = m_playersTitle.m_place;
        way *= scale;
        place.SetSum(row, way);
        {
            SharedWString text = m_window->m_text027.GetText();
            const Vec4& color = m_window->GetColor(m_playersTitle.m_color);
            m_window->DrawText(m_playersTitle.m_font, place, text, color, 0, 1.0f);
        }
        way = m_playersBack.m_place;
        way *= scale;
        place.SetSum(row, way);
        if (m_isOnBack)
        {
            SharedWString text = m_window->m_text028.GetText();
            const Vec4& color = m_window->GetColor(m_chosenColor);
            m_window->DrawText(m_playersBack.m_font, place, text, color, 0, 1.0f);
        }
        else
        {
            SharedWString text = m_window->m_text028.GetText();
            const Vec4& color = m_window->GetColor(m_playersBack.m_color);
            m_window->DrawText(m_playersBack.m_font, place, text, color, 0, 1.0f);
        }
        way = m_playersClose.m_place;
        way *= scale;
        place.SetSum(row, way);
        if (m_isOnClose)
        {
            SharedWString text = m_window->m_text030.GetText();
            const Vec4& color = m_window->GetColor(m_chosenColor);
            m_window->DrawText(m_playersClose.m_font, place, text, color, 1, 1.0f);
        }
        else
        {
            SharedWString text = m_window->m_text030.GetText();
            const Vec4& color = m_window->GetColor(m_playersClose.m_color);
            m_window->DrawText(m_playersClose.m_font, place, text, color, 1, 1.0f);
        }
        way = m_playersGive.m_place;
        way *= scale;
        place.SetSum(row, way);
        {
            ScriptValues values;
            values.push_back(gaia::ScriptValue());
            values[0].SetPlainNumber((float)menu->m_giftSize);
            text = FillPlaceholders(m_window->m_text029.GetText(), values, 0);
            if (m_isOnGive)
            {
                const Vec4& color = m_window->GetColor(m_chosenColor);
                m_window->DrawText(m_playersGive.m_font, place, text, color, 1, 1.0f);
            }
            else
            {
                const Vec4& color = m_window->GetColor(m_playersGive.m_color);
                m_window->DrawText(m_playersGive.m_font, place, text, color, 1, 1.0f);
            }
        }
    }
    m_window->LayoutPoint(m_playersListPlace.m_place, m_playersListPlace.m_horizontal, m_playersListPlace.m_vertical, row, scale);
    row += offset;
    m_playerAreas.Resize(8);
    for (int i = -1; i < 8; ++i)
    {
        // Row -1 is the header. Players who left the match are not counted.
        srPlayer* member = 0;
        if (i != -1)
        {
            ObjectList<Adept::Player>::Iterator scan(team->GetPlayers());
            int n = 0;
            while (srPlayer* entry = (srPlayer*)scan.Get())
            {
                ++scan;
                if (!entry->m_isAbandoned)
                {
                    if (n == i)
                    {
                        member = entry;
                        break;
                    }
                    ++n;
                }
            }
        }
        if (i == -1)
        {
            DrawCentered(walk, m_playersHeaderBitmaps, row, scale, m_window);
        }
        else if (i == m_chosen)
        {
            DrawCentered(walk, m_playersChosenBitmaps, row, scale, m_window);
        }
        else if (!member)
        {
            DrawCentered(walk, m_playersEmptyBitmaps, row, scale, m_window);
        }
        else
        {
            DrawCentered(walk, m_playersRowBitmaps, row, scale, m_window);
        }
        if (i != -1)
        {
            m_players.push_back(ObjectHandle<srPlayer>(member));
            if (member)
            {
                Vec2 way;
                Vec2 namePos;
                way = m_playersNamePlace;
                way *= scale;
                namePos.SetSum(row, way);
                Vec2 secondPos;
                way = m_playersTechPlace;
                way *= scale;
                secondPos.SetSum(row, way);
                Vec2 firstPos;
                way = m_playersMagicPlace;
                way *= scale;
                firstPos.SetSum(row, way);
                Vec2 primaryPos;
                way = m_playersWeaponPlace;
                way *= scale;
                primaryPos.SetSum(row, way);
                Vec2 secondaryPos;
                way = m_playersOtherWeaponPlace;
                way *= scale;
                secondaryPos.SetSum(row, way);
                if (i == m_chosen)
                {
                    const Vec4& color = m_window->GetColor(m_chosenColor);
                    m_window->DrawText(m_listFont, namePos, member->m_name, color, 0, 1.0f);
                }
                else
                {
                    const Vec4& color = m_window->GetColor(m_normalColor);
                    m_window->DrawText(m_listFont, namePos, member->m_name, color, 0, 1.0f);
                }
                float x = namePos.x + m_playersRowAreaPlace.x * scale.x;
                float y = namePos.y + m_playersRowAreaPlace.y * scale.y;
                m_playerAreas[i] = BuyArea(x, y, x + m_playersRowAreaSize.x * scale.x, y + m_playersRowAreaSize.y * scale.y);
                Vec2 magicScale;
                Vec2 techScale;
                Abilities::Walk ability(&m_magic);
                for (; !ability.IsAtEnd(); ability.Next())
                {
                    magicScale.Set(scale);
                    HUDBitmap* icon = m_window->GetMagicIconLarge(ability.Get().m_ability);
                    if (!icon)
                    {
                        icon = m_window->GetMagicIconSmall(ability.Get().m_ability);
                        magicScale.x = m_smallIconScale * scale.x;
                        magicScale.y = m_smallIconScale * scale.y;
                    }
                    if (icon)
                    {
                        int iconColor;
                        if (i == m_chosen)
                            iconColor = member->HasMagic(ability.Get().m_ability) ? m_playersChosenOwnedColor : m_playersChosenMissingColor;
                        else
                            iconColor = member->HasMagic(ability.Get().m_ability) ? m_playersOwnedColor : m_playersMissingColor;
                        const Vec4& color = m_window->GetColor(iconColor);
                        icon->Draw(firstPos, magicScale, color, kHUDCenter, kHUDCenter, m_window, -1.0f);
                        firstPos.x += icon->GetSize().x * magicScale.x;
                    }
                }
                ability = m_tech.GetWalk();
                for (; !ability.IsAtEnd(); ability.Next())
                {
                    techScale.Set(scale);
                    HUDBitmap* icon = m_window->GetTechIconLarge(ability.Get().m_ability);
                    if (!icon)
                    {
                        icon = m_window->GetTechIconSmall(ability.Get().m_ability);
                        techScale.x = m_smallIconScale * scale.x;
                        techScale.y = m_smallIconScale * scale.y;
                    }
                    if (icon)
                    {
                        int iconColor;
                        if (i == m_chosen)
                            iconColor = member->HasTech(ability.Get().m_ability) ? m_playersChosenOwnedColor : m_playersChosenMissingColor;
                        else
                            iconColor = member->HasTech(ability.Get().m_ability) ? m_playersOwnedColor : m_playersMissingColor;
                        const Vec4& color = m_window->GetColor(iconColor);
                        icon->Draw(secondPos, techScale, color, kHUDCenter, kHUDCenter, m_window, -1.0f);
                        secondPos.x += icon->GetSize().x * techScale.x;
                    }
                }
                WeaponKind inHand = (WeaponKind)member->GetWeaponInHand();
                WeaponKind other = (WeaponKind)member->GetOtherWeapon();
                HUDWeapon* weapons = (HUDWeapon*)m_window->FindPanel(15);
                HUDBitmap* primary = weapons->GetIconForCarrying(inHand);
                HUDBitmap* secondary = weapons->GetIconForCarrying(other);
                if (!primary)
                    primary = weapons->GetIcon(inHand);
                if (!secondary)
                    secondary = weapons->GetIcon(other);
                if (primary)
                {
                    Vec2 iconScaling;
                    iconScaling.x = m_weaponIconScale * g_hudScale.x;
                    iconScaling.y = m_weaponIconScale * g_hudScale.y;
                    if (i == m_chosen)
                    {
                        const Vec4& color = m_window->GetColor(m_playersChosenOwnedColor);
                        primary->Draw(primaryPos, iconScaling, color, kHUDCenter, kHUDCenter, m_window, -1.0f);
                    }
                    else
                    {
                        const Vec4& color = m_window->GetColor(m_playersOwnedColor);
                        primary->Draw(primaryPos, iconScaling, color, kHUDCenter, kHUDCenter, m_window, -1.0f);
                    }
                }
                if (secondary)
                {
                    Vec2 iconScaling;
                    iconScaling.x = m_weaponIconScale * g_hudScale.x;
                    iconScaling.y = m_weaponIconScale * g_hudScale.y;
                    if (i == m_chosen)
                    {
                        const Vec4& color = m_window->GetColor(m_playersChosenOwnedColor);
                        secondary->Draw(secondaryPos, iconScaling, color, kHUDCenter, kHUDCenter, m_window, -1.0f);
                    }
                    else
                    {
                        const Vec4& color = m_window->GetColor(m_playersOwnedColor);
                        secondary->Draw(secondaryPos, iconScaling, color, kHUDCenter, kHUDCenter, m_window, -1.0f);
                    }
                }
            }
        }
        const Vec2& step = m_playersStep;
        row.x += step.x * scale.x;
        row.y += step.y * scale.y;
    }
    m_window->LayoutPoint(m_playersHeader1.m_place, m_playersHeader1.m_horizontal, m_playersHeader1.m_vertical, row, scale);
    row += offset;
    {
        SharedWString text = m_window->m_text005.GetText();
        const Vec4& color = m_window->GetColor(m_playersHeaderColor);
        m_window->DrawText(m_playersHeaderFont, row, text, color, 0, 1.0f);
    }
    m_window->LayoutPoint(m_playersHeader2.m_place, m_playersHeader2.m_horizontal, m_playersHeader2.m_vertical, row, scale);
    row += offset;
    {
        SharedWString text = m_window->m_text007.GetText();
        const Vec4& color = m_window->GetColor(m_playersHeaderColor);
        m_window->DrawText(m_playersHeaderFont, row, text, color, 0, 1.0f);
    }
    m_window->LayoutPoint(m_playersHeader3.m_place, m_playersHeader3.m_horizontal, m_playersHeader3.m_vertical, row, scale);
    row += offset;
    {
        SharedWString text = m_window->m_text008.GetText();
        const Vec4& color = m_window->GetColor(m_playersHeaderColor);
        m_window->DrawText(m_playersHeaderFont, row, text, color, 0, 1.0f);
    }
    m_window->LayoutPoint(m_playersHeader4.m_place, m_playersHeader4.m_horizontal, m_playersHeader4.m_vertical, row, scale);
    row += offset;
    {
        SharedWString text = m_window->m_text006.GetText();
        const Vec4& color = m_window->GetColor(m_playersHeaderColor);
        m_window->DrawText(m_playersHeaderFont, row, text, color, 0, 1.0f);
    }
}
}

// Copies of small functions and templates that the exe has of its own.
// INLINE: 0091ed90 ?_Xlen@?$vector@V?$ObjectHandle@VsrPlayer@sr@@@@V?$HeapAllocator@V?$ObjectHandle@VsrPlayer@sr@@@@@@@std@@KAXXZ
// INLINE: 009229c0 ?allocate@?$HeapAllocator@V?$ObjectHandle@VsrPlayer@sr@@@@@@QAEPAV?$ObjectHandle@VsrPlayer@sr@@@@I@Z
// INLINE: 00922d90 ??$_Copy_backward_opt@PAV?$ObjectHandle@VsrPlayer@sr@@@@PAV1@Urandom_access_iterator_tag@std@@@std@@YAPAV?$ObjectHandle@VsrPlayer@sr@@@@PAV1@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00923ce0 ??0Walk@?$WalkableList@PAVHUDBitmap@sr@@@sr@@QAE@PAV12@@Z
// INLINE: 00923f20 ??$_Uninit_fill_n@PAV?$ObjectHandle@VsrPlayer@sr@@@@IV1@V?$HeapAllocator@V?$ObjectHandle@VsrPlayer@sr@@@@@@@std@@YAXPAV?$ObjectHandle@VsrPlayer@sr@@@@IABV1@AAV?$HeapAllocator@V?$ObjectHandle@VsrPlayer@sr@@@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00923fa0 ??$_Move_backward_opt@PAV?$ObjectHandle@VsrPlayer@sr@@@@PAV1@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@3@@std@@YAPAV?$ObjectHandle@VsrPlayer@sr@@@@PAV1@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00924520 ?GetWalk@?$WalkableList@UBuyAbility@sr@@@sr@@QAE?AVWalk@12@XZ
// INLINE: 00924670 ??$unchecked_uninitialized_fill_n@PAV?$ObjectHandle@VsrPlayer@sr@@@@IV1@V?$HeapAllocator@V?$ObjectHandle@VsrPlayer@sr@@@@@@@stdext@@YAXPAV?$ObjectHandle@VsrPlayer@sr@@@@IABV1@AAV?$HeapAllocator@V?$ObjectHandle@VsrPlayer@sr@@@@@@@Z
// INLINE: 009246f0 ??$_Unchecked_move_backward@PAV?$ObjectHandle@VsrPlayer@sr@@@@PAV1@@stdext@@YAPAV?$ObjectHandle@VsrPlayer@sr@@@@PAV1@00@Z
// INLINE: 00924c10 ?_Ufill@?$vector@V?$ObjectHandle@VsrPlayer@sr@@@@V?$HeapAllocator@V?$ObjectHandle@VsrPlayer@sr@@@@@@@std@@IAEPAV?$ObjectHandle@VsrPlayer@sr@@@@PAV3@IABV3@@Z
// INLINE: 00925080 ??$_Unchecked_uninitialized_move@PAV?$ObjectHandle@VsrPlayer@sr@@@@PAV1@V?$HeapAllocator@V?$ObjectHandle@VsrPlayer@sr@@@@@@@stdext@@YAPAV?$ObjectHandle@VsrPlayer@sr@@@@PAV1@00AAV?$HeapAllocator@V?$ObjectHandle@VsrPlayer@sr@@@@@@@Z
// INLINE: 009250b0 ??$_Uninit_move@PAVScriptValue@gaia@@PAV12@V?$HeapAllocator@VScriptValue@gaia@@@@U_Undefined_move_tag@std@@@std@@YAPAVScriptValue@gaia@@PAV12@00AAV?$HeapAllocator@VScriptValue@gaia@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00925b60 ?_Insert_n@?$vector@V?$ObjectHandle@VsrPlayer@sr@@@@V?$HeapAllocator@V?$ObjectHandle@VsrPlayer@sr@@@@@@@std@@IAEXV?$_Vector_iterator@V?$ObjectHandle@VsrPlayer@sr@@@@V?$HeapAllocator@V?$ObjectHandle@VsrPlayer@sr@@@@@@@2@IABV?$ObjectHandle@VsrPlayer@sr@@@@@Z
// INLINE: 00928ab0 ?push_back@?$vector@V?$ObjectHandle@VsrPlayer@sr@@@@V?$HeapAllocator@V?$ObjectHandle@VsrPlayer@sr@@@@@@@std@@QAEXABV?$ObjectHandle@VsrPlayer@sr@@@@@Z
