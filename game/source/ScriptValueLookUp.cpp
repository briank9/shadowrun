// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ScriptValueLookUp.cpp - the name is ours, the exe does not give the original one away.
// What the texts in the scripts of a mission stand for. The functions are at 0x00585920-0x00588845 in the exe.
// CHECKED ELSEWHERE: 005c8520 (cl sees here that SetText throws nothing; in the files that only use ScriptValue.h)
#include "GameMemory.h"
#include "ScriptValue.h"
#include "AdeptEntityManager.h"
#include "AdeptPlayer.h"
#include "AIEntity.h"
#include "Application.h"
#include "AreaOfOperation.h"
#include "Encounter.h"
#include "FirstPlayerCharacter.h"
#include "GaiaGameType.h"
#include "LocatorObject.h"
#include "MissCineCoreAI.h"
#include "MoverAI.h"
#include "NamedObjects.h"
#include "Platoon.h"
#include "ScriptStringTable.h"
#include "Squad.h"
#include "Stream.h"
#include "TeamId.h"
#include "Trigger.h"
#include "WorldAI.h"

extern "C" __declspec(dllimport) int    __cdecl iswdigit(unsigned short character);
extern "C" __declspec(dllimport) double __cdecl _wtof(const wchar_t* text);

// The place of a character in the text, -1 when it is not there.
// FUNCTION: 00586360 ?IndexOf@SharedWString@@QBEH_W@Z
int SharedWString::IndexOf(wchar_t character) const
{
    if (m_text)
    {
        unsigned length = wcsnlen(m_text, 0x7fffffff);
        for (unsigned i = 0; i < length; i++)
        {
            if (m_text[i] == character)
                return i;
        }
    }
    return -1;
}

// The last one.
// FUNCTION: 005863a0 ?LastIndexOf@SharedWString@@QBEH_W@Z
int SharedWString::LastIndexOf(wchar_t character) const
{
    if (m_text)
    {
        for (int i = wcsnlen(m_text, 0x7fffffff) - 1; i != -1; i--)
        {
            if (m_text[i] == character)
                return i;
        }
    }
    return -1;
}

// How often a character stands in the text, which must not be empty.
// FUNCTION: 005863f0 ?Count@SharedWString@@QBEH_W@Z
int SharedWString::Count(wchar_t character) const
{
    int count = 0;
    unsigned length = wcsnlen(GetText(), 0x7fffffff);
    if (length > 0)
    {
        const wchar_t* text = GetText();
        do
        {
            if (*text == character)
                count++;
            text++;
            length--;
        } while (length != 0);
    }
    return count;
}

// The words that the game has added.
namespace sr
{
float GetScriptNumber(int word, int number);                           // 0x0076ec00  always 0
void  SetScriptNumber(int word, int number, float value);              // 0x0076ec10  does nothing
void  ListScriptCharacters(int word, int number, ObjectList<gaia::AI>* list);        // 0x0076ec20  does nothing
int   FindScriptWord(const SharedWString& text);                       // 0x0076ec50
int   ReadScriptNumber(void* unused, int count, wchar_t** words);      // 0x0076ed00
void  ListScriptObjects(int word, int number, ObjectList<Adept::Entity>* list);      // 0x0076eda0
Adept::Receiver* FindScriptObject(int word, int number);               // 0x0076f800
}

namespace IO
{
// FUNCTION: 00585c50 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABVScriptValue@gaia@@@Z
Stream* WriteValue(Stream* stream, const gaia::ScriptValue& value)
{
    WriteValue(stream, value.GetRawText());
    return stream;
}

// FUNCTION: 00586460 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAVScriptValue@gaia@@@Z
Stream* ReadValue(Stream* stream, gaia::ScriptValue& value)
{
    SharedWString text;
    ReadValue(stream, text);
    value.SetText(text);
    return stream;
}
}

namespace gaia
{
// A text of the game mode in the language of the player, by its name; 0 when the mode has no table of texts.
// FUNCTION: 00585920 ?FindText@gaiaGameType@gaia@@QAEPB_WABVSharedWString@@@Z
const wchar_t* gaiaGameType::FindText(const SharedWString& name) { return m_texts ? m_texts->FindText(name) : 0; }

// FUNCTION: 00585950 ?SetPlainNumber@ScriptValue@gaia@@QAEXM@Z
void ScriptValue::SetPlainNumber(float number)
{
    m_kind = kValueNumber;
    m_number = number;
    m_text = L"";
}

// FUNCTION: 00585c70 ?SetText@ScriptValue@gaia@@QAEXABVSharedWString@@@Z
void ScriptValue::SetText(const SharedWString& text)
{
    m_text = text;
    m_variable = 0;
    m_property = 0;
    m_kind = kValueUnknown;
}

// The word in front of a property of several players says how their numbers become one.
// FUNCTION: 00585cf0 ?FindSummary@ScriptValue@gaia@@AAE?AW4ScriptValueSummary@2@ABVSharedWString@@@Z
ScriptValueSummary ScriptValue::FindSummary(const SharedWString& word)
{
    if (wcscmp(word.GetText(), L"min") == 0)
        return kSummaryMin;
    if (wcscmp(word.GetText(), L"max") == 0)
        return kSummaryMax;
    return wcscmp(word.GetText(), L"average") != 0 ? kSummarySum : kSummaryAverage;
}

// FUNCTION: 00585dd0 ?GetKindOf@ScriptValue@gaia@@AAE?AW4ScriptValueKind@2@PBVReceiver@Adept@@@Z
ScriptValueKind ScriptValue::GetKindOf(const Adept::Receiver* object)
{
    if (object == 0)
        return kValueUnknown;
    if (object->IsA(Encounter::s_class))
        return kValueEncounter;
    if (object->IsA(Platoon::s_class))
        return kValuePlatoon;
    if (object->IsA(Squad::s_class))
        return kValueSquad;
    if (object->IsA(AI::s_class))
        return kValueCharacter;
    if (object->IsA(AreaOfOperation::s_class))
        return kValueArea;
    if (object->IsA(Adept::Entity::s_class))
        return kValueObject;
    if (object->IsA(Trigger::s_class))
        return kValueTrigger;
    if (object->IsA(LocatorObject::s_class))
        return kValueLocator;
    if (object->IsA(Adept::GameType::s_class))
        return kValueGameType;
    return object->IsA(Node::s_class) ? kValueNode : kValueUnknown;
}

// What stands behind %parameter% says which of the characters are meant.
// FUNCTION: 00585f00 ?FindFilter@ScriptValue@gaia@@AAE?AW4ScriptValueFilter@2@ABVSharedWString@@@Z
ScriptValueFilter ScriptValue::FindFilter(const SharedWString& word)
{
    if (word.IsBlank())
        return kFilterNone;
    if (!wcsncmp(word.GetText(), L"!players", 8))
        return kFilterNotPlayers;
    if (!wcsncmp(word.GetText(), L"players", 7))
        return kFilterPlayers;
    if (!wcsncmp(word.GetText(), L"!ai", 3))
        return kFilterNotAI;
    return !wcsncmp(word.GetText(), L"ai", 2) ? kFilterAI : kFilterNone;
}

// FUNCTION: 00585fa0 ?SetString@ScriptValue@gaia@@QAEXABVSharedWString@@@Z
void ScriptValue::SetString(const SharedWString& text)
{
    m_kind = kValueText;
    m_string = text;
    m_text = L"";
}

// FUNCTION: 005864f0 ??0ScriptValue@gaia@@QAE@ABVSharedWString@@@Z
ScriptValue::ScriptValue(const SharedWString& text) { SetText(text); }

// FUNCTION: 00586510 ??0ScriptValue@gaia@@QAE@XZ
ScriptValue::ScriptValue() { SetText(L""); }

// FUNCTION: 005865c0 ??0ScriptValue@gaia@@QAE@ABV01@@Z
ScriptValue::ScriptValue(const ScriptValue& other) { SetText(other.m_text); }

// FUNCTION: 005865e0 ??1ScriptValue@gaia@@QAE@XZ
ScriptValue::~ScriptValue() {}

// ORIGINAL BUG: for a number the property keeps its old text. The callers give an empty one.
// FUNCTION: 00586640 ?Split@ScriptValue@gaia@@ABEXAAVSharedWString@@0@Z
void ScriptValue::Split(SharedWString& object, SharedWString& property) const
{
    if (m_text.IsBlank())
    {
        object = L"";
        property = L"";
        return;
    }
    if (iswdigit(m_text.GetText()[0]))
    {
        object = m_text;
        return;
    }
    int dot = m_text.IndexOf(L'.');
    if (dot == -1)
    {
        object = m_text;
        property = L"";
        return;
    }
    object = m_text;
    object.MakeOwnCopy();
    object.GetBuffer()[dot] = 0;
    property = m_text.GetText() + dot + 1;
}

// The words that need no object, then the names of the objects. A name without its folder is looked for near the owner.
// FUNCTION: 00586700 ?FindObject@ScriptValue@gaia@@AAEPAVReceiver@Adept@@ABVSharedWString@@AAW4ScriptValueKind@2@PAV34@@Z
Adept::Receiver* ScriptValue::FindObject(const SharedWString& name, ScriptValueKind& kind, Adept::Receiver* owner)
{
    kind = GetKindOf(owner);
    if (name.IsBlank())
        return owner;
    if (!(name != L"localplayers"))
    {
        kind = kValueLocalPlayers;
        return 0;
    }
    if (!(name != L"players"))
    {
        kind = kValuePlayers;
        return 0;
    }
    if (!(name != L"humanplayers"))
    {
        kind = kValueHumanPlayers;
        return 0;
    }
    if (!(name != L"string"))
    {
        kind = kValueText;
        return 0;
    }
    if (!(name != L"difficulty"))
    {
        kind = kValueDifficulty;
        return 0;
    }
    if (!(name != L"gametype"))
    {
        kind = kValueGameType;
        return 0;
    }
    if (iswdigit(name.GetText()[0]))
    {
        kind = kValueNumber;
        return 0;
    }
    if (wcscmp(name.GetText(), L"%parameter%") == 0)
    {
        kind = kValueParameter;
        return 0;
    }
    m_scriptWord = sr::FindScriptWord(name);
    if (m_scriptWord)
    {
        kind = kValuePlayerGroup;
        return 0;
    }
    Adept::Receiver* found = g_namedObjects->Find(name, false);
    Adept::Receiver* object = found;
    if (found)
    {
        if (found->IsA(Adept::Entity::s_class))
        {
            Adept::Receiver* entity = found;
            found = ((Adept::Entity*)found)->GetAI().Get();
            if (!found)
                found = entity;
        }
        kind = GetKindOf(found);
        return found;
    }
    int numSlashes = name.Count(L'\\');
    int numColons = name.Count(L':');
    if (numSlashes == 3 && numColons == 0)
    {
        int last = name.LastIndexOf(L'\\');
        SharedWString squadName(name);
        squadName.MakeOwnCopy();
        squadName.GetBuffer()[last] = 0;
        Squad* squad = (Squad*)g_namedObjects->Find(squadName, false);
        if (!squad)
        {
            kind = kValueUnknown;
            return 0;
        }
        object = squad->FindMember(name);
        if (object)
        {
            kind = GetKindOf(object);
            return object;
        }
    }
    switch (kind)
    {
    case kValueCharacter:
        if (!name.Count(L'\\'))
        {
            SharedWString path;
            path = *((AI*)owner)->GetName();
            path += L"\\";
            path += name.GetText();
            object = g_namedObjects->Find(path, false);
        }
        kind = GetKindOf(object);
        return object;
    case kValueEncounter:
    {
        Adept::Receiver* member = ((Encounter*)owner)->FindByPath(name);
        kind = GetKindOf(member);
        return member;
    }
    case kValuePlatoon:
    {
        Adept::Receiver* member = ((Platoon*)owner)->FindByPath(name);
        kind = GetKindOf(member);
        return member;
    }
    default:
        return 0;
    }
}

// For the players the first one is asked.
// FUNCTION: 005873c0 ?FindProperty@ScriptValue@gaia@@AAEHPAVAI@2@W4ScriptValueKind@2@ABVSharedWString@@AAH@Z
int ScriptValue::FindProperty(AI* object, ScriptValueKind kind, const SharedWString& name, int& property)
{
    switch (kind)
    {
    case kValuePlayers:
    case kValueLocalPlayers:
    case kValueHumanPlayers:
    {
        ObjectList<AI> players;
        ListCharacters(&players, kind == kValueLocalPlayers, kind == kValueHumanPlayers);
        property = -2;
        if (players.IsEmpty())
            return 0;
        return players.GetAt(0)->GetPropertyId(name, property);
    }
    case kValueCharacter:
    case kValuePlatoon:
        return object->GetPropertyId(name, property);
    case kValueEncounter:
    case kValueSquad:
        return object->GetPropertyId(name, property);
    case kValueGameType:
        return g_gameType->FindValue(name, property);
    case kValueObject:
    case kValueNumber:
    case kValueArea:
    case kValueTrigger:
    case kValueLocator:
    case kValueParameter:
    case kValueNode:
    case kValuePlayerGroup:
    case kValueText:
        property = 0;
        return 0;
    case kValueDifficulty:
        return 0;
    default:
        property = 0;
        return 0;
    }
}

// FUNCTION: 005875b0 ?GetFromPlayers@ScriptValue@gaia@@AAEMABHHH@Z
float ScriptValue::GetFromPlayers(const int& property, int summary, int variable)
{
    ObjectList<AI> players;
    float result = 0.0f;
    ListCharacters(&players, m_kind == kValueLocalPlayers, m_kind == kValueHumanPlayers);
    if (summary == kSummaryMin)
        result = FLT_MAX;
    int count = players.GetCount();
    for (int i = 0; i < count; i++)
    {
        float number = players.GetAt(i)->GetProperty(property, variable);
        if (summary == kSummaryMin && number < result)
            result = number;
        else if (summary == kSummaryMax && number > result)
            result = number;
        else if (summary == kSummarySum)
            result = number;
        else
            result = number + result;
    }
    if (count != 0 && summary == kSummaryAverage)
        result = result / (float)count;
    return result;
}

// FUNCTION: 00587730 ?SetForPlayers@ScriptValue@gaia@@AAEXABHHMH@Z
void ScriptValue::SetForPlayers(const int& property, int summary, float number, int variable)
{
    ObjectList<AI> players;
    ListCharacters(&players, m_kind == kValueLocalPlayers, m_kind == kValueHumanPlayers);
    int count = players.GetCount();
    for (int i = 0; i < count; i++)
        players.GetAt(i)->SetProperty(property, number, variable);
}

// Works out what the text stands for and keeps the result.
// FUNCTION: 00587810 ?Resolve@ScriptValue@gaia@@AAEXPAVReceiver@Adept@@@Z
void ScriptValue::Resolve(Adept::Receiver* owner)
{
    SharedWString object;
    SharedWString property;
    Split(object, property);
    Adept::Receiver* found = FindObject(object, m_kind, owner);
    m_object = (AI*)found;
    m_variable = FindProperty((AI*)found, m_kind, property, m_property);
    ScriptValueKind kind = m_kind;
    if (kind == kValueText)
        m_string = g_gameType ? ((gaiaGameType*)g_gameType)->FindText(property) : 0;
    else if (kind == kValuePlayers || kind == kValueHumanPlayers || kind == kValueLocalPlayers)
        m_summary = FindSummary(object);
    else if (kind == kValueParameter)
        m_filter = FindFilter(property);
    else if (kind == kValuePlayerGroup)
        m_scriptNumber = sr::ReadScriptNumber(&object, m_scriptWord, (wchar_t**)&property);
    if (m_kind == kValueNumber)
        m_number = (float)_wtof(object.GetText());
}

// The timers of the mission or of the scene to which the owner belongs. Without one the first timer of the world.
// FUNCTION: 005879b0 ?GetTimer@ScriptValue@gaia@@QAEPAVTimer@2@PAVAI@2@@Z
Timer* ScriptValue::GetTimer(AI* owner)
{
    if (m_kind == kValueUnknown)
        Resolve(owner);
    AI* object = m_object.LookUp();
    Timer* timer;
    if (object->IsA(WorldAI::s_class))
    {
        WorldAI* world = (WorldAI*)object;
        int property = m_property;
        if (property >= WorldAI::kPropertyTimer1 && property < WorldAI::kPropertyTimer1 + WorldAI::kNumTimers)
            return &world->m_timers[property - WorldAI::kPropertyTimer1];
        timer = &world->m_worldTimer;
        if (property != WorldAI::kPropertyWorldTimer)
            return &world->m_timers[0];
    }
    else if (object->IsA(MissCineCoreAI::s_class))
    {
        MissCineCoreAI* core = (MissCineCoreAI*)object;
        int property = m_property;
        if (property >= MissCineCoreAI::kPropertyTimer1 && property < MissCineCoreAI::kPropertyTimer1 + MissCineCoreAI::kNumTimers)
            return &core->m_timers[property - MissCineCoreAI::kPropertyTimer1];
        timer = &core->m_coreTimer;
        if (property != MissCineCoreAI::kPropertyCoreTimer)
            return &core->m_timers[0];
    }
    else
        timer = &g_worldAI->m_timers[0];
    return timer;
}

// FUNCTION: 00587ab0 ?GetNumber@ScriptValue@gaia@@QAEMPAVAI@2@@Z
float ScriptValue::GetNumber(AI* owner)
{
    if (m_kind == kValueUnknown)
        Resolve(owner);
    switch (m_kind)
    {
    case kValuePlayers:
    case kValueLocalPlayers:
    case kValueHumanPlayers:
        if (m_property == -2)
        {
            m_kind = kValueUnknown;
            return 0.0f;
        }
        return GetFromPlayers(m_property, m_summary, m_variable);
    default:
        return 0.0f;
    case kValueCharacter:
    {
        AI* object = m_object.Get();
        if (object->GetSquad().Get() != 0 || object->GetName()->IsBlank())
            m_kind = kValueUnknown;
        return object->GetProperty(m_property, m_variable);
    }
    case kValueEncounter:
    case kValuePlatoon:
    case kValueSquad:
        return m_object.Get()->GetProperty(m_property, m_variable);
    case kValueDifficulty:
    {
        TeamId team(m_property);
        return g_application->GetFactor(0, team);
    }
    case kValueGameType:
        return g_gameType->GetValue(m_property, m_variable);
    case kValueNumber:
        return m_number;
    case kValuePlayerGroup:
        return sr::GetScriptNumber(m_scriptWord, m_scriptNumber);
    }
}

// FUNCTION: 00587c10 ?SetNumber@ScriptValue@gaia@@QAEXMPAVAI@2@@Z
void ScriptValue::SetNumber(float number, AI* owner)
{
    if (m_kind == kValueUnknown)
        Resolve(owner);
    switch (m_kind)
    {
    case kValuePlayers:
    case kValueLocalPlayers:
    case kValueHumanPlayers:
        if (m_property == -2)
        {
            m_kind = kValueUnknown;
            return;
        }
        SetForPlayers(m_property, m_summary, number, m_variable);
        return;
    case kValueCharacter:
    {
        AI* object = m_object.Get();
        if (object->GetSquad().Get() != 0 || object->GetName()->IsBlank())
            m_kind = kValueUnknown;
        object->SetProperty(m_property, number, m_variable);
        return;
    }
    case kValueEncounter:
    case kValuePlatoon:
    case kValueSquad:
        m_object.Get()->SetProperty(m_property, number, m_variable);
        return;
    case kValuePlayerGroup:
        sr::SetScriptNumber(m_scriptWord, m_scriptNumber, number);
        return;
    }
}

// FUNCTION: 00587d40 ?GetKind@ScriptValue@gaia@@QAE?AW4ScriptValueKind@2@PAVAI@2@@Z
ScriptValueKind ScriptValue::GetKind(AI* owner)
{
    if (m_kind == kValueUnknown)
        Resolve(owner);
    return m_kind;
}

// Vf37 of a character most likely says whether he belongs to a player: the words of the filter fit to that.
// FUNCTION: 00587d60 ?CollectCharacters@ScriptValue@gaia@@QAEXAAV?$ObjectList@VAI@gaia@@@@PAVReceiver@Adept@@@Z
void ScriptValue::CollectCharacters(ObjectList<AI>& characters, Adept::Receiver* owner)
{
    if (m_kind == kValueUnknown)
        Resolve(owner);
    AI* object = m_object.LookUp();
    switch (m_kind)
    {
    case kValuePlayerGroup:
        sr::ListScriptCharacters(m_scriptWord, m_scriptNumber, &characters);
        break;
    case kValueCharacter:
        characters += object;
        break;
    case kValuePlayers:
    case kValueLocalPlayers:
    case kValueHumanPlayers:
        ListCharacters(&characters, m_kind == kValueLocalPlayers, m_kind == kValueHumanPlayers);
        break;
    case kValueEncounter:
    {
        ObjectList<AI>::Iterator i(object->GetMembers());
        while (AI* platoon = i.Get())
        {
            ++i;
            ObjectList<AI>::Iterator j(platoon->GetMembers());
            while (AI* squad = j.Get())
            {
                ++j;
                ObjectList<AI>::Iterator k(squad->GetMembers());
                while (AI* member = k.Get())
                {
                    characters.AddHandle(member ? member->GetHandle() : 0);
                    ++k;
                }
            }
        }
        break;
    }
    case kValuePlatoon:
    {
        ObjectList<AI>::Iterator i(object->GetMembers());
        while (AI* squad = i.Get())
        {
            ++i;
            ObjectList<AI>::Iterator j(squad->GetMembers());
            while (AI* member = j.Get())
            {
                characters.AddHandle(member ? member->GetHandle() : 0);
                ++j;
            }
        }
        break;
    }
    case kValueSquad:
    {
        ObjectList<AI>::Iterator i(object->GetMembers());
        while (AI* member = i.Get())
        {
            characters += member;
            ++i;
        }
        break;
    }
    case kValueParameter:
        if (owner->IsA(Trigger::s_class))
        {
            ObjectList<AI> causes;
            ((Trigger*)owner)->CollectCauseCharacters(causes);
            ObjectList<AI>::Iterator i(causes);
            while (AI* character = i.Get())
            {
                ++i;
                switch (m_filter)
                {
                case kFilterNotPlayers:
                    if (!character->Vf37())
                        characters += character;
                    break;
                case kFilterPlayers:
                    if (character->Vf37())
                        characters += character;
                    break;
                default:
                    characters += character;
                    break;
                }
            }
        }
        break;
    }
}

// Adds the characters of the players, or the objects that have set the trigger off, to a list.
// FUNCTION: 005881c0 ?CollectObjects@ScriptValue@gaia@@QAEXAAV?$ObjectList@VEntity@Adept@@@@PAVReceiver@Adept@@@Z
void ScriptValue::CollectObjects(ObjectList<Adept::Entity>& objects, Adept::Receiver* owner)
{
    if (m_kind == kValueUnknown)
        Resolve(owner);
    switch (m_kind)
    {
    case kValuePlayerGroup:
        sr::ListScriptObjects(m_scriptWord, m_scriptNumber, &objects);
        return;
    case kValuePlayers:
    case kValueLocalPlayers:
    case kValueHumanPlayers:
    {
        ObjectList<Adept::Player>::Iterator i(g_entityManager->GetPlayers());
        while (Adept::Player* player = i.Get())
        {
            ++i;
            if (m_kind != kValuePlayers && !player->Vf13())
                continue;
            if (m_kind == kValueHumanPlayers && !player->IsHuman())
                continue;
            Adept::Entity* character = player->GetCharacter().LookUp();
            if (character)
                objects += character;
        }
        break;
    }
    case kValueParameter:
        if (owner->IsA(Trigger::s_class))
        {
            ObjectList<Adept::Entity> causes;
            ((Trigger*)owner)->CollectCauses(causes);
            ObjectList<Adept::Entity>::Iterator i(causes);
            while (Adept::Entity* cause = i.Get())
            {
                ++i;
                if (cause->IsA(Adept::Entity::s_class))
                    objects += cause;
                else if (cause->IsA(MoverAI::s_class))
                    objects += ((MoverAI*)cause)->GetEntity()->GetCharacterHandle().Get();
            }
        }
        break;
    }
}

// FUNCTION: 00588410 ?GetText@ScriptValue@gaia@@QAE?AVSharedWString@@PAVAI@2@@Z
SharedWString ScriptValue::GetText(AI* owner)
{
    if (m_kind == kValueUnknown)
        Resolve(owner);
    if (m_kind != kValueText)
        return L"";
    return m_string;
}

// The first of the players.
static __forceinline AI* GetFirstPlayer(const ScriptValueKind& kind)
{
    ObjectList<AI> players;
    ListCharacters(&players, kind == kValueLocalPlayers, kind == kValueHumanPlayers);
    if (players.GetCount() != 0)
        return players.GetAt(0);
    return 0;
}

// FUNCTION: 00588470 ?GetObject@ScriptValue@gaia@@QAEPAVReceiver@Adept@@PAVAI@2@@Z
Adept::Receiver* ScriptValue::GetObject(AI* owner)
{
    if (m_kind == kValueUnknown)
        Resolve(owner);
    AI* object = m_object.LookUp();
    switch (m_kind)
    {
    case kValuePlayerGroup:
        return sr::FindScriptObject(m_scriptWord, m_scriptNumber);
    case kValuePlayers:
    case kValueLocalPlayers:
    case kValueHumanPlayers:
        return GetFirstPlayer(m_kind);
    case kValueObject:
        return object;
    case kValueCharacter:
        return object;
    case kValueEncounter:
        return object;
    case kValuePlatoon:
        return object;
    case kValueSquad:
        return object;
    case kValueArea:
        return object;
    case kValueTrigger:
        return object;
    case kValueLocator:
        return object;
    case kValueNode:
        return object;
    case kValueUnknown:
        return 0;
    case kValueNumber:
        return 0;
    case kValueParameter:
        return 0;
    case kValueDifficulty:
        return 0;
    case kValueText:
        return 0;
    case kValueGameType:
        return 0;
    default:
        return 0;
    }
}

// For a character that is wanted as an object it is the object that he moves.
// FUNCTION: 005887e0 ?GetObjectOfKind@ScriptValue@gaia@@QAEPAVReceiver@Adept@@PAVAI@2@W4ScriptValueKind@2@@Z
Adept::Receiver* ScriptValue::GetObjectOfKind(AI* owner, ScriptValueKind kind)
{
    Adept::Receiver* object = GetObject(owner);
    if (!object)
        return 0;
    if (object->IsA(MoverAI::s_class) && kind == kValueObject)
        return ((MoverAI*)object)->GetEntity()->GetCharacterHandle().Get();
    return kind == GetKindOf(object) ? object : 0;
}
}

// Functions of the C++ library and small functions of the headers that the exe has with these ones.
// INLINE: 00585bf0 ?GetMembers@AI@gaia@@QAEAAV?$ObjectList@VAI@gaia@@@@XZ
// INLINE: 00586c70 ??0Iterator@?$ObjectList@VAI@gaia@@@@QAE@AAV1@@Z
// INLINE: 00587210 ??0?$ObjectList@VAI@gaia@@@@QAE@XZ
// INLINE: 00587230 ??Y?$ObjectList@VAI@gaia@@@@QAEAAV0@PBVAI@gaia@@@Z
