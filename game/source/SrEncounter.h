// The encounters and platoons of Shadowrun. The class name srEncounter comes from the exe; most method and member names are ours.
#pragma once

#include "Encounter.h"
#include "SrPlatoon.h"

namespace sr
{
class srAI;

class srEncounter : public gaia::Encounter
{
public:
    static void RegisterClass();                                       // 0x00844980
    static void UnregisterClass();                                     // 0x00843420
    static void* Create(HandlePool pool);                              // 0x008448a0

    srEncounter(ClassData* classData);                                 // 0x008447a0
    virtual ~srEncounter();                                            // 0x00843440
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008437a0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008437d0
    virtual void PrepareStep();                                        // 0x008434d0
    virtual bool Update();                                             // 0x008434f0
    virtual void FinishStep();                                         // 0x008444c0
    virtual void Vf34();                                               // 0x00843510
    virtual void Vf41(int unknown1, int unknown2);                     // 0x00843530
    virtual void EnterStartStates();                                   // 0x008434b0
    virtual void FinishStart();                                        // 0x008434c0
    virtual void AddMember(gaia::AI* member);                          // 0x008437e0
    virtual void RemoveMember(gaia::AI* member);                       // 0x00843be0
    virtual void OnCharacterJoined(gaia::AI* character);               // 0x00844820
    virtual void OnCharacterLeft(gaia::AI* character);                 // 0x00843c30
    virtual bool Vf80();                                               // 0x00843f70

    // Passes a notice of a player on to the active team state (attack or defence).
    void ForwardNotice(int unknown1, int unknown2, int unknown3, bool unknown4);   // 0x00843840
    // Counts the bots of the team, optionally only living ones or without bots under special control.
    int CountBots(bool onlyAlive, bool excludeSpecial);                // 0x00843de0
    // Returns the first living bot of the team that sees the artifact, or 0.
    gaia::AI* GetFirstActiveBot();                                     // 0x00844010
    // Lets a bot call out that the enemy carrying the artifact has been seen.
    void CallOutArtifactCarrier();                                     // 0x00844090
    // Lets a bot call out how many enemies are seen.
    void CallOutEnemyCount();                                          // 0x00844260
    // Periodically lets bots of the team make situational call-outs.
    void UpdateCallOuts();                                             // 0x00844340
    // Copies all bots of the team into the given list.
    void CollectBots(std::vector<srAI*, HeapAllocator<srAI*> >* out);  // 0x008448d0

    static Adept::ReceiverClassData* s_class;                          // 0x019596fc

private:
    static __forceinline bool SeesArtifactCarrier(srAI* bot);
    __forceinline bool FindArtifactSeeingBot(srAI*& out);

    ObjectList<srAI> m_bots;                                           // +0x190
    bool             m_hasCalledOutArtifact;                           // +0x1a0
    int              m_unknown1A4;                                     // +0x1a4
};

}
