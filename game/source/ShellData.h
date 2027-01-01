// The data of the menus: maps, texts, layouts of the controller and the lights of the menu scenes. The name of the class is that of the exe.
#pragma once

#include "HeapAllocator.h"

#include <vector>

#include "AdeptShellData.h"
#include "DisplayString.h"
#include "Filter.h"
#include "GameMath.h"
#include "GameState.h"
#include "MenuData.h"
#include "ResourceId.h"
#include "SharedString.h"
#include "SharedWString.h"

namespace Adept { class GameTypeMapReference; }

namespace sr
{
class ControllerProfile;
class srGameTypeMasterEntry;

// A list of maps, each with a mode. The name is ours.
class MapModeList
{
public:
    typedef std::vector<srGameTypeMasterEntry*, HeapAllocator<srGameTypeMasterEntry*> > Entries;

    MapModeList() : m_unknown10(0), m_unknown14(0) {}

    int GetSize() const { return m_entries.size(); }
    unsigned GetNumEntries() const { return m_entries.size(); }
    srGameTypeMasterEntry* const& operator[](unsigned i) const { return m_entries[i]; }
    // By the address of the place, as the code of the exe does it.
    srGameTypeMasterEntry*& operator[](unsigned i)
    {
        srGameTypeMasterEntry** place = &m_entries[i];
        return *place;
    }

    Entries m_entries;                                                 // +0x00
    int     m_unknown10;                                               // +0x10  only cleared
    int     m_unknown14;                                               // +0x14
};

// What a screen shows to choose a map and then a mode for it. The program has one, at 0x0109ac98. All names are ours.
struct MapChoice : public MenuData
{
    enum { kMaxMaps = 100, kMaxModes = 50 };

    // INLINE: 004094c0 ??0MapChoice@sr@@QAE@XZ
    MapChoice() : MenuData(kMaps)
    {
        m_numMaps = 0;
        m_numModes = 0;
    }

    wchar_t    m_titles[kMaxMaps][524];                                // +0x00004
    wchar_t    m_maxPlayers[kMaxMaps][60];                             // +0x19964
    wchar_t    m_names[kMaxMaps][60];                                  // +0x1c844
    int        m_maps[kMaxMaps];                                       // +0x1f724  places in the list of the menu data
    int        m_chapters[kMaxMaps];                                   // +0x1f8b4  only for the training
    int        m_numMaps;                                              // +0x1fa44
    wchar_t    m_modeNames[kMaxModes][524];                            // +0x1fa48
    ResourceId m_modeFiles[kMaxModes];                                 // +0x2c6f8
    int        m_modes[100];                                           // +0x2c888  places in the list again
    int        m_numModes;                                             // +0x2ca18
};

// Number 175, version 20.
class ShellData : public Adept::AdeptShellData
{
public:
    typedef PCNetwork::GameState::MapNumber MapNumber;

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    ShellData(ClassData* classData);
    virtual ~ShellData();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // Two values that depend on the size of the match; the names are guesses.
    int GetUnknown334(int numPlayers) const;
    int GetUnknown340(int numPlayers) const;

    // Loads one of the ready-made layouts for the controller. The name is a guess.
    ControllerProfile* LoadControlLayout(int number);                  // 0x00746620

    // The maps and their files, by the number of the map in the list. The functions with Other in the name use the list of the training.
    // Both take the third list instead while g_useThirdMapList is set.
    ResourceId GetMap(MapNumber number) const;                         // 0x00744e10
    SharedString GetMapFile(MapNumber number) const;                   // 0x00746470
    SharedString GetReferenceFile(const MapNumber& number) const;      // 0x007450c0
    ResourceId GetOtherMap(MapNumber number) const;                    // 0x00744e70
    SharedString GetOtherMapFile(MapNumber number) const;              // 0x007464c0
    SharedString GetOtherReferenceFile(const MapNumber& number) const; // 0x00745100
    Adept::GameTypeMapReference* GetReference(const MapNumber& number) const;
    Adept::GameTypeMapReference* GetOtherReference(const MapNumber& number) const;
    int GetNumMapsInUse() const;
    int GetNumOtherMaps() const;

    // The same, always for the matches against others.
    unsigned GetNumMaps() const;                                       // 0x00744ff0
    ResourceId GetMatchMap(MapNumber number) const;
    SharedString GetMatchMapFile(MapNumber number) const;
    SharedString GetMatchReferenceFile(const MapNumber& number) const;
    Adept::GameTypeMapReference* GetMatchReference(const MapNumber& number) const;

    // For the screens where a map and its mode are chosen.
    void ListMaps(MapChoice* choice);
    void ListModes(int map, MapChoice* choice);
    void ListChapters(MapChoice* choice);
    void ListChapterParts(int chapter, MapChoice* choice);
    MapNumber FindChapter(int chapter, bool isSecondPart);

    static NodeClassData* s_class;                                     // 0x01953f78

    // These work on the list that they are given.
    MapNumber FindChapter(const MapModeList& list, int chapter, bool isSecondPart);
    void ListChapters(MapModeList& list, MapChoice* choice);
    void ListChapterParts(MapModeList& list, int chapter, MapChoice* choice);
    void ListModes(MapModeList& list, int map, MapChoice* choice);
    void ListMaps(MapModeList& list, MapChoice* choice);
    SharedString GetReferenceFile(const MapModeList& list, const MapNumber& number) const;   // 0x00744c60
    // The names of the package, of the world and of a second package if there is one, with ":" between them.
    SharedString GetMapFile(const MapModeList& list, MapNumber number) const;   // 0x00746200
    Adept::GameTypeMapReference* GetReference(const MapModeList& list, const MapNumber& number) const;
    ResourceId GetMap(const MapModeList& list, MapNumber number) const;
    int GetNumMaps(const MapModeList& list) const;
    // The place in the third list, or -1.
    int FindMode(const SharedWString& mode, const SharedWString& title);

    void SortThirdList();
    void FillModeNames();

    Array<ResourceId>    m_texts;                                      // +0x40  one file for each language
    Array<DisplayString> m_unknown48;                                  // +0x48
    Array<ResourceId>    m_unknown50;                                  // +0x50
    Array<DisplayString> m_modeNames;                                  // +0x58  of the files in m_modeFiles
    Array<ResourceId>    m_modeFiles;                                  // +0x60
    Array<DisplayString> m_oldModeNames;                               // +0x68  and one more list of the same kind, which goes first
    Array<ResourceId>    m_oldModeFiles;                               // +0x70
    MapModeList          m_thirdMaps;                                  // +0x78  in use when g_useThirdMapList is set
    MapModeList          m_matchMaps;                                  // +0x90
    MapModeList          m_trainingMaps;                               // +0xa8
    // Texts for the screens of the match, the shop first. Their numbers are their places in the class.
    DisplayString m_textC0, m_textC4, m_textC8, m_textCC, m_textD0, m_textD4, m_textD8, m_textDC;  // +0xc0
    DisplayString m_textE0;                                            // +0xe0
    DisplayString m_textE4, m_textE8, m_textEC, m_textF0, m_textF4, m_textF8, m_textFC, m_text100;  // +0xe4
    DisplayString m_text104, m_text108, m_text10C, m_text110, m_text114, m_text118, m_text11C, m_text120;  // +0x104
    DisplayString m_text124, m_text128, m_text12C;                     // +0x124
    DisplayString m_texts130[9];                                       // +0x130
    // The names of the keys, see CSettings_Control_PC::GetKeyName 0x004622d0; some belong to other screens.
    DisplayString m_text154, m_text158, m_text15C, m_text160, m_text164, m_text168, m_text16C, m_text170;  // +0x154
    DisplayString m_text174, m_text178, m_text17C, m_text180, m_text184, m_text188, m_text18C, m_text190;  // +0x174
    DisplayString m_text194, m_text198, m_text19C, m_text1A0, m_text1A4, m_text1A8, m_text1AC, m_text1B0;  // +0x194
    DisplayString m_text1B4, m_text1B8, m_text1BC, m_text1C0, m_text1C4, m_text1C8, m_text1CC, m_text1D0;  // +0x1b4
    DisplayString m_text1D4, m_text1D8, m_text1DC, m_text1E0, m_text1E4, m_text1E8, m_text1EC, m_text1F0;  // +0x1d4
    DisplayString m_text1F4, m_text1F8, m_text1FC, m_text200, m_text204, m_text208, m_text20C, m_text210;  // +0x1f4
    DisplayString m_text214, m_text218, m_text21C, m_text220, m_text224, m_text228, m_text22C, m_text230;  // +0x214
    DisplayString m_text234, m_text238, m_text23C, m_text240, m_text244, m_text248, m_text24C, m_text250;  // +0x234
    DisplayString m_text254, m_text258, m_text25C, m_text260, m_text264, m_text268, m_text26C, m_text270;  // +0x254
    DisplayString m_text274, m_text278, m_text27C, m_text280, m_text284, m_text288, m_text28C, m_text290;  // +0x274
    DisplayString m_text294, m_text298, m_text29C, m_text2A0, m_text2A4, m_text2A8, m_text2AC, m_text2B0;  // +0x294
    DisplayString m_text2B4, m_text2B8, m_text2BC, m_text2C0, m_text2C4, m_text2C8, m_text2CC, m_text2D0;  // +0x2b4
    DisplayString m_text2D4, m_text2D8, m_text2DC, m_text2E0, m_text2E4, m_text2E8, m_text2EC, m_text2F0;  // +0x2d4
    DisplayString m_text2F4, m_text2F8, m_text2FC, m_text300, m_text304, m_text308, m_text30C, m_text310;  // +0x2f4
    DisplayString m_text314, m_text318;                                // +0x314
    DisplayString m_text31C, m_text320, m_text324, m_text328, m_text32C;  // +0x31c
    // The name of the key 1B0, but a lone ' is replaced by '=' in quotation marks.
    SharedWString m_apostropheKey;                                     // +0x330
    int           m_unknown334[3];                                     // +0x334  for less than 12, less than 16 and more players
    int           m_unknown340[3];                                     // +0x340
    // Texts for the log of a server, most of them.
    DisplayString m_text34C, m_text350, m_text354, m_text358, m_text35C, m_text360, m_text364, m_text368;  // +0x34c
    DisplayString m_text36C, m_text370, m_text374, m_text378, m_text37C, m_text380, m_text384, m_text388;  // +0x36c
    DisplayString m_text38C, m_text390;                                // +0x38c
    int           m_quickMatchRace;                                    // +0x394  a guess
    ResourceId    m_unknown398;                                        // +0x398
    ResourceId    m_unknown3A0;                                        // +0x3a0
    // Two lights for the figures in the menus. The names are guesses.
    Vec3          m_keyLight;                                          // +0x3a8  directions
    Vec3          m_fillLight;                                         // +0x3b4
    Adept::RGBAColor m_keyColor;                                          // +0x3c0
    Adept::RGBAColor m_fillColor;                                         // +0x3d0
    Adept::RGBAColor m_ambientColor;                                      // +0x3e0
    float         m_unknown3F0;                                        // +0x3f0
    float         m_unknown3F4;                                        // +0x3f4
    ResourceId    m_unknown3F8;                                        // +0x3f8
    Array<ResourceId> m_controlLayouts;                                // +0x400
};
extern bool g_useThirdMapList;                                         // 0x01953f7c
}
