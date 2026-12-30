// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrScriptPlayers.cpp - the name is ours, the exe does not give the original one away.
// The special words of the scripts of Shadowrun: the artifact ("%flag%") and what the players have made with their magic and tech
// ("players:tree" and so on). gaia::ScriptValue asks here for the words that it does not know itself.
#include "GameMemory.h"
#include <string.h>
#include <wchar.h>
#include "AIEntity.h"
#include "Entity.h"
#include "NamedObjects.h"
#include "ObjectList.h"
#include "ObjectNames.h"
#include "SharedWStringFormat.h"
#include "SrAI.h"
#include "SrGameType.h"
#include "SrWeapon.h"

#pragma intrinsic(wcscmp)

void ListCharacters(ObjectList<Adept::Entity>* list, bool unknown1, bool unknown2); // 0x005ce2d0  the name is ours

namespace sr
{
enum ScriptWord { kNoScriptWord, kArtifact, kPlayerTree, kPlayerStrangle, kPlayerMinion, kPlayerAntiMagicGrenade };

// FUNCTION: 0076ec00 ?GetScriptNumber@sr@@YAMXZ
float GetScriptNumber() { return 0.0f; }

// Looks whether a text of a script is, or contains, one of the special words. 0: none.
// FUNCTION: 0076ec50 ?FindScriptWord@sr@@YAHABVSharedWString@@@Z
int FindScriptWord(const SharedWString& text)
{
    if (wcscmp(text.GetText(), L"%flag%") == 0)
        return kArtifact;
    if (wcsstr(text.GetText(), L"players:tree"))
        return kPlayerTree;
    if (wcsstr(text.GetText(), L"players:strangle"))
        return kPlayerStrangle;
    if (wcsstr(text.GetText(), L"players:minion"))
        return kPlayerMinion;
    return wcsstr(text.GetText(), L"players:amgrenade") ? kPlayerAntiMagicGrenade : kNoScriptWord;
}

// The number behind such a word, -1 for all.
// FUNCTION: 0076ed00 ?ReadScriptNumber@sr@@YAHPAXHPAPA_W@Z
int ReadScriptNumber(void* unused, int count, wchar_t** words)
{
    switch (count)
    {
    case 1:
        if (wcscmp(words[0], L"all") == 0)
            return -1;
        return _wtoi(words[0]);
    case 2:
    case 3:
    case 4:
    case 5:
        if (wcscmp(words[0], L"all") == 0)
            return -1;
        return _wtoi(words[0]);
    }
    return 0;
}

// Adds the artifact with this number, or the things with this number of all characters, to a list. -1 stands for all.
// FUNCTION: 0076eda0 ?ListScriptObjects@sr@@YAXHHPAV?$ObjectList@VEntity@Adept@@@@@Z
void ListScriptObjects(int word, int number, ObjectList<Adept::Entity>* list)
{
    switch (word)
    {
    case kArtifact:
    {
        srGameType* gameType = (srGameType*)g_gameType;
        if (number == -1)
        {
            int count = gameType->GetNumCarriedThings();
            for (int i = 0; i < count; ++i)
            {
                Weapon* artifact = gameType->GetCarriedThing(i).Get();
                if (artifact)
                    *list += artifact;
            }
        }
        else if (gameType->GetNumCarriedThings() > number)
        {
            Weapon* artifact = gameType->GetCarriedThing(number).Get();
            if (artifact)
                *list += artifact;
        }        break;
    }
    case kPlayerTree:
    {
        ObjectList<Adept::Entity> characters;
        ListCharacters(&characters, false, true);
        int count = characters.GetCount();
        for (int i = 0; i < count; ++i)
        {
            Adept::Entity* character = characters.GetAt(i);
            if (number == -1)
            {
                int numThings = ((srGameType*)g_gameType)->GetMaxObjectsOfCharacter();
                for (int j = 0; j < numThings; ++j)
                {
                    SharedWString name;
                    MakeObjectName(name, L"tree", character, j);
                    Adept::Entity* thing = (Adept::Entity*)g_namedObjects->Find(name, false);
                    if (thing && thing->IsA(Adept::Entity::s_class))
                        *list += thing;
                }
            }
            else
            {
                SharedWString name;
                MakeObjectName(name, L"tree", character, number);
                Adept::Entity* thing = (Adept::Entity*)g_namedObjects->Find(name, false);
                if (thing && thing->IsA(Adept::Entity::s_class))
                    *list += thing;
            }
        }
        break;
    }
    case kPlayerStrangle:
    {
        ObjectList<Adept::Entity> characters;
        ListCharacters(&characters, false, true);
        int count = characters.GetCount();
        for (int i = 0; i < count; ++i)
        {
            Adept::Entity* character = characters.GetAt(i);
            if (number == -1)
            {
                int numThings = ((srGameType*)g_gameType)->GetMaxObjectsOfCharacter();
                for (int j = 0; j < numThings; ++j)
                {
                    SharedWString name;
                    MakeObjectName(name, L"strangle", character, j);
                    Adept::Entity* thing = (Adept::Entity*)g_namedObjects->Find(name, false);
                    if (thing && thing->IsA(Adept::Entity::s_class))
                        *list += thing;
                }
            }
            else
            {
                SharedWString name;
                MakeObjectName(name, L"strangle", character, number);
                Adept::Entity* thing = (Adept::Entity*)g_namedObjects->Find(name, false);
                if (thing && thing->IsA(Adept::Entity::s_class))
                    *list += thing;
            }
        }
        break;
    }
    case kPlayerMinion:
    {
        ObjectList<Adept::Entity> characters;
        ListCharacters(&characters, false, true);
        int count = characters.GetCount();
        for (int i = 0; i < count; ++i)
        {
            Adept::Entity* character = characters.GetAt(i);
            if (number == -1)
            {
                int numThings = ((srGameType*)g_gameType)->GetMaxObjectsOfCharacter();
                for (int j = 0; j < numThings; ++j)
                {
                    SharedWString name;
                    MakeObjectName(name, L"minion", character, j);
                    srAI* thing = (srAI*)g_namedObjects->Find(name, false);
                    if (thing && thing->IsA(srAI::s_class) && thing->GetEntity()->HasCharacter())
                        *list += thing->GetEntity()->GetCharacter();
                }
            }
            else
            {
                SharedWString name;
                MakeObjectName(name, L"minion", character, number);
                srAI* thing = (srAI*)g_namedObjects->Find(name, false);
                if (thing && thing->IsA(srAI::s_class) && thing->GetEntity()->HasCharacter())
                    *list += thing->GetEntity()->GetCharacter();
            }
        }
        break;
    }
    case kPlayerAntiMagicGrenade:
    {
        ObjectList<Adept::Entity> characters;
        ListCharacters(&characters, false, true);
        int count = characters.GetCount();
        for (int i = 0; i < count; ++i)
        {
            Adept::Entity* character = characters.GetAt(i);
            if (number == -1)
            {
                int numThings = ((srGameType*)g_gameType)->GetMaxObjectsOfCharacter();
                for (int j = 0; j < numThings; ++j)
                {
                    SharedWString name;
                    MakeObjectName(name, L"amgrenade", character, j);
                    Adept::Entity* thing = (Adept::Entity*)g_namedObjects->Find(name, false);
                    if (thing && thing->IsA(Adept::Entity::s_class))
                        *list += thing;
                }
            }
            else
            {
                SharedWString name;
                MakeObjectName(name, L"amgrenade", character, number);
                Adept::Entity* thing = (Adept::Entity*)g_namedObjects->Find(name, false);
                if (thing && thing->IsA(Adept::Entity::s_class))
                    *list += thing;
            }
        }
        break;
    }
    }
}

// Only one object: the artifact with this number, or the first one that a character has made with this number.
// FUNCTION: 0076f800 ?FindScriptObject@sr@@YAPAVReceiver@Adept@@HH@Z
Adept::Receiver* FindScriptObject(int word, int number)
{
    switch (word)
    {
    case kArtifact:
        if (number == -1)
            return ((srGameType*)g_gameType)->GetCarriedThing(0).Get();
        return ((srGameType*)g_gameType)->GetCarriedThing(number).Get();
    case kPlayerTree:
    {
        ObjectList<Adept::Entity> characters;
        ListCharacters(&characters, false, true);
        int count = characters.GetCount();
        for (int i = 0; i < count; ++i)
        {
            Adept::Entity* character = characters.GetAt(i);
            SharedWString name;
            Format(name, L"%s:tree%d", character->GetName()->GetText(), number);
            Adept::Receiver* thing = g_namedObjects->Find(name, false);
            if (thing)
                return thing;
        }
        break;
    }
    case kPlayerStrangle:
    {
        ObjectList<Adept::Entity> characters;
        ListCharacters(&characters, false, true);
        int count = characters.GetCount();
        for (int i = 0; i < count; ++i)
        {
            Adept::Entity* character = characters.GetAt(i);
            SharedWString name;
            Format(name, L"%s:strangle%d", character->GetName()->GetText(), number);
            Adept::Receiver* thing = g_namedObjects->Find(name, false);
            if (thing)
                return thing;
        }
        break;
    }
    case kPlayerMinion:
    {
        ObjectList<Adept::Entity> characters;
        ListCharacters(&characters, false, true);
        int count = characters.GetCount();
        for (int i = 0; i < count; ++i)
        {
            Adept::Entity* character = characters.GetAt(i);
            SharedWString name;
            Format(name, L"%s:minion%d", character->GetName()->GetText(), number);
            Adept::Receiver* thing = g_namedObjects->Find(name, false);
            if (thing)
                return thing;
        }
        break;
    }
    case kPlayerAntiMagicGrenade:
    {
        ObjectList<Adept::Entity> characters;
        ListCharacters(&characters, false, true);
        int count = characters.GetCount();
        for (int i = 0; i < count; ++i)
        {
            Adept::Entity* character = characters.GetAt(i);
            SharedWString name;
            Format(name, L"%s:amgrenade%d", character->GetName()->GetText(), number);
            Adept::Receiver* thing = g_namedObjects->Find(name, false);
            if (thing)
                return thing;
        }
        break;
    }
    }
    return 0;
}
}
// INLINE: 0076ec40 ?GetMaxObjectsOfCharacter@srGameType@sr@@QBEHXZ
// INLINE: 0076fcf0 ?GetLoadOutPref@srAI@sr@@QBEPAVLoadOutPref@2@XZ
// INLINE: 0076fd00 ?GetSquadName@srAI@sr@@QBEABVSharedWString@@XZ
// INLINE: 0076fd20 ?GetUnknown4D0@srThreat@sr@@QBE_NXZ
// INLINE: 0076fd30 ?GetUnknown4D4@srThreat@sr@@QBE_NXZ
// INLINE: 0076fd40 ?GetUnknown4D5@srThreat@sr@@QBE_NXZ
// INLINE: 0076fd50 ?GetUnknown4D2@srThreat@sr@@QBE_NXZ
// INLINE: 0076fd80 ?GetUnknown4DD@srThreat@sr@@QBE_NXZ
// INLINE: 0076fd90 ?GetUnknown4DE@srThreat@sr@@QBE_NXZ
// INLINE: 0076fda0 ?SetHealthShare@AIEntity@gaia@@QAEXM@Z
// INLINE: 0076fdc0 ?GetWeaponModel@srAIEntity@sr@@QBEPBVWeaponModel@2@H@Z
// INLINE: 0076fe00 ?GetRange@srAIEntity@sr@@QBE?AUFloatRange@@H@Z
// INLINE: 0076fe80 ?SetAmmo@srAIEntity@sr@@QAEXHH@Z
// INLINE: 0076feb0 ?GetUnknown29F@srAIEntity@sr@@QBE_NXZ
