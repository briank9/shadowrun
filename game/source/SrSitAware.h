// What a player hears and sees about the situation of the match: call-out cooldowns, team HUD messages,
// world markers and the voice-chat speaker display. The class name comes from the exe; most method and member names are ours.
#pragma once

#include "GameMemory.h"
#include <vector>
#include "ArrayList.h"
#include "FloatRange.h"
#include "Node.h"
#include "ObjectHandle.h"
#include "ResourceId.h"
#include "TeamId.h"

class SharedWString;
struct Vec3;
struct Vec4;

namespace Adept
{
class Entity;
class Player;
}

namespace gaia
{
class AI;
}

namespace sr
{
class Biped;
class srPlayer;

// Time and speaker handle of the last call-out of one kind for a team.
struct CallOutRecord
{
    CallOutRecord() {}
    CallOutRecord(const CallOutRecord& other) : m_time(other.m_time), m_handle(other.m_handle) {}
    CallOutRecord& operator=(const CallOutRecord& other)
    {
        m_time = other.m_time;
        m_handle = other.m_handle;
        return *this;
    }
    double                 m_time;                                     // +0x00
    ObjectHandle<gaia::AI> m_handle;                                   // +0x08
};

class sitAware : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    sitAware(ClassData* classData);
    virtual ~sitAware();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    virtual void Vf0E();
    virtual void Vf0F();
    virtual void Vf10();
    virtual void Vf11();

    // Returns whether enough time has passed for a team to make the given kind of call-out again.
    bool CanCallOut(int kind, const TeamId& team);
    // Lets the announcer speak about events 107 and 108 for a player.
    void AnnounceEvent107(srPlayer* player);
    void AnnounceEvent108(srPlayer* player);

    // Finds the local human player, or clears the handle when local players belong to different teams.
    void FindLocalPlayer();
    // Checks whether any active player has muted or is muted by the given player.
    bool IsMutedByAnyPlayer(const Adept::Player* player);
    bool IsUnknown50E8E0ByAnyPlayer(const Adept::Player* player);

    // Returns how a character, player or team stands to the local player (neutral, enemy or ally).
    TeamRelation GetRelationOfCharacter(const Adept::Entity* character);
    TeamRelation GetRelationOfPlayer(const Adept::Player* player);
    TeamRelation GetRelationOfTeam(const TeamId& team);

    // Runs the per-frame dialogue update and virtual update hooks.
    void Update();
    // Notes the time of a call-out made by a bot or for a whole team.
    void NoteCallOut(int kind, gaia::AI* ai);                          // 0x008b9ea0
    void NoteTeamCallOut(int kind, const TeamId& team);

    // Shows a world marker or HUD message to local human players who have not muted the sender.
    void ShowMarkerToTeam(const Adept::Player* sender, int kind, const SharedWString& text, const Vec3& place, const Vec4& color);
    void ShowSimpleMessageToTeam(const Adept::Player* sender, int area, const SharedWString& text, bool unknown, double duration);
    void ShowMessageStandardSizeToTeam(const Adept::Player* sender, int area, const SharedWString& text, const Vec4& color,
                                       bool unknown, double duration);
    void ShowMessageToTeam(const Adept::Player* sender, int area, const SharedWString& text, const Vec4& color1,
                           const Vec4& color2, double period, bool isHeld, double duration);

    // Notes the present time in HUD panel 6 of the character's player.
    void StampPanel6(const Biped* character);
    void StampPanel6IfAlone(const Biped* character);

    // Updates the voice-chat speaker names shown on the HUD.
    void UpdateSpeakerNames();                                         // 0x008baf10
    // Loads the dialogue resource on first call, refreshes the local player, runs hooks and updates speaker names.
    void Step();

    float GetHitByOther() const { return m_hitByOther; }

    static NodeClassData* s_class;                                     // 0x01959e3c

private:
    static sitAware* Create(HandlePool pool);

    enum { kNumCallOutKinds = 6 };

    typedef std::vector<double> DoubleVector;
    typedef std::vector<CallOutRecord> RecordVector;
    typedef std::vector<RecordVector> TeamRecordVector;

public:
    int GetStreakLimit() const { return m_streakLimit; }

    ResourceId               m_dialogueResource;                       // +0x10
    bool                     m_isDialogueLoaded;                       // +0x18
    ObjectHandle<srPlayer>   m_localPlayer;                            // +0x1c
    double                   m_callOutDelay;                           // +0x20  how long until a player calls out again
    int                      m_streakLimit;                            // +0x28  so many kills without dying are announced
    float                    m_commentDistance;                           // +0x2c  up to here somebody comments on a kill or a sighting
    float                    m_allyCommentDistance;                    // +0x30  the same for characters of the own team; more than m_commentDistance
    float                    m_unknown34;                              // +0x34
    // The damage of one hit that lets a character speak a line. The names are guesses.
    FloatRange               m_lightHit;                               // +0x38
    FloatRange               m_heavyHit;                               // +0x40
    float                    m_hitByOther;                             // +0x48  from here on when somebody else did it
    float                    m_lowHealth;                              // +0x4c  below it a player says that he is hurt
    float                    m_aloneRadius;                            // +0x50  passed to srPlayer::SeesCharacterWithin
    ArrayList<srPlayer*>     m_speakers;                               // +0x54
    ArrayList<int>           m_speakerSlots;                           // +0x64
    int                      m_numTeams;                               // +0x74
    DoubleVector             m_callOutThresholds;                      // +0x78
    DoubleVector             m_teamCallOutTimes;                       // +0x88
    TeamRecordVector         m_callOutRecords;                         // +0x98
};
}
extern sr::sitAware* g_sitAware;                                       // 0x01959e38
