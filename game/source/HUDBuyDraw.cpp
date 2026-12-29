// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDBuyDraw.cpp - the name is ours, the exe does not give the original one away.
// The buy screen: drawing its pages. The functions are at 0x0092a1b0-0x00934013 in the exe.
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
// A picture in the color that the buy screen gives it, and one in its own color.
static __forceinline void DrawIcon(HUDBitmap* const& icon, const Vec2& place, const Vec2& scale, const Vec4& color,
                                   const int& horizontal, const int& vertical, HUDWindow* const& window)
{
    icon->Draw(place, scale, color, horizontal, vertical, window, -1.0f);
}

static __forceinline void DrawIcon(HUDBitmap* const& icon, const Vec2& place, const Vec2& scale, HUDWindow* const& window,
                                   const int& horizontal, const int& vertical)
{
    icon->Draw(place, scale, window, horizontal, vertical, -1.0f);
}

// The first page: the money, the title, and the four entries (weapons, magic, tech, players).
// FUNCTION: 0092a1b0 ?DrawMain@HUDBuy@sr@@AAEXUCopiedPlace@2@PAVBuyMenu@2@PAVhumanPlayer@2@PAVBiped@2@PAVGameType@Adept@@@Z
void HUDBuy::DrawMain(CopiedPlace offset, BuyMenu* menu, humanPlayer* player, Biped* character, Adept::GameType* game)
{
    Vec2 way;
    int count = m_mainIcons.size();
    if (m_chosen < 0)
        m_chosen = 3;
    if (m_chosen >= 4)
        m_chosen = 0;
    Vec2 scale;
    scale.Set(m_scale);
    Vec2 origin;
    m_window->LayoutPoint(m_mainPlace, m_mainHorizontal, m_mainVertical, origin, scale);
    const float& x = offset.x;
    const float& y = offset.y;
    origin.x += x;
    origin.y += y;
    BuyBitmaps::Walk walk;
    for (walk = m_mainBitmaps.GetWalk(); !walk.IsAtEnd(); walk.Next())
        walk.Get()->Draw(origin, scale, m_window, m_mainHorizontal, m_mainVertical, -1.0f);
    Vec2 row;
    m_window->LayoutPoint(m_mainListPlace, m_mainListHorizontal, m_mainListVertical, row, scale);
    row += offset;
    m_mainAreas.Resize(count);
    for (int i = 0; i < count; i += 2)
    {
        int entry = i / 2;
        if (entry == m_chosen)
        {
            {
                const Vec4& color = m_window->GetColor(m_mainChosenColor);
                DrawIcon(m_mainIcons[i], origin, scale, color, m_mainHorizontal, m_mainVertical, m_window);
            }
            {
                const Vec4& color = m_window->GetColor(m_mainIconColor);
                DrawIcon(m_mainIcons[i + 1], origin, scale, color, m_mainHorizontal, m_mainVertical, m_window);
            }
            const Vec4& color = m_window->GetColor(m_chosenColor);
            const SharedWString& name = m_pageNames[entry];
            m_window->DrawText(m_mainFont, row, name, color, 2, 1.0f);
        }
        else
        {
            DrawIcon(m_mainIcons[i], origin, scale, m_window, m_mainHorizontal, m_mainVertical);
            DrawIcon(m_mainIcons[i + 1], origin, scale, m_window, m_mainHorizontal, m_mainVertical);
            const Vec4& color = m_window->GetColor(m_normalColor);
            const SharedWString& name = m_pageNames[entry];
            m_window->DrawText(m_mainFont, row, name, color, 2, 1.0f);
        }
        float x = row.x + m_mainAreaPlace.x * scale.x;
        float y = row.y + m_mainAreaPlace.y * scale.y;
        m_mainAreas[entry] = BuyArea(x, y, x + m_mainAreaSize.x * scale.x, y + m_mainAreaSize.y * scale.y);
        row.x += m_mainStep.x * scale.x;
        row.y += scale.y * m_mainStep.y;
    }
    {
        SharedWString text;
        way = m_mainMoney.m_place;
        way *= scale;
        Vec2 place;
        place.SetSum(origin, way);
        ScriptValues values;
        values.push_back(gaia::ScriptValue());
        values[0].SetPlainNumber((float)player->m_money.GetByParts());
        text = FillPlaceholders(m_window->m_text025.GetText(), values, 0);
        {
            const Vec4& color = m_window->GetColor(m_mainMoney.m_color);
            m_window->DrawText(m_mainMoney.m_font, place, text, color, 1, 1.0f);
        }
        way = m_mainTitle.m_place;
        way *= scale;
        place.SetSum(origin, way);
        {
            SharedWString title = m_window->m_text026.GetText();
            const Vec4& color = m_window->GetColor(m_mainTitle.m_color);
            m_window->DrawText(m_mainTitle.m_font, place, title, color, 0, 1.0f);
        }
    }
}

// Asks once for the lists of the shop, looks for the player, his character and the shop, and draws the page that is open.
// FUNCTION: 00933e40 ?Draw@HUDBuy@sr@@UAEXXZ
void HUDBuy::Draw()
{
    HUDElement::Draw();
    humanPlayer* player = m_window->GetPlayer().LookUp();
    if (!player)
        return;
    if (!m_isVisible)
        return;
    if (m_window->UsesOtherTexts())
        SetCursorState(1);
    if (!m_isFilled)
    {
        Fill();
        if (!m_isFilled)
            return;
    }
    Vec2 offset = m_place;
    Biped* character = player->GetBiped().Get();
    if (!character)
        return;
    srGameType* game = (srGameType*)g_gameType;
    BuyMenu* menu = ((const NodeReference<BuyMenu>&)game->GetShop()).GetByCall();
    if (!menu)
        return;
    switch (m_page)
    {
    case kPageMain:
        DrawMain(offset, menu, player, character, game);
        return;
    case kPagePlayers:
        DrawPlayers(offset, menu, player, character, game);
        return;
    case kPageWeapons:
        DrawWeapons(offset, menu, player, character, game);
        return;
    case kPageMagic:
        DrawMagic(offset, menu, player, character, game);
        return;
    case kPageTech:
        DrawTech(offset, menu, player, character, game);
        return;
    }
}
}
