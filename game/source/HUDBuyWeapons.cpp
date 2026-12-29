// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDBuyWeapons.cpp - the name is ours, the exe does not give the original one away.
// The buy screen: the page of the weapons. The function is at 0x0092aa20-0x0092cf1b in the exe.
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
// The list of the weapons with their prices, and what the chosen one can do.
// FUNCTION: 0092aa20 ?DrawWeapons@HUDBuy@sr@@AAEXUCopiedPlace@2@PAVBuyMenu@2@PAVhumanPlayer@2@PAVBiped@2@PAVGameType@Adept@@@Z
void HUDBuy::DrawWeapons(CopiedPlace offset, BuyMenu* menu, humanPlayer* player, Biped* character, Adept::GameType* game)
{
    Vec2 way;
    int count = (int)m_weapons.size();
    if (m_chosen < 0)
        m_chosen = count - 1;
    if (m_chosen >= count)
        m_chosen = 0;
    Vec2 scale;
    scale.x = m_scale.x;
    scale.y = m_scale.y;
    Vec2 origin;
    m_window->LayoutPoint(m_weaponPlace, m_weaponHorizontal, m_weaponVertical, origin, scale);
    const float& x = offset.x;
    origin.x += x;
    origin.y = offset.y + origin.y;
    BuyBitmaps::Walk walk;
    for (walk = m_weaponBitmaps.GetWalk(); !walk.IsAtEnd(); walk.Next())
        walk.Get()->Draw(origin, scale, m_window, m_weaponHorizontal, m_weaponVertical, -1.0f);
    {
        Vec2 place;
        way = m_weaponMoney.m_place;
        way *= scale;
        place.SetSum(origin, way);
        {
            ScriptValues values;
            values.push_back(gaia::ScriptValue());
            values[0].SetPlainNumber((float)player->m_money.GetByParts());
            SharedWString text = FillPlaceholders(m_window->m_text025.GetText(), values, 0);
            {
                const Vec4& color = m_window->GetColor(m_weaponMoney.m_color);
                m_window->DrawText(m_weaponMoney.m_font, place, text, color, 1, 1.0f);
            }
        }
        {
            ScriptValues values;
            values.push_back(gaia::ScriptValue());
            const BuyWeapon& chosen = m_weapons[m_chosen];
            values[0].SetString(chosen.m_name);
            way = m_weaponSelection.m_place;
            way *= scale;
            place.SetSum(origin, way);
            SharedWString text = FillPlaceholders(m_window->m_text046.GetText(), values, 0);
            const Vec4& color = m_window->GetColor(m_weaponSelection.m_color);
            m_window->DrawText(m_weaponSelection.m_font, place, text, color, 2, 1.0f);
        }
        way = m_weaponCaption.m_place;
        way *= scale;
        place.SetSum(origin, way);
        {
            SharedWString text = m_window->m_text045.GetText();
            const Vec4& color = m_window->GetColor(m_weaponCaption.m_color);
            m_window->DrawText(m_weaponCaption.m_font, place, text, color, 0, 1.0f);
        }
        way = m_weaponTitle.m_place;
        way *= scale;
        place.SetSum(origin, way);
        {
            SharedWString text = m_window->m_text042.GetText();
            const Vec4& color = m_window->GetColor(m_weaponTitle.m_color);
            m_window->DrawText(m_weaponTitle.m_font, place, text, color, 0, 1.0f);
        }
        way = m_weaponBack.m_place;
        way *= scale;
        place.SetSum(origin, way);
        if (m_isOnBack)
        {
            SharedWString text = m_window->m_text043.GetText();
            const Vec4& color = m_window->GetColor(m_chosenColor);
            m_window->DrawText(m_weaponBack.m_font, place, text, color, 0, 1.0f);
        }
        else
        {
            SharedWString text = m_window->m_text043.GetText();
            const Vec4& color = m_window->GetColor(m_weaponBack.m_color);
            m_window->DrawText(m_weaponBack.m_font, place, text, color, 0, 1.0f);
        }
        way = m_weaponClose.m_place;
        way *= scale;
        place.SetSum(origin, way);
        if (m_isOnClose)
        {
            SharedWString text = m_window->m_text044.GetText();
            const Vec4& color = m_window->GetColor(m_chosenColor);
            m_window->DrawText(m_weaponClose.m_font, place, text, color, 1, 1.0f);
        }
        else
        {
            SharedWString text = m_window->m_text044.GetText();
            const Vec4& color = m_window->GetColor(m_weaponClose.m_color);
            m_window->DrawText(m_weaponClose.m_font, place, text, color, 1, 1.0f);
        }
    }
    Vec2 row;
    way = m_weaponListPlace;
    way *= scale;
    row.SetSum(origin, way);
    m_weaponAreas.Resize(8);
    // Row -1 is the header.
    for (int i = -1; i < 8; ++i)
    {
        if (i == -1)
        {
            Vec2 left;
            way = m_weaponNameHeaderPlace;
            way *= scale;
            left.SetSum(row, way);
            Vec2 right;
            way = m_weaponPriceHeaderPlace;
            way *= scale;
            right.SetSum(row, way);
            {
                SharedWString text = menu->m_text68.GetText();
                const Vec4& color = m_window->GetColor(m_weaponHeaderColor);
                m_window->DrawText(m_weaponHeaderFont, left, text, color, 0, 1.0f);
            }
            {
                SharedWString text = menu->m_text98.GetText();
                const Vec4& color = m_window->GetColor(m_weaponHeaderColor);
                m_window->DrawText(m_weaponHeaderFont, right, text, color, 1, 1.0f);
            }
        }
        else
        {
            if (i == m_chosen)
            {
                bool has = false, blocked = false;
                if (player->HasWeaponOfType(m_weapons[i].m_weapon))
                {
                    has = true;
                    if (player->m_money.GetByParts() < m_weapons[i].m_ammoPrice || m_weapons[i].m_isBlocked)
                        blocked = true;
                }
                else
                {
                    if (player->m_money.GetByParts() < m_weapons[i].m_price || m_weapons[i].m_isBlocked)
                        blocked = true;
                }
                if (has)
                    DrawBitmaps(m_weaponChosenOwnedBitmaps, row, scale, m_window);
                else if (blocked)
                    DrawBitmaps(m_weaponBlockedBitmaps, row, scale, m_window);
                else
                    DrawBitmaps(m_weaponChosenBitmaps, row, scale, m_window);
            }
            else if (i < (int)m_weapons.size() && player->HasWeaponOfType(m_weapons[i].m_weapon))
            {
                DrawBitmaps(m_weaponOwnedBitmaps, row, scale, m_window);
            }
            if (i < (int)m_weapons.size())
            {
                int nameColor;
                int priceColor;
                bool unavailable = false;
                if (player->HasWeaponOfType(m_weapons[i].m_weapon))
                {
                    nameColor = i == m_chosen ? m_chosenOwnedColor : m_ownedColor;
                    if (m_weapons[i].m_ammoPrice < 0)
                    {
                        unavailable = true;
                        priceColor = i == m_chosen ? m_chosenOwnedColor : m_ownedColor;
                    }
                    else if (!character->NeedsAmmoFor(m_weapons[i].m_weapon))
                    {
                        unavailable = true;
                        priceColor = i == m_chosen ? m_chosenOwnedColor : m_ownedColor;
                    }
                    else if (player->m_money.GetByParts() >= m_weapons[i].m_ammoPrice && m_weapons[i].m_isBlocked != 1)
                    {
                        priceColor = i == m_chosen ? m_chosenColor : m_normalColor;
                    }
                    else
                    {
                        priceColor = m_blockedColor;
                    }
                }
                else
                {
                    if (player->m_money.GetByParts() >= m_weapons[i].m_price && !m_weapons[i].m_isBlocked)
                    {
                        if (i == m_chosen)
                            nameColor = priceColor = m_chosenColor;
                        else
                            nameColor = priceColor = m_normalColor;
                    }
                    else
                    {
                        nameColor = priceColor = m_blockedColor;
                    }
                }
                SharedWString cost;
                SharedWString name;
                Vec2 left;
                way = m_weaponNamePlace;
                way *= scale;
                left.SetSum(row, way);
                Vec2 right;
                way = m_weaponPricePlace;
                way *= scale;
                right.SetSum(row, way);
                if (player->HasWeaponOfType(m_weapons[i].m_weapon) && m_weapons[i].m_ammoPrice >= 0)
                {
                    name = m_weapons[i].m_name;
                    if (m_weapons[i].m_isBlocked)
                        cost = m_window->m_text018.GetText();
                    else if (unavailable)
                        Format(cost, m_window->m_text061.GetText());
                    else
                        Format(cost, L"%s $%d", m_window->m_text062.GetText(), m_weapons[i].m_ammoPrice);
                    {
                        const Vec4& color = m_window->GetColor(nameColor);
                        m_window->DrawText(m_listFont, left, name, color, 0, 1.0f);
                    }
                    {
                        const Vec4& color = m_window->GetColor(priceColor);
                        m_window->DrawText(m_listFont, right, cost, color, 1, 1.0f);
                    }
                }
                else
                {
                    name = m_weapons[i].m_name;
                    if (m_weapons[i].m_isBlocked)
                        cost = m_window->m_text018.GetText();
                    else if (unavailable)
                        Format(cost, L"");
                    else
                        Format(cost, L"$%d", m_weapons[i].m_price);
                    {
                        const Vec4& color = m_window->GetColor(nameColor);
                        m_window->DrawText(m_listFont, left, name, color, 0, 1.0f);
                    }
                    {
                        const Vec4& color = m_window->GetColor(priceColor);
                        m_window->DrawText(m_listFont, right, cost, color, 1, 1.0f);
                    }
                }
                float x = left.x + m_weaponRowAreaPlace.x * scale.x;
                float y = left.y + m_weaponRowAreaPlace.y * scale.y;
                m_weaponAreas[i] = BuyArea(x, y, x + m_weaponRowAreaSize.x * scale.x, y + m_weaponRowAreaSize.y * scale.y);
            }
        }
        way = m_weaponRowStep;
        way *= scale;
        row.SetSum(row, way);
    }
    WeaponModel* model = m_weapons[m_chosen].m_model.Get();
    if (!model)
        return;
    Vec2 detail;
    way = m_weaponDetailPlace;
    way *= scale;
    detail.SetSum(origin, way);
    DrawBitmaps(walk, m_weaponDetailBitmaps, detail, scale, m_window);
    Vec2 icon;
    way = m_weaponIconPlace;
    way *= scale;
    icon.SetSum(detail, way);
    HUDWeapon* weapons = (HUDWeapon*)m_window->FindPanel(15);
    HUDBitmap* bitmap = weapons->GetIconForBuying(m_weapons[m_chosen].m_kind);
    if (bitmap)
        bitmap->Draw(icon, scale, m_window, 0, 0, -1.0f);
    Vec2 first;
    way = m_weaponRating1TextPlace;
    way *= scale;
    first.SetSum(detail, way);
    Vec2 second;
    way = m_weaponRating2TextPlace;
    way *= scale;
    second.SetSum(detail, way);
    Vec2 third;
    way = m_weaponRating3TextPlace;
    way *= scale;
    third.SetSum(detail, way);
    Vec2 fourth;
    way = m_weaponRating4TextPlace;
    way *= scale;
    fourth.SetSum(detail, way);
    Vec2 fifth;
    way = m_weaponAmmoTextPlace;
    way *= scale;
    fifth.SetSum(detail, way);
    {
        SharedWString text = menu->m_text84.GetText();
        const Vec4& color = m_window->GetColor(m_weaponDetailColor);
        m_window->DrawText(m_weaponDetailFont, first, text, color, 0, 1.0f);
    }
    {
        SharedWString text = menu->m_text88.GetText();
        const Vec4& color = m_window->GetColor(m_weaponDetailColor);
        m_window->DrawText(m_weaponDetailFont, second, text, color, 0, 1.0f);
    }
    {
        SharedWString text = menu->m_text8C.GetText();
        const Vec4& color = m_window->GetColor(m_weaponDetailColor);
        m_window->DrawText(m_weaponDetailFont, third, text, color, 0, 1.0f);
    }
    {
        SharedWString text = menu->m_text90.GetText();
        const Vec4& color = m_window->GetColor(m_weaponDetailColor);
        m_window->DrawText(m_weaponDetailFont, fourth, text, color, 0, 1.0f);
    }
    if (m_weapons[m_chosen].m_maxReserve > 0)
    {
        SharedWString text = menu->m_text94.GetText();
        const Vec4& color = m_window->GetColor(m_weaponDetailColor);
        m_window->DrawText(m_weaponDetailFont, fifth, text, color, 0, 1.0f);
    }
    // Four ratings and the ammunition, each as a row of marks. Not empty and not full stay visible for the ammunition.
    for (int k = 0; k < 5; ++k)
    {
        int filled = 0, total = 0;
        Vec2 place;
        switch (k)
        {
        case 0:
            way = m_weaponRating1Place;
            way *= scale;
            place.SetSum(detail, way);
            filled = model->m_shopMarks1;
            total = m_weaponNumMarks;
            break;
        case 1:
            way = m_weaponRating2Place;
            way *= scale;
            place.SetSum(detail, way);
            filled = model->m_shopMarks2;
            total = m_weaponNumMarks;
            break;
        case 2:
            way = m_weaponRating3Place;
            way *= scale;
            place.SetSum(detail, way);
            filled = model->m_shopMarks3;
            total = m_weaponNumMarks;
            break;
        case 3:
            way = m_weaponRating4Place;
            way *= scale;
            place.SetSum(detail, way);
            filled = model->m_shopMarks4;
            total = m_weaponNumMarks;
            break;
        case 4:
            way = m_weaponAmmoPlace;
            way *= scale;
            place.SetSum(detail, way);
            if (m_weapons[m_chosen].m_maxReserve == -1)
            {
                filled = total = 0;
            }
            else
            {
                total = m_weaponNumMarks;
                if (player->HasWeaponOfType(m_weapons[m_chosen].m_weapon))
                {
                    int maximum = m_weapons[m_chosen].m_clipSize + m_weapons[m_chosen].m_maxReserve;
                    float current = (float)player->GetOwnedWeaponRounds(m_weapons[m_chosen].m_weapon);
                    filled = (int)(current / (float)m_weapons[m_chosen].m_maxReserve * (float)total);
                    if (filled > total)
                        filled = total;
                    if (current > 0 && filled == 0)
                        filled = 1;
                    if (current != (float)maximum && filled == total)
                        filled = total - 1;
                }
                else
                {
                    filled = 0;
                }
            }
            break;
        }
        for (int j = 0; j < total; ++j)
        {
            if (filled <= j)
            {
                DrawBitmaps(walk, m_weaponEmptyMarkBitmaps, place, scale, m_window);
            }
            else
            {
                DrawBitmaps(walk, m_weaponMarkBitmaps, place, scale, m_window);
            }
            way = m_weaponMarkStep;
            way *= scale;
            place.SetSum(place, way);
        }
    }
}
}

// Copies of small functions and templates that the exe has of its own.
// INLINE: 0091f100 ??$_Fill@PAUBuyArea@sr@@U12@@std@@YAXPAUBuyArea@sr@@0ABU12@@Z
// INLINE: 0091f1e0 ??$_Copy_backward_opt@PAUBuyArea@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUBuyArea@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0091f2a0 ?Get@ShopReference@sr@@QBEPAVBuyMenu@2@XZ
// INLINE: 0091f940 ??$fill@PAUBuyArea@sr@@U12@@std@@YAXPAUBuyArea@sr@@0ABU12@@Z
// INLINE: 0091f980 ??$_Move_backward_opt@PAUBuyArea@sr@@PAU12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAUBuyArea@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0091f9c0 ??$_Uninit_fill_n@PAUBuyArea@sr@@IU12@V?$HeapAllocator@UBuyArea@sr@@@@@std@@YAXPAUBuyArea@sr@@IABU12@AAV?$HeapAllocator@UBuyArea@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00922900 ?allocate@?$HeapAllocator@UBuyArea@sr@@@@QAEPAUBuyArea@sr@@I@Z
// INLINE: 00922bf0 ??$_Unchecked_move_backward@PAUBuyArea@sr@@PAU12@@stdext@@YAPAUBuyArea@sr@@PAU12@00@Z
// INLINE: 00922c30 ??$unchecked_uninitialized_fill_n@PAUBuyArea@sr@@IU12@V?$HeapAllocator@UBuyArea@sr@@@@@stdext@@YAXPAUBuyArea@sr@@IABU12@AAV?$HeapAllocator@UBuyArea@sr@@@@@Z
// INLINE: 00923ca0 ??0Walk@?$WalkableList@PAVHUDBitmap@sr@@@sr@@QAE@PAV12@@Z
// INLINE: 00923eb0 ?_Ufill@?$vector@UBuyArea@sr@@V?$HeapAllocator@UBuyArea@sr@@@@@std@@IAEPAUBuyArea@sr@@PAU34@IABU34@@Z
// INLINE: 00924c50 ?_Insert_n@?$vector@UBuyArea@sr@@V?$HeapAllocator@UBuyArea@sr@@@@@std@@IAEXV?$_Vector_iterator@UBuyArea@sr@@V?$HeapAllocator@UBuyArea@sr@@@@@2@IABUBuyArea@sr@@@Z
// INLINE: 00925780 ?resize@?$vector@UBuyArea@sr@@V?$HeapAllocator@UBuyArea@sr@@@@@std@@QAEXIUBuyArea@sr@@@Z
// INLINE: 009259f0 ?clear@?$vector@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@QAEXXZ
// INLINE: 00925a20 ?resize@?$vector@UBuyArea@sr@@V?$HeapAllocator@UBuyArea@sr@@@@@std@@QAEXI@Z
// INLINE: 00925e50 ?Resize@?$WalkableList@UBuyArea@sr@@@sr@@QAEXI@Z
