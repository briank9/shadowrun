// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ShellData.cpp - the name comes from the class name sr::ShellData.
// The data of the menus: maps, texts, layouts of the controller, lights. The functions are at 0x00743910-0x0074a159 in the exe.
// Not here: 0x00746200 (GetMapFile), not solved yet.
#include "ShellData.h"

#include <stdio.h>
#include <string.h>

#include "BipedModel.h"
#include "ControllerProfile.h"
#include "ErrorList.h"
#include "FDataAggregate.h"
#include "GameTypeMapReference.h"
#include "SrClassGroup.h"
#include "SrGameTypeMasterEntry.h"
#include "Stream.h"

#pragma intrinsic(wcscmp)

namespace sr
{
NodeClassData* ShellData::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 6, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20 };   // 0x00f47d90

// FUNCTION: 00743910 ?UnregisterClass@ShellData@sr@@SAXXZ
void ShellData::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Returns one of three values by the number of players.
// FUNCTION: 00743940 ?GetUnknown334@ShellData@sr@@QBEHH@Z
int ShellData::GetUnknown334(int numPlayers) const
{
    if (numPlayers >= 16)
        return m_unknown334[2];
    if (numPlayers >= 12)
        return m_unknown334[1];
    return m_unknown334[0];
}

// The same with three other values.
// FUNCTION: 00743970 ?GetUnknown340@ShellData@sr@@QBEHH@Z
int ShellData::GetUnknown340(int numPlayers) const
{
    if (numPlayers >= 16)
        return m_unknown340[2];
    if (numPlayers >= 12)
        return m_unknown340[1];
    return m_unknown340[0];
}

static inline void CopyText(wchar_t* to, unsigned size, const SharedWString& text) { wcscpy_s(to, size, text.GetText()); }

inline int CompareTexts(const DisplayString& a, const DisplayString& b) { return wcscmp(a.GetText(), b.GetText()); }

// The order in the menus: maps for more players first, then the title of the map, then the name of the mode.
// FUNCTION: 00743cb0 ?IsBefore@sr@@YA_NPAVsrGameTypeMasterEntry@1@0@Z
bool IsBefore(srGameTypeMasterEntry* a, srGameTypeMasterEntry* b)
{
    if (a->GetReference()->GetMaxPlayers() == b->GetReference()->GetMaxPlayers())
    {
        int order = CompareTexts(a->GetReference()->GetTitle(), b->GetReference()->GetTitle());
        if (order == 0)
            order = wcscmp(a->GetName().GetText(), b->GetName().GetText());
        return order < 0;
    }
    return a->GetReference()->GetMaxPlayers() > b->GetReference()->GetMaxPlayers();
}

// Sorts the third list by IsBefore.
// FUNCTION: 00744000 ?SortThirdList@ShellData@sr@@QAEXXZ
void ShellData::SortThirdList()
{
    int numMaps = m_thirdMaps.GetSize();
    for (int i = 0; i < numMaps - 1; i++)
    {
        for (int j = i + 1; j < numMaps; j++)
        {
            if (!IsBefore(m_thirdMaps[i], m_thirdMaps[j]))
            {
                srGameTypeMasterEntry* entry = m_thirdMaps[i];
                m_thirdMaps[i] = m_thirdMaps[j];
                m_thirdMaps[j] = entry;
            }
        }
    }
}

// Gives the entries of all lists the name of their mode, by the file of the mode.
// FUNCTION: 00744090 ?FillModeNames@ShellData@sr@@QAEXXZ
void ShellData::FillModeNames()
{
    {
    int numMaps = m_matchMaps.GetSize();
    for (int i = 0; i < numMaps; ++i)
    {
        if (m_matchMaps[i]->m_name.IsBlank())
        {
            for (int j = 0; j < m_oldModeFiles.GetSize(); ++j)
            {
                if (m_matchMaps[i]->m_file == m_oldModeFiles[j])
                {
                    m_matchMaps[i]->m_name = m_oldModeNames[j].GetText();
                    break;
                }
            }
            for (int j = 0; j < m_modeFiles.GetSize(); ++j)
            {
                if (m_matchMaps[i]->m_file == m_modeFiles[j])
                {
                    m_matchMaps[i]->m_name = m_modeNames[j].GetText();
                    break;
                }
            }
        }
    }
    }
    {
    int numMaps = m_trainingMaps.GetSize();
    for (int i = 0; i < numMaps; ++i)
    {
        if (m_trainingMaps[i]->m_name.IsBlank())
        {
            for (int j = 0; j < m_oldModeFiles.GetSize(); ++j)
            {
                if (m_trainingMaps[i]->m_file == m_oldModeFiles[j])
                {
                    m_trainingMaps[i]->m_name = m_oldModeNames[j].GetText();
                    break;
                }
            }
            for (int j = 0; j < m_modeFiles.GetSize(); ++j)
            {
                if (m_trainingMaps[i]->m_file == m_modeFiles[j])
                {
                    m_trainingMaps[i]->m_name = m_modeNames[j].GetText();
                    break;
                }
            }
        }
    }
    }
    {
    int numMaps = m_thirdMaps.GetSize();
    for (int i = 0; i < numMaps; ++i)
    {
        if (m_thirdMaps[i]->m_name.IsBlank())
        {
            for (int j = 0; j < m_oldModeFiles.GetSize(); ++j)
            {
                if (m_thirdMaps[i]->m_file == m_oldModeFiles[j])
                {
                    m_thirdMaps[i]->m_name = m_oldModeNames[j].GetText();
                    break;
                }
            }
            for (int j = 0; j < m_modeFiles.GetSize(); ++j)
            {
                if (m_thirdMaps[i]->m_file == m_modeFiles[j])
                {
                    m_thirdMaps[i]->m_name = m_modeNames[j].GetText();
                    break;
                }
            }
        }
    }
    }
}

// Finds a chapter of the training and returns its place in the list. A chapter can have two parts.
// FUNCTION: 007443c0 ?FindChapter@ShellData@sr@@QAE?AV?$bintOf@_K_K$0CA@@Netlib@@ABVMapModeList@2@H_N@Z
ShellData::MapNumber ShellData::FindChapter(const MapModeList& list, int chapter, bool isSecondPart)
{
    int numMaps = list.GetSize();
    for (int i = 0; i < numMaps; ++i)
    {
        Adept::GameTypeMapReference* reference = list[i]->m_reference;
        if (reference->IsTraining() && reference->GetChapter() == chapter && reference->IsSecondPart() == isSecondPart)
            return MapNumber(i);
    }
    return MapNumber();
}

// Lists the chapters of the training in their order, each once.
// FUNCTION: 00744440 ?ListChapters@ShellData@sr@@QAEXAAVMapModeList@2@PAUMapChoice@2@@Z
void ShellData::ListChapters(MapModeList& list, MapChoice* choice)
{
    choice->m_numMaps = 0;
    bool isDone;
    do
    {
        isDone = true;
        int numMaps = list.GetSize();
        for (int i = 0; i < numMaps; ++i)
        {
            if (!list[i]->m_reference->IsTraining())
                continue;
            int chapter = list[i]->m_reference->GetChapter();
            if (chapter != choice->m_numMaps + 1)
                continue;
            bool isListed = false;
            for (int j = 0; j < choice->m_numMaps; ++j)
            {
                if (choice->m_chapters[j] == chapter)
                {
                    isListed = true;
                    break;
                }
            }
            if (isListed)
                continue;
            SharedWString title(list[i]->m_reference->GetTitle().GetText());
            SharedString name(list[i]->m_reference->GetName());
            CopyText(choice->m_titles[choice->m_numMaps], 260, title);
            swprintf_s(choice->m_maxPlayers[choice->m_numMaps], L"%d", list[i]->m_reference->GetMaxPlayers());
            wcscpy_s(choice->m_names[choice->m_numMaps], FromUtf8(name).GetText());
            choice->m_maps[choice->m_numMaps] = i;
            choice->m_chapters[choice->m_numMaps] = list[i]->m_reference->GetChapter();
            ++choice->m_numMaps;
            isDone = false;
        }
    } while (!isDone);
}

// Lists the two parts of a chapter as modes, those that are not among the normal maps.
// FUNCTION: 007446d0 ?ListChapterParts@ShellData@sr@@QAEXAAVMapModeList@2@HPAUMapChoice@2@@Z
void ShellData::ListChapterParts(MapModeList& list, int chapter, MapChoice* choice)
{
    choice->m_numModes = 0;
    int numMaps = list.GetSize();
    for (int i = 0; i < numMaps; i++)
    {
        srGameTypeMasterEntry* entry = list[i];
        Adept::GameTypeMapReference* reference = entry->m_reference;
        if (reference->IsTraining() && !reference->IsListed() && chapter == reference->GetChapter())
        {
            int part = 0;
            if (reference->IsSecondPart())
                part = 1;
            wcscpy_s(choice->m_modeNames[part], 260, entry->GetName().GetText());
            choice->m_modeFiles[part] = list[i]->GetFile();
            choice->m_modes[part] = i;
            choice->m_numModes++;
        }
    }
}

// Lists the modes of the chosen map: all entries with the same title.
// FUNCTION: 00744790 ?ListModes@ShellData@sr@@QAEXAAVMapModeList@2@HPAUMapChoice@2@@Z
void ShellData::ListModes(MapModeList& list, int map, MapChoice* choice)
{
    choice->m_numModes = 0;
    SharedWString title(list[choice->m_maps[map]]->m_reference->GetTitle().GetText());
    int numMaps = list.GetSize();
    for (int i = 0; i < numMaps; ++i)
    {
        Adept::GameTypeMapReference* reference = list[i]->m_reference;
        if (!reference->IsTraining() && reference->IsListed())
        {
            SharedWString other(reference->GetTitle().GetText());
            if (other != title.GetText())
                continue;
            wcscpy_s(choice->m_modeNames[choice->m_numModes], 260, list[i]->GetName().GetText());
            choice->m_modeFiles[choice->m_numModes] = list[i]->GetFile();
            choice->m_modes[choice->m_numModes] = i;
            choice->m_numModes++;
        }
    }
}

// The modes that can be played on a map, of the list that is in use.
// FUNCTION: 00744940 ?ListModes@ShellData@sr@@QAEXHPAUMapChoice@2@@Z
void ShellData::ListModes(int map, MapChoice* choice)
{
    if (g_useThirdMapList)
    {
        ListModes(m_thirdMaps, map, choice);
        return;
    }
    ListModes(m_matchMaps, map, choice);
}

// The titles of the training chapters, of the list that is in use.
// FUNCTION: 00744980 ?ListChapters@ShellData@sr@@QAEXPAUMapChoice@2@@Z
void ShellData::ListChapters(MapChoice* choice)
{
    if (g_useThirdMapList)
    {
        ListChapters(m_thirdMaps, choice);
        return;
    }
    ListChapters(m_trainingMaps, choice);
}

// The parts of a training chapter, of the list that is in use.
// FUNCTION: 007449a0 ?ListChapterParts@ShellData@sr@@QAEXHPAUMapChoice@2@@Z
void ShellData::ListChapterParts(int chapter, MapChoice* choice)
{
    if (g_useThirdMapList)
    {
        ListChapterParts(m_thirdMaps, chapter, choice);
        return;
    }
    ListChapterParts(m_trainingMaps, chapter, choice);
}

// The number of the map of a training chapter or of its second part.
// FUNCTION: 007449e0 ?FindChapter@ShellData@sr@@QAE?AV?$bintOf@_K_K$0CA@@Netlib@@H_N@Z
ShellData::MapNumber ShellData::FindChapter(int chapter, bool isSecondPart)
{
    if (g_useThirdMapList)
        return FindChapter(m_thirdMaps, chapter, isSecondPart);
    return FindChapter(m_trainingMaps, chapter, isSecondPart);
}

// Finds an entry of the third list by the name of its mode and the title of its map. Nothing calls this.
// FUNCTION: 00744a30 ?FindMode@ShellData@sr@@QAEHABVSharedWString@@0@Z
int ShellData::FindMode(const SharedWString& mode, const SharedWString& title)
{
    int numMaps = m_thirdMaps.GetSize();
    for (int i = 0; i < numMaps; ++i)
    {
        SharedWString entryMode, entryTitle;
        entryMode = m_thirdMaps[i]->GetName().GetText();
        entryTitle = m_thirdMaps[i]->m_reference->GetTitle().GetText();
        if (!(entryMode != mode.GetText()) && !(entryTitle != title.GetText()))
            return i;
    }
    return -1;
}

static inline Adept::GameTypeMapReference* FindReference(const MapModeList& list, const ShellData::MapNumber& number)
{
    if (!number.IsUnset() && number.GetLow() < list.GetNumEntries() && list[number.GetLow()] != 0)
        return list[number.GetLow()]->GetReference();
    return 0;
}

// The file of the map, empty for a map that is not known.
// FUNCTION: 00744c60 ?GetReferenceFile@ShellData@sr@@QBE?AVSharedString@@ABVMapModeList@2@ABV?$bintOf@_K_K$0CA@@Netlib@@@Z
SharedString ShellData::GetReferenceFile(const MapModeList& list, const MapNumber& number) const
{
    SharedString file("");
    if (list[number.GetLow()])
        file = list[number.GetLow()]->m_reference->GetUnknown38();
    return file;
}

// Returns 0 when the number is wrong.
// FUNCTION: 00744ce0 ?GetReference@ShellData@sr@@QBEPAVGameTypeMapReference@Adept@@ABVMapModeList@2@ABV?$bintOf@_K_K$0CA@@Netlib@@@Z
Adept::GameTypeMapReference* ShellData::GetReference(const MapModeList& list, const MapNumber& number) const
{
    return FindReference(list, number);
}

static inline ResourceId FindMap(const MapModeList& list, const ShellData::MapNumber& number)
{
    if (list[number.GetLow()] != 0)
        return list[number.GetLow()]->GetFile();
    return g_noResource;
}

// FUNCTION: 00744d20 ?GetMap@ShellData@sr@@QBE?AUResourceId@@ABVMapModeList@2@V?$bintOf@_K_K$0CA@@Netlib@@@Z
ResourceId ShellData::GetMap(const MapModeList& list, MapNumber number) const { return FindMap(list, number); }

// FUNCTION: 00744d60 ?GetNumMaps@ShellData@sr@@QBEHABVMapModeList@2@@Z
int ShellData::GetNumMaps(const MapModeList& list) const { return list.GetSize(); }

// FUNCTION: 00744d80 ?GetMatchMap@ShellData@sr@@QBE?AUResourceId@@V?$bintOf@_K_K$0CA@@Netlib@@@Z
ResourceId ShellData::GetMatchMap(MapNumber number) const { return FindMap(m_matchMaps, number); }

// FUNCTION: 00744dc0 ?GetMatchReference@ShellData@sr@@QBEPAVGameTypeMapReference@Adept@@ABV?$bintOf@_K_K$0CA@@Netlib@@@Z
Adept::GameTypeMapReference* ShellData::GetMatchReference(const MapNumber& number) const { return FindReference(m_matchMaps, number); }

// FUNCTION: 00744e10 ?GetMap@ShellData@sr@@QBE?AUResourceId@@V?$bintOf@_K_K$0CA@@Netlib@@@Z
ResourceId ShellData::GetMap(MapNumber number) const
{
    if (g_useThirdMapList)
        return FindMap(m_thirdMaps, number);
    return FindMap(m_matchMaps, number);
}

// FUNCTION: 00744e70 ?GetOtherMap@ShellData@sr@@QBE?AUResourceId@@V?$bintOf@_K_K$0CA@@Netlib@@@Z
ResourceId ShellData::GetOtherMap(MapNumber number) const
{
    if (g_useThirdMapList)
        return FindMap(m_thirdMaps, number);
    return FindMap(m_trainingMaps, number);
}

// FUNCTION: 00744ed0 ?GetReference@ShellData@sr@@QBEPAVGameTypeMapReference@Adept@@ABV?$bintOf@_K_K$0CA@@Netlib@@@Z
Adept::GameTypeMapReference* ShellData::GetReference(const MapNumber& number) const
{
    if (g_useThirdMapList)
        return FindReference(m_thirdMaps, number);
    return FindReference(m_matchMaps, number);
}

// FUNCTION: 00744f60 ?GetOtherReference@ShellData@sr@@QBEPAVGameTypeMapReference@Adept@@ABV?$bintOf@_K_K$0CA@@Netlib@@@Z
Adept::GameTypeMapReference* ShellData::GetOtherReference(const MapNumber& number) const
{
    if (g_useThirdMapList)
        return FindReference(m_thirdMaps, number);
    return FindReference(m_trainingMaps, number);
}

// FUNCTION: 00744ff0 ?GetNumMaps@ShellData@sr@@QBEIXZ
unsigned ShellData::GetNumMaps() const { return m_matchMaps.GetNumEntries(); }

// FUNCTION: 00745010 ?GetNumMapsInUse@ShellData@sr@@QBEHXZ
int ShellData::GetNumMapsInUse() const
{
    if (g_useThirdMapList)
        return m_thirdMaps.GetSize();
    return m_matchMaps.GetSize();
}

// FUNCTION: 00745050 ?GetNumOtherMaps@ShellData@sr@@QBEHXZ
int ShellData::GetNumOtherMaps() const
{
    if (g_useThirdMapList)
        return m_thirdMaps.GetSize();
    return m_trainingMaps.GetSize();
}

// FUNCTION: 00745090 ?GetMatchReferenceFile@ShellData@sr@@QBE?AVSharedString@@ABV?$bintOf@_K_K$0CA@@Netlib@@@Z
SharedString ShellData::GetMatchReferenceFile(const MapNumber& number) const { return GetReferenceFile(m_matchMaps, number); }

// FUNCTION: 007450c0 ?GetReferenceFile@ShellData@sr@@QBE?AVSharedString@@ABV?$bintOf@_K_K$0CA@@Netlib@@@Z
SharedString ShellData::GetReferenceFile(const MapNumber& number) const
{
    if (g_useThirdMapList)
        return GetReferenceFile(m_thirdMaps, number);
    return GetReferenceFile(m_matchMaps, number);
}

// FUNCTION: 00745100 ?GetOtherReferenceFile@ShellData@sr@@QBE?AVSharedString@@ABV?$bintOf@_K_K$0CA@@Netlib@@@Z
SharedString ShellData::GetOtherReferenceFile(const MapNumber& number) const
{
    if (g_useThirdMapList)
        return GetReferenceFile(m_thirdMaps, number);
    return GetReferenceFile(m_trainingMaps, number);
}

static __forceinline void SaveList(IO::Stream* stream, ErrorList* errors, const MapModeList& list)
{
    int numMaps = list.GetSize();
    stream->WriteBytes(&numMaps, sizeof(numMaps));
    for (int i = 0; i < numMaps; ++i)
        list[i]->SaveWithLength(stream, errors);
}

// FUNCTION: 007452d0 ?Save@ShellData@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ShellData::Save(IO::Stream* stream, ErrorList* errors)
{
    Adept::AdeptShellData::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::WriteValue(stream, m_texts);
    IO::WriteValue(stream, m_unknown48);
    IO::WriteValue(stream, m_textC0);
    IO::WriteValue(stream, m_textC4);
    IO::WriteValue(stream, m_textC8);
    IO::WriteValue(stream, m_textCC);
    IO::WriteValue(stream, m_textD0);
    IO::WriteValue(stream, m_textD4);
    IO::WriteValue(stream, m_textD8);
    IO::WriteValue(stream, m_textDC);
    IO::WriteValue(stream, m_textE0);
    IO::WriteValue(stream, m_unknown50);
    IO::WriteValue(stream, m_modeNames);
    IO::WriteValue(stream, m_modeFiles);
    IO::WriteValue(stream, m_oldModeNames);
    IO::WriteValue(stream, m_oldModeFiles);
    IO::WriteValue(stream, m_unknown398);
    IO::WriteValue(stream, m_unknown3A0);
    IO::WriteValue(stream, m_textE4);
    IO::WriteValue(stream, m_textE8);
    IO::WriteValue(stream, m_textEC);
    IO::WriteValue(stream, m_textF0);
    IO::WriteValue(stream, m_textF4);
    IO::WriteValue(stream, m_textF8);
    IO::WriteValue(stream, m_textFC);
    IO::WriteValue(stream, m_text100);
    IO::WriteValue(stream, m_text104);
    IO::WriteValue(stream, m_text108);
    IO::WriteValue(stream, m_text10C);
    IO::WriteValue(stream, m_text110);
    IO::WriteValue(stream, m_text114);
    IO::WriteValue(stream, m_text118);
    IO::WriteValue(stream, m_text11C);
    IO::WriteValue(stream, m_text120);
    IO::WriteValue(stream, m_text124);
    IO::WriteValue(stream, m_text128);
    IO::WriteValue(stream, m_text12C);
    for (int i = 0; i < 9; ++i)
        IO::WriteValue(stream, m_texts130[i]);
    IO::WriteValue(stream, m_text154);
    IO::WriteValue(stream, m_text158);
    IO::WriteValue(stream, m_text15C);
    IO::WriteValue(stream, m_text160);
    IO::WriteValue(stream, m_text164);
    IO::WriteValue(stream, m_text168);
    IO::WriteValue(stream, m_text16C);
    IO::WriteValue(stream, m_text170);
    IO::WriteValue(stream, m_text174);
    IO::WriteValue(stream, m_text178);
    IO::WriteValue(stream, m_text17C);
    IO::WriteValue(stream, m_text180);
    IO::WriteValue(stream, m_text184);
    IO::WriteValue(stream, m_text188);
    IO::WriteValue(stream, m_text18C);
    IO::WriteValue(stream, m_text190);
    IO::WriteValue(stream, m_text194);
    IO::WriteValue(stream, m_text198);
    IO::WriteValue(stream, m_text19C);
    IO::WriteValue(stream, m_text1A0);
    IO::WriteValue(stream, m_text1A4);
    IO::WriteValue(stream, m_text1A8);
    IO::WriteValue(stream, m_text1AC);
    IO::WriteValue(stream, m_text1B0);
    IO::WriteValue(stream, m_text1B4);
    IO::WriteValue(stream, m_text1B8);
    IO::WriteValue(stream, m_text1BC);
    IO::WriteValue(stream, m_text1C0);
    IO::WriteValue(stream, m_text1C4);
    IO::WriteValue(stream, m_text1C8);
    IO::WriteValue(stream, m_text1CC);
    IO::WriteValue(stream, m_text1D0);
    IO::WriteValue(stream, m_text1D4);
    IO::WriteValue(stream, m_text1D8);
    IO::WriteValue(stream, m_text1DC);
    IO::WriteValue(stream, m_text1E0);
    IO::WriteValue(stream, m_text1E4);
    IO::WriteValue(stream, m_text1E8);
    IO::WriteValue(stream, m_text1EC);
    IO::WriteValue(stream, m_text1F0);
    IO::WriteValue(stream, m_text1F4);
    IO::WriteValue(stream, m_text1F8);
    IO::WriteValue(stream, m_text1FC);
    IO::WriteValue(stream, m_text200);
    IO::WriteValue(stream, m_text204);
    IO::WriteValue(stream, m_text208);
    IO::WriteValue(stream, m_text20C);
    IO::WriteValue(stream, m_text210);
    IO::WriteValue(stream, m_text214);
    IO::WriteValue(stream, m_text218);
    IO::WriteValue(stream, m_text21C);
    IO::WriteValue(stream, m_text220);
    IO::WriteValue(stream, m_text224);
    IO::WriteValue(stream, m_text228);
    IO::WriteValue(stream, m_text22C);
    IO::WriteValue(stream, m_text230);
    IO::WriteValue(stream, m_text234);
    IO::WriteValue(stream, m_text238);
    IO::WriteValue(stream, m_text23C);
    IO::WriteValue(stream, m_text240);
    IO::WriteValue(stream, m_text244);
    IO::WriteValue(stream, m_text248);
    IO::WriteValue(stream, m_text24C);
    IO::WriteValue(stream, m_text250);
    IO::WriteValue(stream, m_text254);
    IO::WriteValue(stream, m_text258);
    IO::WriteValue(stream, m_text25C);
    IO::WriteValue(stream, m_text260);
    IO::WriteValue(stream, m_text264);
    IO::WriteValue(stream, m_text268);
    IO::WriteValue(stream, m_text26C);
    IO::WriteValue(stream, m_text270);
    IO::WriteValue(stream, m_text274);
    IO::WriteValue(stream, m_text278);
    IO::WriteValue(stream, m_text27C);
    IO::WriteValue(stream, m_text280);
    IO::WriteValue(stream, m_text284);
    IO::WriteValue(stream, m_text288);
    IO::WriteValue(stream, m_text28C);
    IO::WriteValue(stream, m_text290);
    IO::WriteValue(stream, m_text294);
    IO::WriteValue(stream, m_text298);
    IO::WriteValue(stream, m_text29C);
    IO::WriteValue(stream, m_text2A0);
    IO::WriteValue(stream, m_text2A4);
    IO::WriteValue(stream, m_text2A8);
    IO::WriteValue(stream, m_text2AC);
    IO::WriteValue(stream, m_text2B0);
    IO::WriteValue(stream, m_text2B4);
    IO::WriteValue(stream, m_text2B8);
    IO::WriteValue(stream, m_text2BC);
    IO::WriteValue(stream, m_text2C0);
    IO::WriteValue(stream, m_text2C4);
    IO::WriteValue(stream, m_text2C8);
    IO::WriteValue(stream, m_text2CC);
    IO::WriteValue(stream, m_text2D0);
    IO::WriteValue(stream, m_text2D4);
    IO::WriteValue(stream, m_text2D8);
    IO::WriteValue(stream, m_text2DC);
    IO::WriteValue(stream, m_text2E0);
    IO::WriteValue(stream, m_text2E4);
    IO::WriteValue(stream, m_text2E8);
    IO::WriteValue(stream, m_text2EC);
    IO::WriteValue(stream, m_text2F0);
    IO::WriteValue(stream, m_text2F4);
    IO::WriteValue(stream, m_text2F8);
    IO::WriteValue(stream, m_text2FC);
    IO::WriteValue(stream, m_text300);
    IO::WriteValue(stream, m_text304);
    IO::WriteValue(stream, m_text308);
    IO::WriteValue(stream, m_text30C);
    IO::WriteValue(stream, m_text310);
    IO::WriteValue(stream, m_text314);
    IO::WriteValue(stream, m_text318);
    IO::WriteValue(stream, m_text31C);
    IO::WriteValue(stream, m_text320);
    IO::WriteValue(stream, m_text324);
    IO::WriteValue(stream, m_text328);
    IO::WriteValue(stream, m_text32C);
    IO::WriteValue(stream, m_unknown334[0]);
    IO::WriteValue(stream, m_unknown334[1]);
    IO::WriteValue(stream, m_unknown334[2]);
    IO::WriteValue(stream, m_unknown340[0]);
    IO::WriteValue(stream, m_unknown340[1]);
    IO::WriteValue(stream, m_unknown340[2]);
    IO::WriteValue(stream, m_quickMatchRace);
    IO::WriteValue(stream, m_keyLight);
    IO::WriteValue(stream, m_fillLight);
    stream->WriteBytes(&m_keyColor, sizeof(m_keyColor));
    stream->WriteBytes(&m_fillColor, sizeof(m_fillColor));
    stream->WriteBytes(&m_ambientColor, sizeof(m_ambientColor));
    IO::WriteValue(stream, m_unknown3F0);
    IO::WriteValue(stream, m_unknown3F4);
    IO::WriteValue(stream, m_unknown3F8);
    SaveList(stream, errors, m_matchMaps);
    SaveList(stream, errors, m_trainingMaps);
    SaveList(stream, errors, m_thirdMaps);
    IO::WriteValue(stream, m_controlLayouts);
    IO::WriteValue(stream, m_text34C);
    IO::WriteValue(stream, m_text350);
    IO::WriteValue(stream, m_text354);
    IO::WriteValue(stream, m_text358);
    IO::WriteValue(stream, m_text35C);
    IO::WriteValue(stream, m_text360);
    IO::WriteValue(stream, m_text364);
    IO::WriteValue(stream, m_text368);
    IO::WriteValue(stream, m_text36C);
    IO::WriteValue(stream, m_text370);
    IO::WriteValue(stream, m_text374);
    IO::WriteValue(stream, m_text378);
    IO::WriteValue(stream, m_text37C);
    IO::WriteValue(stream, m_text380);
    IO::WriteValue(stream, m_text384);
    IO::WriteValue(stream, m_text388);
    IO::WriteValue(stream, m_text38C);
    IO::WriteValue(stream, m_text390);
}

// Lists the maps for matches against others, each title once.
// FUNCTION: 00745e50 ?ListMaps@ShellData@sr@@QAEXAAVMapModeList@2@PAUMapChoice@2@@Z
void ShellData::ListMaps(MapModeList& list, MapChoice* choice)
{
    choice->m_numMaps = 0;
    int numMaps = list.GetSize();
    for (int i = 0; i < numMaps; ++i)
    {
        if (!list[i]->m_reference->IsTraining() && list[i]->m_reference->IsListed())
        {
            SharedWString title(list[i]->m_reference->GetTitle().GetText());
            for (int j = 0; j < choice->m_numMaps; ++j)
            {
                SharedWString other(list[choice->m_maps[j]]->m_reference->GetTitle().GetText());
                if (!(title != other.GetText()))
                    goto next;
            }
            SharedWString ownTitle(list[i]->m_reference->GetTitle().GetText());
            SharedString name(list[i]->m_reference->GetName());
            CopyText(choice->m_titles[choice->m_numMaps], 260, ownTitle);
            swprintf_s(choice->m_maxPlayers[choice->m_numMaps], L"%d", list[i]->m_reference->GetMaxPlayers());
            wcscpy_s(choice->m_names[choice->m_numMaps], FromUtf8(name).GetText());
            choice->m_maps[choice->m_numMaps] = i;
            ++choice->m_numMaps;
        }
    next:;
    }
}

// The maps that can be chosen for a match, of the list that is in use.
// FUNCTION: 007461e0 ?ListMaps@ShellData@sr@@QAEXPAUMapChoice@2@@Z
void ShellData::ListMaps(MapChoice* choice)
{
    if (g_useThirdMapList)
    {
        ListMaps(m_thirdMaps, choice);
        return;
    }
    ListMaps(m_matchMaps, choice);
}

// FUNCTION: 00746440 ?GetMatchMapFile@ShellData@sr@@QBE?AVSharedString@@V?$bintOf@_K_K$0CA@@Netlib@@@Z
SharedString ShellData::GetMatchMapFile(MapNumber number) const { return GetMapFile(m_matchMaps, number); }

// FUNCTION: 00746470 ?GetMapFile@ShellData@sr@@QBE?AVSharedString@@V?$bintOf@_K_K$0CA@@Netlib@@@Z
SharedString ShellData::GetMapFile(MapNumber number) const
{
    if (g_useThirdMapList)
        return GetMapFile(m_thirdMaps, number);
    return GetMapFile(m_matchMaps, number);
}

// FUNCTION: 007464c0 ?GetOtherMapFile@ShellData@sr@@QBE?AVSharedString@@V?$bintOf@_K_K$0CA@@Netlib@@@Z
SharedString ShellData::GetOtherMapFile(MapNumber number) const
{
    if (g_useThirdMapList)
        return GetMapFile(m_thirdMaps, number);
    return GetMapFile(m_trainingMaps, number);
}

// Loads the file of one of the layouts for the controller.
// FUNCTION: 00746620 ?LoadControlLayout@ShellData@sr@@QAEPAVControllerProfile@2@H@Z
ControllerProfile* ShellData::LoadControlLayout(int number)
{
    ErrorList errors;
    return (ControllerProfile*)CreateFromFile(m_controlLayouts[number], &errors, (HandlePool)4, ControllerProfile::s_class);
}

static __forceinline void ReleaseEntries(MapModeList& list)
{
    int numMaps = list.GetSize();
    for (int i = 0; i < numMaps; ++i)
        list[i]->Release();
}

// FUNCTION: 007467e0 ??1ShellData@sr@@UAE@XZ
// FUNCTION: 007484f0 ??_GShellData@sr@@UAEPAXI@Z
ShellData::~ShellData()
{
    ReleaseEntries(m_matchMaps);
    ReleaseEntries(m_trainingMaps);
    ReleaseEntries(m_thirdMaps);
}

static inline void SetColor(Adept::RGBAColor& color, float red, float green, float blue, float alpha)
{
    color.r = red;
    color.g = green;
    color.b = blue;
    color.a = alpha;
}

// Sets the lights; everything else comes from the file.
// FUNCTION: 00747730 ??0ShellData@sr@@QAE@PAVClassData@@@Z
ShellData::ShellData(ClassData* classData) : Adept::AdeptShellData(classData)
{
    __declspec(align(16)) Vec3 direction(55.6f, -51.75f, 58.5f);
    direction.Normalize();
    m_keyLight = direction;
    direction.x = -55.6f;
    direction.y = -51.75f;
    direction.z = -58.5f;
    direction.Normalize();
    m_fillLight = direction;
    SetColor(m_keyColor, 1.0f, 0.94f, 0.84f, 1.0f);
    SetColor(m_fillColor, 0.4f, 0.44f, 0.59f, 1.0f);
    SetColor(m_ambientColor, 0.25f, 0.25f, 0.25f, 1.0f);
    m_unknown3F0 = 0.0f;
    m_unknown3F4 = 0.0f;
    m_quickMatchRace = 0;
    m_unknown340[0] = 2;
    m_unknown340[1] = 2;
    m_unknown340[2] = 2;
    m_unknown334[0] = 4;
    m_unknown334[1] = 4;
    m_unknown334[2] = 4;
}

// FUNCTION: 00748520 ?Create@ShellData@sr@@SAPAXW4HandlePool@@@Z
void* ShellData::Create(HandlePool pool) { return new (pool) ShellData(s_class); }

// FUNCTION: 007485d0 ?RegisterClass@ShellData@sr@@SAXXZ
void ShellData::RegisterClass()
{
    s_class = new NodeClassData(L"sr::ShellData", Adept::AdeptShellData::s_class, kClassGroupShadowrun, 175, 20, s_versions, Create);
}

static __forceinline void LoadList(IO::Stream* stream, ErrorList* errors, MapModeList& list)
{
    int numMaps;
    stream->ReadBytes(&numMaps, sizeof(numMaps));
    MapModeList::Entries& entries = list.m_entries;
    entries.reserve(numMaps);
    for (int i = 0; i < numMaps; ++i)
    {
        srGameTypeMasterEntry* entry =
            (srGameTypeMasterEntry*)CreateFromStream(stream, errors, (HandlePool)4, srGameTypeMasterEntry::s_class);
        entries.push_back(entry);
    }
}

// Loads the data. Older files lack many texts and lists; the texts are looked up in any case.
// FUNCTION: 00748870 ?Load@ShellData@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ShellData::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Adept::AdeptShellData::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    if (key.IsFromVersion(8))
        IO::ReadValue(stream, m_texts);
    else
    {
        // Older files only hold the English texts.
        m_texts.Resize(11);
        stream->ReadBytes(m_texts.GetData(), sizeof(ResourceId));
    }
    if (key.GetVersion() >= 9 && key.GetVersion() < 12)
    {
        ResourceId unused;
        stream->ReadBytes(&unused, sizeof(unused));
    }
    IO::ReadValue(stream, m_unknown48);
    IO::ReadValue(stream, m_textC0);
    IO::ReadValue(stream, m_textC4);
    IO::ReadValue(stream, m_textC8);
    IO::ReadValue(stream, m_textCC);
    IO::ReadValue(stream, m_textD0);
    IO::ReadValue(stream, m_textD4);
    IO::ReadValue(stream, m_textD8);
    IO::ReadValue(stream, m_textDC);
    IO::ReadValue(stream, m_textE0);
    IO::ReadValue(stream, m_unknown50);
    IO::ReadValue(stream, m_modeNames);
    IO::ReadValue(stream, m_modeFiles);
    IO::ReadValue(stream, m_oldModeNames);
    IO::ReadValue(stream, m_oldModeFiles);
    IO::ReadValue(stream, m_unknown398);
    IO::ReadValue(stream, m_unknown3A0);
    IO::ReadValue(stream, m_textE4);
    IO::ReadValue(stream, m_textE8);
    IO::ReadValue(stream, m_textEC);
    IO::ReadValue(stream, m_textF0);
    IO::ReadValue(stream, m_textF4);
    IO::ReadValue(stream, m_textF8);
    IO::ReadValue(stream, m_textFC);
    IO::ReadValue(stream, m_text100);
    IO::ReadValue(stream, m_text104);
    IO::ReadValue(stream, m_text108);
    IO::ReadValue(stream, m_text10C);
    IO::ReadValue(stream, m_text110);
    if (key.IsFromVersion(15))
    {
        IO::ReadValue(stream, m_text114);
        IO::ReadValue(stream, m_text118);
        IO::ReadValue(stream, m_text11C);
        IO::ReadValue(stream, m_text120);
        IO::ReadValue(stream, m_text124);
    }
    m_textC0.Load(m_texts);
    m_textC4.Load(m_texts);
    m_textC8.Load(m_texts);
    m_textCC.Load(m_texts);
    m_textD0.Load(m_texts);
    m_textD4.Load(m_texts);
    m_textD8.Load(m_texts);
    m_textDC.Load(m_texts);
    m_textE0.Load(m_texts);
    m_textE4.Load(m_texts);
    m_textE8.Load(m_texts);
    m_textEC.Load(m_texts);
    m_textF0.Load(m_texts);
    m_textF4.Load(m_texts);
    m_textF8.Load(m_texts);
    m_textFC.Load(m_texts);
    m_text100.Load(m_texts);
    m_text104.Load(m_texts);
    m_text108.Load(m_texts);
    m_text10C.Load(m_texts);
    m_text110.Load(m_texts);
    m_text114.Load(m_texts);
    m_text118.Load(m_texts);
    m_text11C.Load(m_texts);
    m_text120.Load(m_texts);
    m_text124.Load(m_texts);
    if (key.GetVersion() >= 2)
    {
        if (key.GetVersion() < 3)
        {
            // Two languages one after the other: the second one stays.
            IO::ReadValue(stream, m_text128);
            IO::ReadValue(stream, m_text128);
            IO::ReadValue(stream, m_text12C);
            IO::ReadValue(stream, m_text12C);
            for (int i = 0; i < 9; ++i)
                IO::ReadValue(stream, m_texts130[i]);
            for (int i = 0; i < 9; ++i)
                IO::ReadValue(stream, m_texts130[i]);
        }
        else
        {
            IO::ReadValue(stream, m_text128);
            IO::ReadValue(stream, m_text12C);
            for (int i = 0; i < 9; ++i)
                IO::ReadValue(stream, m_texts130[i]);
        }
    }
    m_text128.Load(m_texts);
    m_text12C.Load(m_texts);
    for (int i = 0; i < 9; ++i)
        m_texts130[i].Load(m_texts);
    if (key.IsFromVersion(18))
    {
        IO::ReadValue(stream, m_text154);
        IO::ReadValue(stream, m_text158);
        IO::ReadValue(stream, m_text15C);
        IO::ReadValue(stream, m_text160);
        IO::ReadValue(stream, m_text164);
        if (key.IsFromVersion(19))
        {
            IO::ReadValue(stream, m_text168);
            IO::ReadValue(stream, m_text16C);
            IO::ReadValue(stream, m_text170);
            IO::ReadValue(stream, m_text174);
            IO::ReadValue(stream, m_text178);
            IO::ReadValue(stream, m_text17C);
        }
        IO::ReadValue(stream, m_text180);
        IO::ReadValue(stream, m_text184);
        IO::ReadValue(stream, m_text188);
        IO::ReadValue(stream, m_text18C);
        IO::ReadValue(stream, m_text190);
        IO::ReadValue(stream, m_text194);
        IO::ReadValue(stream, m_text198);
        IO::ReadValue(stream, m_text19C);
        IO::ReadValue(stream, m_text1A0);
        IO::ReadValue(stream, m_text1A4);
        IO::ReadValue(stream, m_text1A8);
        IO::ReadValue(stream, m_text1AC);
        IO::ReadValue(stream, m_text1B0);
        IO::ReadValue(stream, m_text1B4);
        IO::ReadValue(stream, m_text1B8);
        IO::ReadValue(stream, m_text1BC);
        IO::ReadValue(stream, m_text1C0);
        IO::ReadValue(stream, m_text1C4);
        IO::ReadValue(stream, m_text1C8);
        IO::ReadValue(stream, m_text1CC);
        IO::ReadValue(stream, m_text1D0);
        IO::ReadValue(stream, m_text1D4);
        IO::ReadValue(stream, m_text1D8);
        IO::ReadValue(stream, m_text1DC);
        IO::ReadValue(stream, m_text1E0);
        IO::ReadValue(stream, m_text1E4);
        IO::ReadValue(stream, m_text1E8);
        IO::ReadValue(stream, m_text1EC);
        IO::ReadValue(stream, m_text1F0);
        IO::ReadValue(stream, m_text1F4);
        IO::ReadValue(stream, m_text1F8);
        IO::ReadValue(stream, m_text1FC);
        IO::ReadValue(stream, m_text200);
        IO::ReadValue(stream, m_text204);
        IO::ReadValue(stream, m_text208);
        IO::ReadValue(stream, m_text20C);
        IO::ReadValue(stream, m_text210);
        IO::ReadValue(stream, m_text214);
        IO::ReadValue(stream, m_text218);
        IO::ReadValue(stream, m_text21C);
        IO::ReadValue(stream, m_text220);
        IO::ReadValue(stream, m_text224);
        IO::ReadValue(stream, m_text228);
        IO::ReadValue(stream, m_text22C);
        IO::ReadValue(stream, m_text230);
        IO::ReadValue(stream, m_text234);
        IO::ReadValue(stream, m_text238);
        IO::ReadValue(stream, m_text23C);
        IO::ReadValue(stream, m_text240);
        IO::ReadValue(stream, m_text244);
        IO::ReadValue(stream, m_text248);
        IO::ReadValue(stream, m_text24C);
        IO::ReadValue(stream, m_text250);
        IO::ReadValue(stream, m_text254);
        IO::ReadValue(stream, m_text258);
        IO::ReadValue(stream, m_text25C);
        IO::ReadValue(stream, m_text260);
        IO::ReadValue(stream, m_text264);
        IO::ReadValue(stream, m_text268);
        IO::ReadValue(stream, m_text26C);
        IO::ReadValue(stream, m_text270);
        IO::ReadValue(stream, m_text274);
        IO::ReadValue(stream, m_text278);
        IO::ReadValue(stream, m_text27C);
        IO::ReadValue(stream, m_text280);
        IO::ReadValue(stream, m_text284);
        IO::ReadValue(stream, m_text288);
        IO::ReadValue(stream, m_text28C);
        IO::ReadValue(stream, m_text290);
        IO::ReadValue(stream, m_text294);
        IO::ReadValue(stream, m_text298);
        IO::ReadValue(stream, m_text29C);
        IO::ReadValue(stream, m_text2A0);
        IO::ReadValue(stream, m_text2A4);
        IO::ReadValue(stream, m_text2A8);
        IO::ReadValue(stream, m_text2AC);
        IO::ReadValue(stream, m_text2B0);
        IO::ReadValue(stream, m_text2B4);
        IO::ReadValue(stream, m_text2B8);
        IO::ReadValue(stream, m_text2BC);
        IO::ReadValue(stream, m_text2C0);
        IO::ReadValue(stream, m_text2C4);
        IO::ReadValue(stream, m_text2C8);
        IO::ReadValue(stream, m_text2CC);
        IO::ReadValue(stream, m_text2D0);
        IO::ReadValue(stream, m_text2D4);
        IO::ReadValue(stream, m_text2D8);
        IO::ReadValue(stream, m_text2DC);
        IO::ReadValue(stream, m_text2E0);
        IO::ReadValue(stream, m_text2E4);
        IO::ReadValue(stream, m_text2E8);
        IO::ReadValue(stream, m_text2EC);
        IO::ReadValue(stream, m_text2F0);
        IO::ReadValue(stream, m_text2F4);
        IO::ReadValue(stream, m_text2F8);
        IO::ReadValue(stream, m_text2FC);
        IO::ReadValue(stream, m_text300);
        IO::ReadValue(stream, m_text304);
        IO::ReadValue(stream, m_text308);
        IO::ReadValue(stream, m_text30C);
        if (key.IsFromVersion(20))
        {
            IO::ReadValue(stream, m_text310);
            IO::ReadValue(stream, m_text314);
            IO::ReadValue(stream, m_text318);
        }
    }
    m_text154.Load(m_texts);
    m_text158.Load(m_texts);
    m_text15C.Load(m_texts);
    m_text160.Load(m_texts);
    m_text164.Load(m_texts);
    m_text168.Load(m_texts);
    m_text16C.Load(m_texts);
    m_text170.Load(m_texts);
    m_text174.Load(m_texts);
    m_text178.Load(m_texts);
    m_text17C.Load(m_texts);
    m_text180.Load(m_texts);
    m_text184.Load(m_texts);
    m_text188.Load(m_texts);
    m_text18C.Load(m_texts);
    m_text190.Load(m_texts);
    m_text194.Load(m_texts);
    m_text198.Load(m_texts);
    m_text19C.Load(m_texts);
    m_text1A0.Load(m_texts);
    m_text1A4.Load(m_texts);
    m_text1A8.Load(m_texts);
    m_text1AC.Load(m_texts);
    m_text1B0.Load(m_texts);
    m_text1B4.Load(m_texts);
    m_text1B8.Load(m_texts);
    m_text1BC.Load(m_texts);
    m_text1C0.Load(m_texts);
    m_text1C4.Load(m_texts);
    m_text1C8.Load(m_texts);
    m_text1CC.Load(m_texts);
    m_text1D0.Load(m_texts);
    m_text1D4.Load(m_texts);
    m_text1D8.Load(m_texts);
    m_text1DC.Load(m_texts);
    m_text1E0.Load(m_texts);
    m_text1E4.Load(m_texts);
    m_text1E8.Load(m_texts);
    m_text1EC.Load(m_texts);
    m_text1F0.Load(m_texts);
    m_text1F4.Load(m_texts);
    m_text1F8.Load(m_texts);
    m_text1FC.Load(m_texts);
    m_text200.Load(m_texts);
    m_text204.Load(m_texts);
    m_text208.Load(m_texts);
    m_text20C.Load(m_texts);
    m_text210.Load(m_texts);
    m_text214.Load(m_texts);
    m_text218.Load(m_texts);
    m_text21C.Load(m_texts);
    m_text220.Load(m_texts);
    m_text224.Load(m_texts);
    m_text228.Load(m_texts);
    m_text22C.Load(m_texts);
    m_text230.Load(m_texts);
    m_text234.Load(m_texts);
    m_text238.Load(m_texts);
    m_text23C.Load(m_texts);
    m_text240.Load(m_texts);
    m_text244.Load(m_texts);
    m_text248.Load(m_texts);
    m_text24C.Load(m_texts);
    m_text250.Load(m_texts);
    m_text254.Load(m_texts);
    m_text258.Load(m_texts);
    m_text25C.Load(m_texts);
    m_text260.Load(m_texts);
    m_text264.Load(m_texts);
    m_text268.Load(m_texts);
    m_text26C.Load(m_texts);
    m_text270.Load(m_texts);
    m_text274.Load(m_texts);
    m_text278.Load(m_texts);
    m_text27C.Load(m_texts);
    m_text280.Load(m_texts);
    m_text284.Load(m_texts);
    m_text288.Load(m_texts);
    m_text28C.Load(m_texts);
    m_text290.Load(m_texts);
    m_text294.Load(m_texts);
    m_text298.Load(m_texts);
    m_text29C.Load(m_texts);
    m_text2A0.Load(m_texts);
    m_text2A4.Load(m_texts);
    m_text2A8.Load(m_texts);
    m_text2AC.Load(m_texts);
    m_text2B0.Load(m_texts);
    m_text2B4.Load(m_texts);
    m_text2B8.Load(m_texts);
    m_text2BC.Load(m_texts);
    m_text2C0.Load(m_texts);
    m_text2C4.Load(m_texts);
    m_text2C8.Load(m_texts);
    m_text2CC.Load(m_texts);
    m_text2D0.Load(m_texts);
    m_text2D4.Load(m_texts);
    m_text2D8.Load(m_texts);
    m_text2DC.Load(m_texts);
    m_text2E0.Load(m_texts);
    m_text2E4.Load(m_texts);
    m_text2E8.Load(m_texts);
    m_text2EC.Load(m_texts);
    m_text2F0.Load(m_texts);
    m_text2F4.Load(m_texts);
    m_text2F8.Load(m_texts);
    m_text2FC.Load(m_texts);
    m_text300.Load(m_texts);
    m_text304.Load(m_texts);
    m_text308.Load(m_texts);
    m_text30C.Load(m_texts);
    m_text310.Load(m_texts);
    m_text314.Load(m_texts);
    m_text318.Load(m_texts);
    if (key.IsFromVersion(14))
    {
        IO::ReadValue(stream, m_text31C);
        IO::ReadValue(stream, m_text320);
        IO::ReadValue(stream, m_text324);
        IO::ReadValue(stream, m_text328);
        IO::ReadValue(stream, m_text32C);
    }
    m_text31C.Load(m_texts);
    m_text320.Load(m_texts);
    m_text324.Load(m_texts);
    m_text328.Load(m_texts);
    m_text32C.Load(m_texts);
    if (key.IsFromVersion(16))
    {
        IO::ReadValue(stream, m_unknown334[0]);
        IO::ReadValue(stream, m_unknown334[1]);
        IO::ReadValue(stream, m_unknown334[2]);
        IO::ReadValue(stream, m_unknown340[0]);
        IO::ReadValue(stream, m_unknown340[1]);
        IO::ReadValue(stream, m_unknown340[2]);
    }
    if (key.IsFromVersion(1))
        IO::ReadValue(stream, m_quickMatchRace);
    for (int i = 0; i < m_unknown48.GetSize(); ++i)
        m_unknown48[i].Load(m_texts);
    for (int i = 0; i < m_modeNames.GetSize(); ++i)
        m_modeNames[i].Load(m_texts);
    for (int i = 0; i < m_oldModeNames.GetSize(); ++i)
        m_oldModeNames[i].Load(m_texts);
    IO::ReadValue(stream, m_keyLight);
    IO::ReadValue(stream, m_fillLight);
    stream->ReadBytes(&m_keyColor, sizeof(m_keyColor));
    stream->ReadBytes(&m_fillColor, sizeof(m_fillColor));
    stream->ReadBytes(&m_ambientColor, sizeof(m_ambientColor));
    IO::ReadValue(stream, m_unknown3F0);
    IO::ReadValue(stream, m_unknown3F4);
    if (key.GetVersion() < 4)
    {
        Array<ResourceId> unused;
        IO::ReadValue(stream, unused);
    }
    else if (key.GetVersion() < 5)
        ((Node*)CreateFromStream(stream, errors, (HandlePool)4, Adept::FDataAggregate::s_class))->Release();
    if (key.IsFromVersion(6))
        IO::ReadValue(stream, m_unknown3F8);
    if (key.IsFromVersion(10))
        LoadList(stream, errors, m_matchMaps);
    if (key.IsFromVersion(13))
        LoadList(stream, errors, m_trainingMaps);
    if (key.IsFromVersion(12))
        LoadList(stream, errors, m_thirdMaps);
    if (key.IsFromVersion(11))
        IO::ReadValue(stream, m_controlLayouts);
    if (key.IsFromVersion(17))
    {
        IO::ReadValue(stream, m_text34C);
        IO::ReadValue(stream, m_text350);
        m_text34C.Load(m_texts);
        m_text350.Load(m_texts);
    }
    if (key.IsFromVersion(20))
    {
        IO::ReadValue(stream, m_text354);
        IO::ReadValue(stream, m_text358);
        IO::ReadValue(stream, m_text35C);
        IO::ReadValue(stream, m_text360);
        IO::ReadValue(stream, m_text364);
        IO::ReadValue(stream, m_text368);
        IO::ReadValue(stream, m_text36C);
        IO::ReadValue(stream, m_text370);
        IO::ReadValue(stream, m_text374);
        IO::ReadValue(stream, m_text378);
        IO::ReadValue(stream, m_text37C);
        IO::ReadValue(stream, m_text380);
        IO::ReadValue(stream, m_text384);
        IO::ReadValue(stream, m_text388);
        IO::ReadValue(stream, m_text38C);
        IO::ReadValue(stream, m_text390);
        m_text354.Load(m_texts);
        m_text358.Load(m_texts);
        m_text35C.Load(m_texts);
        m_text360.Load(m_texts);
        m_text364.Load(m_texts);
        m_text368.Load(m_texts);
        m_text36C.Load(m_texts);
        m_text370.Load(m_texts);
        m_text374.Load(m_texts);
        m_text378.Load(m_texts);
        m_text37C.Load(m_texts);
        m_text380.Load(m_texts);
        m_text384.Load(m_texts);
        m_text388.Load(m_texts);
        m_text38C.Load(m_texts);
        m_text390.Load(m_texts);
    }
    SharedWString keyName, apostrophe;
    keyName = m_text1B0.GetText();
    apostrophe = L"'";
    if (!(keyName != apostrophe.GetText()))
        m_apostropheKey = L"'='";
    else
        m_apostropheKey = m_text1B0.GetText();
    FillModeNames();
    SortThirdList();
}
}

// The functions of the C++ library for the lists of maps, and small ones that cl always puts in place.
// INSTANTIATE: template class std::vector<sr::srGameTypeMasterEntry*, HeapAllocator<sr::srGameTypeMasterEntry*> >;
// INLINE: 00743930 ??$_Destroy_range@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@YAXPAPAVsrGameTypeMasterEntry@sr@@0AAV?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 007439a0 ??A?$vector@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QBEABQAVsrGameTypeMasterEntry@sr@@I@Z
// INLINE: 007439b0 ??A?$vector@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QAEAAPAVsrGameTypeMasterEntry@sr@@I@Z
// INLINE: 007439c0 ?capacity@?$vector@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QBEIXZ
// INLINE: 007439e0 ?_Xlen@?$vector@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@KAXXZ
// INLINE: 00743a40 ??0?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@QAE@XZ
// INLINE: 00743a50 ??$_Destroy_range@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@YAXPAPAVsrGameTypeMasterEntry@sr@@0AAV?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@Z
// INLINE: 00743a60 ??0?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@QAE@ABV0@@Z
// INLINE: 00743a70 ?max_size@?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@QBEIXZ
// INLINE: 00743a80 ??0?$_Vector_const_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QAE@PAPAVsrGameTypeMasterEntry@sr@@@Z
// INLINE: 00743a90 ??G?$_Vector_const_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QBEHABV01@@Z
// INLINE: 00743aa0 ??Y?$_Vector_const_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 00743ac0 ??$swprintf_s@$0DM@@@YAHAAY0DM@_WPB_WZZ
// INLINE: 00743ae0 ??$wcscpy_s@$0DM@@@YAHAAY0DM@_WPB_W@Z
// INLINE: 00743b00 ??$_Ptr_cat@PAPAVsrGameTypeMasterEntry@sr@@PAPAV12@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAVsrGameTypeMasterEntry@sr@@0@Z
// INLINE: 00743b20 ??$_Fill@PAPAVsrGameTypeMasterEntry@sr@@PAV12@@std@@YAXPAPAVsrGameTypeMasterEntry@sr@@0ABQAV12@@Z
// INLINE: 00743b40 ??$_Iter_random@PAPAVsrGameTypeMasterEntry@sr@@PAPAV12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVsrGameTypeMasterEntry@sr@@0@Z
// INLINE: 00743b50 ??$_Move_cat@PAPAVsrGameTypeMasterEntry@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAVsrGameTypeMasterEntry@sr@@@Z
// INLINE: 00743b60 ??$_Copy_backward_opt@PAPAVsrGameTypeMasterEntry@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVsrGameTypeMasterEntry@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00743b90 ??$_Iter_cat@PAPAVsrGameTypeMasterEntry@sr@@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVsrGameTypeMasterEntry@sr@@@Z
// INLINE: 00743ba0 ??$_Ptr_cat@V?$_Vector_const_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@PAPAVsrGameTypeMasterEntry@sr@@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Vector_const_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@0@AAPAPAVsrGameTypeMasterEntry@sr@@@Z
// INLINE: 00743bb0 ??$_Fill_n@PAPAVsrGameTypeMasterEntry@sr@@IPAV12@@std@@YAXPAPAVsrGameTypeMasterEntry@sr@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00743be0 ??$_Uninit_copy@PAPAVsrGameTypeMasterEntry@sr@@PAPAV12@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@YAPAPAVsrGameTypeMasterEntry@sr@@PAPAV12@00AAV?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00743c10 ?construct@?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@QAEXPAPAVsrGameTypeMasterEntry@sr@@ABQAV23@@Z
// INLINE: 00743c30 ?destroy@?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@QAEXPAPAVsrGameTypeMasterEntry@sr@@@Z
// INLINE: 00743c40 ??D?$_Vector_const_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QBEABQAVsrGameTypeMasterEntry@sr@@XZ
// INLINE: 00743c50 ??E?$_Vector_const_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 00743c60 ??8?$_Vector_const_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00743c80 ?IsListed@GameTypeMapReference@Adept@@QBE_NXZ
// INLINE: 00743c90 ?IsTraining@GameTypeMapReference@Adept@@QBE_NXZ
// INLINE: 00743d70 ??AMapModeList@sr@@QBEABQAVsrGameTypeMasterEntry@1@I@Z
// INLINE: 00743d80 ??AMapModeList@sr@@QAEAAPAVsrGameTypeMasterEntry@1@I@Z
// INLINE: 00743df0 ?max_size@?$vector@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QBEIXZ
// INLINE: 00743e00 ??0?$_Vector_val@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@IAE@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@Z
// INLINE: 00743e10 ?deallocate@?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@QAEXPAPAVsrGameTypeMasterEntry@sr@@I@Z
// INLINE: 00743e70 ??0?$_Vector_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QAE@PAPAVsrGameTypeMasterEntry@sr@@@Z
// INLINE: 00743e80 ??G?$_Vector_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QBEHABV?$_Vector_const_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@1@@Z
// INLINE: 00743e90 ??Y?$_Vector_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 00743ec0 ??$fill@PAPAVsrGameTypeMasterEntry@sr@@PAV12@@std@@YAXPAPAVsrGameTypeMasterEntry@sr@@0ABQAV12@@Z
// INLINE: 00743ee0 ??$_Move_backward_opt@PAPAVsrGameTypeMasterEntry@sr@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVsrGameTypeMasterEntry@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00743f10 ??$_Fill_n@PAPAVsrGameTypeMasterEntry@sr@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVsrGameTypeMasterEntry@sr@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00743f40 ??$unchecked_uninitialized_copy@PAPAVsrGameTypeMasterEntry@sr@@PAPAV12@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@stdext@@YAPAPAVsrGameTypeMasterEntry@sr@@PAPAV12@00AAV?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@Z
// INLINE: 00743f70 ??D?$_Vector_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QBEAAPAVsrGameTypeMasterEntry@sr@@XZ
// INLINE: 00743f80 ??E?$_Vector_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 00743f90 ??9?$_Vector_const_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00745140 ?begin@?$vector@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@2@XZ
// INLINE: 00745150 ?end@?$vector@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@2@XZ
// INLINE: 00745160 ?_Destroy@?$vector@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@IAEXPAPAVsrGameTypeMasterEntry@sr@@0@Z
// INLINE: 00745170 ?_Tidy@?$vector@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@IAEXXZ
// INLINE: 007451a0 ?allocate@?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@QAEPAPAVsrGameTypeMasterEntry@sr@@I@Z
// INLINE: 007451f0 ??H?$_Vector_const_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 00745210 ??$_Unchecked_move_backward@PAPAVsrGameTypeMasterEntry@sr@@PAPAV12@@stdext@@YAPAPAVsrGameTypeMasterEntry@sr@@PAPAV12@00@Z
// INLINE: 00745240 ??$unchecked_fill_n@PAPAVsrGameTypeMasterEntry@sr@@IPAV12@@stdext@@YAXPAPAVsrGameTypeMasterEntry@sr@@IABQAV12@@Z
// INLINE: 00745270 ??$_Uninit_move@PAPAVsrGameTypeMasterEntry@sr@@PAPAV12@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAPAVsrGameTypeMasterEntry@sr@@PAPAV12@00AAV?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007452a0 ??$_Uninit_copy@V?$_Vector_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@PAPAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@YAPAPAVsrGameTypeMasterEntry@sr@@V?$_Vector_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@0@0PAPAV12@AAV?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00746510 ??1?$vector@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QAE@XZ
// INLINE: 00746540 ?_Buy@?$vector@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@IAE_NI@Z
// INLINE: 00746590 ??$_Uninit_fill_n@PAPAVsrGameTypeMasterEntry@sr@@IPAV12@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@YAXPAPAVsrGameTypeMasterEntry@sr@@IABQAV12@AAV?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007465c0 ??$_Unchecked_uninitialized_move@PAPAVsrGameTypeMasterEntry@sr@@PAPAV12@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@stdext@@YAPAPAVsrGameTypeMasterEntry@sr@@PAPAV12@00AAV?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@Z
// INLINE: 007465f0 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@PAPAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@stdext@@YAPAPAVsrGameTypeMasterEntry@sr@@V?$_Vector_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@0PAPAV12@AAV?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@Z
// INLINE: 00746710 ??1MapModeList@sr@@QAE@XZ
// INLINE: 00746740 ??0?$vector@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QAE@XZ
// INLINE: 00746750 ??$unchecked_uninitialized_fill_n@PAPAVsrGameTypeMasterEntry@sr@@IPAV12@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@stdext@@YAXPAPAVsrGameTypeMasterEntry@sr@@IABQAV12@AAV?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@Z
// INLINE: 00746780 ??$_Umove@PAPAVsrGameTypeMasterEntry@sr@@@?$vector@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@IAEPAPAVsrGameTypeMasterEntry@sr@@PAPAV23@00@Z
// INLINE: 007467c0 ??$_Uninit_move@V?$_Vector_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@PAPAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@U_Undefined_move_tag@2@@std@@YAPAPAVsrGameTypeMasterEntry@sr@@V?$_Vector_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@0@0PAPAV12@AAV?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007474f0 ??0MapModeList@sr@@QAE@XZ
// INLINE: 00747510 ?_Ufill@?$vector@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@IAEPAPAVsrGameTypeMasterEntry@sr@@PAPAV34@IABQAV34@@Z
// INLINE: 00747540 ?_Insert_n@?$vector@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@IAEXV?$_Vector_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@2@IABQAVsrGameTypeMasterEntry@sr@@@Z
// INLINE: 00747700 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@PAPAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@stdext@@YAPAPAVsrGameTypeMasterEntry@sr@@V?$_Vector_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@0PAPAV12@AAV?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@Z
// INLINE: 00748550 ?insert@?$vector@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@2@V32@ABQAVsrGameTypeMasterEntry@sr@@@Z
// INLINE: 007485a0 ??$_Umove@V?$_Vector_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@@?$vector@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@IAEPAPAVsrGameTypeMasterEntry@sr@@V?$_Vector_iterator@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@1@0PAPAV23@@Z
// INLINE: 007486d0 ?reserve@?$vector@PAVsrGameTypeMasterEntry@sr@@V?$HeapAllocator@PAVsrGameTypeMasterEntry@sr@@@@@std@@QAEXI@Z
