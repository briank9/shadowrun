// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_HUD.cpp - the name is ours, the exe does not give the original one away.
// Script action: shows and hides parts of the HUD, shows texts and pictures in it and puts markers into the world.
// The functions are at 0x00826a90-0x00828442 in the exe.
#include "Action_HUD.h"
#include "ErrorList.h"
#include "SrAI.h"
#include "SrPlayer.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Action_HUD::s_class;

static unsigned short s_versions[] = { 0, 2, 3, 4, 5, 6, 7, 8 };       // 0x011038e0

// FUNCTION: 00826b50 ?UnregisterClass@Action_HUD@sr@@SAXXZ
void Action_HUD::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Saves the settings of the script action for the HUD.
// FUNCTION: 00826d80 ?Save@Action_HUD@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_HUD::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_kind);
        stream->WriteBytes(&m_color, sizeof(m_color));
        IO::Write(stream, m_unknown68);
        IO::Write(stream, m_unknown6C);
        IO::Write(stream, m_unknown70);
        IO::Write(stream, m_unknown74);
        IO::Write(stream, m_firstPicture);
        IO::Write(stream, m_lastPicture);
        IO::Write(stream, m_navPointObject);
        IO::Write(stream, m_navPointIndex);
        IO::Write(stream, m_navPointKind);
        stream->WriteBytes(&m_navPointColor, sizeof(m_navPointColor));
        IO::Write(stream, m_navPointPlace);
        IO::Write(stream, m_navPointText);
        IO::Write(stream, m_textPlace);
        IO::Write(stream, m_text);
        int numValues = m_values.size();
        IO::Write(stream, numValues);
        for (int i = 0; i < numValues; i++)
            IO::Write(stream, m_values[i]);
        IO::Write(stream, m_panel);
        stream->WriteBytes(&m_textColor1, sizeof(m_textColor1));
        stream->WriteBytes(&m_textColor2, sizeof(m_textColor2));
        IO::Write(stream, m_textSize);
        IO::Write(stream, m_otherText);
    }
}

// Shows the text on the HUD of the first player at this machine: as the hint line or in one of the areas for messages.
// FUNCTION: 00826f60 ?ShowText@Action_HUD@sr@@AAEXXZ
void Action_HUD::ShowText()
{
    HUDWindow* window = g_hudRenderer->GetFirstWindow();
    if (!window)
        return;
    switch (m_textPlace)
    {
    case kHintLine:
    {
        gaia::AI* owner = GetOwner().Get();
        HUDSinglePlayer* line = (HUDSinglePlayer*)window->GetHintLine().Get();
        if (line)
        {
            if (window->UsesOtherTexts() && !m_otherText.IsBlank())
                line->SetText(m_otherText.GetText(owner), m_values, owner);
            else
                line->SetText(m_text.GetText(owner), m_values, owner);
        }
        break;
    }
    case kFirstAreaPlain:
    case kFirstArea:
    case kSecondArea:
    case kThirdArea:
    {
        gaia::AI* owner = GetOwner().Get();
        SharedWString text;
        bool usesOtherTexts = window->UsesOtherTexts();
        if (usesOtherTexts && !m_otherText.IsBlank())
            text = FillPlaceholders(m_otherText.GetText(owner), m_values, owner);
        else
            text = FillPlaceholders(m_text.GetText(owner), m_values, owner);
        int area = 0;
        if (m_textPlace == kSecondArea)
            area = 1;
        else if (m_textPlace == kThirdArea)
            area = 2;
        switch (m_kind)
        {
        case kShowText:
            window->AddMessageSimple(area, text, m_textPlace != kFirstAreaPlain, -1.0);
            break;
        case kShowColoredText:
            window->AddMessageStandardSize(area, text, m_textColor1, m_textPlace != kFirstAreaPlain, -1.0);
            break;
        case kShowSizedText:
            window->AddMessage(area, text, m_textColor1, m_textColor2, m_textSize, m_textPlace != kFirstAreaPlain, -1.0);
            break;
        }
        break;
    }
    }
}

// FUNCTION: 00827390 ??0Action_HUD@sr@@QAE@PAVClassData@@@Z
Action_HUD::Action_HUD(ClassData* classData) : gaia::Action(classData)
{
    m_kind = kNone;
    m_panel = kPanelOne;
}

// FUNCTION: 00827470 ??1Action_HUD@sr@@UAE@XZ
// FUNCTION: 00828070 ??_GAction_HUD@sr@@UAEPAXI@Z
Action_HUD::~Action_HUD() {}

// Adds a marker to the HUD of the chosen players, at an object or at a place, and notes its number at the player.
// FUNCTION: 00827530 ?AddNavPoint@Action_HUD@sr@@AAEXXZ
void Action_HUD::AddNavPoint()
{
    ObjectList<gaia::AI> characters;
    CollectCharacters(characters);
    ObjectList<gaia::AI>::Iterator i(characters);
    Adept::Receiver* found = m_navPointObject.GetObjectOfKind(GetOwner().LookUp(), gaia::kValueObject);
    Adept::Receiver* object = 0;
    if (found)
        object = found;
    while (gaia::AI* character = i.Get())
    {
        ++i;
        if (character->Vf37())
        {
            humanPlayer* player = (humanPlayer*)((srAI*)character)->GetPlayer().LookUp();
            HUDNavPoint* navPoints = player->GetNavPoints();
            int number = 0;
            if (navPoints)
                number = navPoints->Add(object, m_navPointText.GetText(GetOwner().LookUp()), m_navPointPlace, m_navPointKind, m_navPointColor);
            player->SetNavPointNumber((unsigned)m_navPointIndex.GetNumber(GetOwner().LookUp()), number);
        }
    }
}

// Removes the marker again that AddNavPoint has made under the same index.
// FUNCTION: 00827820 ?RemoveNavPoint@Action_HUD@sr@@AAEXXZ
void Action_HUD::RemoveNavPoint()
{
    ObjectList<gaia::AI> characters;
    CollectCharacters(characters);
    ObjectList<gaia::AI>::Iterator i(characters);
    while (gaia::AI* character = i.Get())
    {
        ++i;
        if (character->Vf37())
        {
            humanPlayer* player = (humanPlayer*)((srAI*)character)->GetPlayer().LookUp();
            HUDNavPoint* navPoints = player->GetNavPoints();
            int number = player->GetNavPointNumber((int)m_navPointIndex.GetNumber(GetOwner().LookUp()));
            if (navPoints)
                navPoints->Remove(number);
        }
    }
}

// Shows or hides the panel on the HUD of the chosen players.
// FUNCTION: 008279c0 ?SetPanelVisible@Action_HUD@sr@@AAEX_N@Z
void Action_HUD::SetPanelVisible(bool isVisible)
{
    ObjectList<gaia::AI> characters;
    CollectCharacters(characters);
    ObjectList<gaia::AI>::Iterator i(characters);
    while (gaia::AI* character = i.Get())
    {
        ++i;
        if (character->Vf37())
        {
            humanPlayer* player = (humanPlayer*)((srAI*)character)->GetPlayer().LookUp();
            if (player && player->IsA(humanPlayer::s_class))
            {
                HUDWindow* window = player->GetWindow().LookUp();
                if (window)
                    window->FindPanel(m_panel)->SetVisible(isVisible);
            }
        }
    }
}

// Lets the panel on the HUD of the chosen players move to another place and take another color.
// FUNCTION: 00827b60 ?MovePanel@Action_HUD@sr@@AAEXXZ
void Action_HUD::MovePanel()
{
    ObjectList<gaia::AI> characters;
    CollectCharacters(characters);
    ObjectList<gaia::AI>::Iterator i(characters);
    while (gaia::AI* character = i.Get())
    {
        ++i;
        if (character->Vf37())
        {
            humanPlayer* player = (humanPlayer*)((srAI*)character)->GetPlayer().LookUp();
            if (player && player->IsA(humanPlayer::s_class))
            {
                HUDWindow* window = player->GetWindow().LookUp();
                if (window)
                {
                    HUDPanel* panel = window->FindPanel(m_panel);
                    panel->SetTargetPlace(m_unknown68, m_unknown6C, m_unknown70);
                    panel->SetUnknown84(m_lastPicture);
                    panel->SetTargetColor(m_color);
                    panel->StartMove();
                }
            }
        }
    }
}

// Mission script action for the HUD: shows or hides it, a panel of it or the pictures, shows a text, adds or removes a marker in
// the world or moves a panel.
// ORIGINAL BUG: the actions for the pictures do not check whether there is a HUD; without one the game reads from an address near
// 0 and crashes.
// FUNCTION: 00827d70 ?FinishStep@Action_HUD@sr@@UAEXXZ
void Action_HUD::FinishStep()
{
    Action::FinishStep();
    if (m_isDone)
        return;
    HUDSlideShow* slideShow = 0;
    HUDElement* element = g_hudRenderer->GetFirstWindow()->GetSlideShow().Get();
    if (element)
        slideShow = (HUDSlideShow*)element;
    switch (m_kind)
    {
    case kShowHud:
        g_hudRenderer->SetVisible(true);
        break;
    case kHideHud:
        g_hudRenderer->SetVisible(false);
        break;
    case kShowSlideShow:
        slideShow->SetVisible(true);
        break;
    case kHideSlideShow:
        slideShow->SetVisible(false);
        break;
    case kSetSlideShowColor:
        slideShow->SetColor(m_color);
        break;
    case kShowPicture:
        slideShow->ShowPicture(m_firstPicture, m_unknown68, m_unknown70, m_unknown6C);
        break;
    case kHidePicture:
        slideShow->HidePicture();
        break;
    case kShowPictures:
        slideShow->ShowPictures(m_firstPicture, m_lastPicture, m_unknown68, m_unknown70, m_unknown74, m_unknown6C);
        break;
    case kAddNavPoint:
        AddNavPoint();
        break;
    case kRemoveNavPoint:
        RemoveNavPoint();
        break;
    case kShowText:
    case kShowColoredText:
    case kShowSizedText:
        ShowText();
        break;
    case kShowPanel:
        SetPanelVisible(true);
        break;
    case kHidePanel:
        SetPanelVisible(false);
        break;
    case kMovePanel:
        MovePanel();
        break;
    }
    m_isDone = true;
}

// At 0x00828040; the list of functions of the exe does not have it, so nothing checks it.
void* Action_HUD::Create(HandlePool pool) { return new (pool) Action_HUD(s_class); }

// FUNCTION: 008280a0 ?RegisterClass@Action_HUD@sr@@SAXXZ
void Action_HUD::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Action_HUD", Action::s_class, kClassGroupShadowrun, 327, 8, s_versions, Create, 0, 0);
}

// Loads the settings of the script action for the HUD.
// FUNCTION: 008281a0 ?Load@Action_HUD@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_HUD::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(2))
            IO::Read(stream, m_kind);
        if (key.IsFromVersion(3))
        {
            stream->ReadBytes(&m_color, sizeof(m_color));
            IO::Read(stream, m_unknown68);
            IO::Read(stream, m_unknown6C);
            IO::Read(stream, m_unknown70);
            IO::Read(stream, m_unknown74);
            IO::Read(stream, m_firstPicture);
            IO::Read(stream, m_lastPicture);
        }
        if (key.IsFromVersion(4))
        {
            IO::Read(stream, m_navPointObject);
            IO::Read(stream, m_navPointIndex);
            IO::Read(stream, m_navPointKind);
            stream->ReadBytes(&m_navPointColor, sizeof(m_navPointColor));
            IO::Read(stream, m_navPointPlace);
        }
        if (key.IsFromVersion(5))
        {
            IO::Read(stream, m_navPointText);
            IO::Read(stream, m_textPlace);
            IO::Read(stream, m_text);
            int numValues;
            IO::Read(stream, numValues);
            m_values.reserve(numValues);
            for (int i = 0; i < numValues; i++)
            {
                gaia::ScriptValue value;
                IO::Read(stream, value);
                m_values.push_back(value);
            }
        }
        if (key.IsFromVersion(6))
            IO::Read(stream, m_panel);
        if (key.IsFromVersion(7))
        {
            stream->ReadBytes(&m_textColor1, sizeof(m_textColor1));
            stream->ReadBytes(&m_textColor2, sizeof(m_textColor2));
            IO::Read(stream, m_textSize);
        }
        if (key.IsFromVersion(8))
            IO::Read(stream, m_otherText);
    }
}
}

// The exe has a copy of each of these small functions of the containers.
// INLINE: 00827f20 ?reserve@?$vector@VScriptValue@gaia@@V?$HeapAllocator@VScriptValue@gaia@@@@@std@@QAEXI@Z
