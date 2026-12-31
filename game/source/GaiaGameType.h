// The rules of a game as the AI sees them: the bots with their encounters and names.
#pragma once

#include "AdeptGameTypeRounds.h"
#include "Encounter.h"
#include "ObjectList.h"
#include "ResourceId.h"

namespace gaia
{
class botNameTable;
class ScriptStringTable;

// Most names of the functions come from what they or those of the derived classes do.
class gaiaGameType : public Adept::GameTypeRounds
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    gaiaGameType(ClassData* classData);
    virtual ~gaiaGameType();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Also enters all encounters with their platoons and squads in the world.
    virtual void StartMatch();
    virtual void LeaveMatch();
    // Nothing of its own, only the function of the base class.
    // INLINE: 005907d0 ?Reset@gaiaGameType@gaia@@UAEX_N@Z
    virtual void Reset(bool isMaster) { Adept::GameTypeRounds::Reset(isMaster); }
    virtual void EnterBuyTime();

    // The three parts of a step of the AI, for the mission.
    virtual void PrepareMissionStep();
    virtual void RunMissionStep();
    virtual void FinishMissionStep();
    virtual void SetupBots();
    // Keeps the number of bots right.
    virtual void BalanceTeams() = 0;
    // SetupBots shall run in a few steps.
    virtual void RequestSetupBots();
    // Whether the AI may think.
    // INLINE: 005907e0 ?Vf7B@gaiaGameType@gaia@@UAE_NXZ
    virtual bool Vf7B()
    {
        if (IsRoundRunning())
            return true;
        if (m_state == Adept::kGameBuyTime)
            return true;
        if (m_state != Adept::kGameRoundOver)
            return false;
        return true;
    }
    virtual void Vf7C(bool unknown);

    // 0 without one.
    Encounter* FindEncounter(const TeamId& team);
    // The one with the fewest members.
    Encounter* FindSmallestEncounter();
    Encounter* GetEncounter(int i);
    // Reads the encounters of the bots from their file.
    void LoadEncounters();

    // The names of the bots. Without a table all are called "Bot".
    const wchar_t* TakeBotName();
    const wchar_t* TakeBotName(const SharedWString& name);
    void AddBotName(const wchar_t* name);
    // INLINE: 0089e860 ?GetUnknown110@gaiaGameType@gaia@@QBE?AUResourceId@@XZ
    ResourceId GetUnknown110() const { return m_unknown110; }

    // In the language of the player; 0 without a table of texts.
    const wchar_t* FindText(const SharedWString& name);                // 0x00585920

    static Adept::ReceiverClassData* s_class;                          // 0x01279c44

    // For the names of objects that characters make, see ObjectNames.h.
    int TakeObjectNumber() { return m_nextObjectNumber++; }

protected:
    ObjectList<Encounter> m_encounters;                                // +0xf0
    bool                  m_unknown100;                                // +0x100
    ResourceId            m_unknown108;                                // +0x108
    ResourceId            m_unknown110;                                // +0x110
    int                   m_stepsToSetup;                              // +0x118  until SetupBots runs; 0 for never
    ResourceId            m_botNamesFile;                              // +0x120
    botNameTable*         m_botNames;                                  // +0x128
    ResourceId            m_textsFile;                                 // +0x130
    ScriptStringTable*    m_texts;                                     // +0x138
    ResourceId            m_encountersFile;                            // +0x140
    int                   m_unknown148;                                // +0x148
    int                   m_nextObjectNumber;                          // +0x14c
};
}
