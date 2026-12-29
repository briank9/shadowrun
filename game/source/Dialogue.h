// The manager of all spoken lines of the characters and the announcer.
#pragma once

#include <vector>

#include "ClassData.h"
#include "GaiaHeap.h"
#include "Node.h"
#include "ObjectHandle.h"
#include "ResourceId.h"
#include "SharedWString.h"
#include "TeamId.h"
#include "Thread.h"
#include "VocalizationTable.h"

namespace Adept { class Entity; }
namespace gaia { class AreaOfOperation; }
namespace PixelStorm { class Event; }

namespace sr
{
class Biped;
class DialogueControl;
class DialogueControlEntry;
class Object;
class srPlayer;

// One loaded voice table and how many characters currently use it.
struct VoiceSlot
{
    VoiceSlot() : m_table(0), m_refCount(0) {}
    explicit VoiceSlot(ResourceId id) : m_table(0), m_id(id), m_refCount(0) {}

    VocalizationTable* m_table;                                        // +0x00
    ResourceId         m_id;                                           // +0x08
    int                m_refCount;                                     // +0x10
};

// One sound effect currently playing for a spoken line.
struct ActiveLine
{
    ActiveLine& operator=(const ActiveLine& other)
    {
        m_sound = other.m_sound;
        m_speaker = other.m_speaker;
        m_pendingId = other.m_pendingId;
        m_unknown0C = other.m_unknown0C;
        m_unknown10 = other.m_unknown10;
        return *this;
    }

    ObjectHandle<PixelStorm::Event> m_sound;                           // +0x00
    ObjectHandle<srPlayer>          m_speaker;                         // +0x04
    int                             m_pendingId;                       // +0x08
    int                             m_unknown0C;                       // +0x0c
    int                             m_unknown10;                       // +0x10
};

// Cooldown timestamps for one dialogue rule and one team slot.
struct CooldownEntry
{
    CooldownEntry(double timeA, double timeB) : m_timeA(timeA), m_timeB(timeB) {}

    double m_timeA;                                                    // +0x00
    double m_timeB;                                                    // +0x08
};

// A spoken line waiting in the queue to be played on the next update.
struct QueuedLine
{
    QueuedLine(srPlayer* speaker, int voice, DialogueControlEntry* entry, int category, int mode,
               int count, int race, Adept::Entity* target, srPlayer* targetPlayer,
               gaia::AreaOfOperation* area, Adept::Entity* other, srPlayer* otherPlayer, const SharedWString& text);  // 0x008a52c0
    // INLINE: 008a4e90 ??0QueuedLine@sr@@QAE@ABU01@@Z
    QueuedLine(const QueuedLine& other)
        : m_speaker(other.m_speaker),
          m_voice(other.m_voice),
          m_category(other.m_category),
          m_mode(other.m_mode),
          m_entry(other.m_entry),
          m_count(other.m_count),
          m_race(other.m_race),
          m_target(other.m_target),
          m_other(other.m_other),
          m_targetPlayer(other.m_targetPlayer),
          m_otherPlayer(other.m_otherPlayer),
          m_area(other.m_area),
          m_text(other.m_text)
    {
    }
    // INLINE: 008a4b80 ??1QueuedLine@sr@@QAE@XZ
    // INLINE: 008a5090 ??4QueuedLine@sr@@QAEAAU01@ABU01@@Z
    QueuedLine& operator=(const QueuedLine& other)
    {
        m_speaker = other.m_speaker;
        m_voice = other.m_voice;
        m_category = other.m_category;
        m_mode = other.m_mode;
        m_entry = other.m_entry;
        m_count = other.m_count;
        m_race = other.m_race;
        m_target = other.m_target;
        m_other = other.m_other;
        m_targetPlayer = other.m_targetPlayer;
        m_otherPlayer = other.m_otherPlayer;
        m_area = other.m_area;
        m_text = other.m_text;
        return *this;
    }

    ObjectHandle<srPlayer>              m_speaker;                     // +0x00
    int                                 m_voice;                       // +0x04
    int                                 m_category;                    // +0x08
    int                                 m_mode;                        // +0x0c
    ObjectHandle<DialogueControlEntry>  m_entry;                       // +0x10
    int                                 m_count;                       // +0x14
    int                                 m_race;                        // +0x18
    ObjectHandle<Adept::Entity>         m_target;                      // +0x1c
    ObjectHandle<Adept::Entity>         m_other;                       // +0x20
    ObjectHandle<srPlayer>              m_targetPlayer;                // +0x24
    ObjectHandle<srPlayer>              m_otherPlayer;                 // +0x28
    gaia::AreaOfOperation*              m_area;                        // +0x2c
    SharedWString                       m_text;                        // +0x30
};

class Dialogue : public Node
{
public:
    typedef std::vector<VoiceSlot, ShadowrunAllocator<VoiceSlot> >                    VoiceSlots;
    typedef std::vector<ActiveLine>                                                   ActiveLines;
    typedef std::vector<CooldownEntry>                                                Cooldowns;
    typedef std::vector<QueuedLine>                                                   QueuedLines;
    typedef std::vector<DialogueControlEntry*, HeapAllocator<DialogueControlEntry*> > CandidateEntries;
    typedef std::vector<SharedWString, HeapAllocator<SharedWString> >                 SoundNames;

    static void RegisterClass();                                       // 0x008a4880
    static void UnregisterClass();                                     // 0x008a3190

    explicit Dialogue(ClassData* classData);                           // 0x008a7310
    virtual ~Dialogue();                                               // 0x008a73f0

    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);  // 0x008a3d00
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008a3d30

    void ReleaseVoice(int voice);                                      // 0x008a3d40  nothing for -1
    void ShareVoice(int voice);                                       // 0x008a3d60  nothing for -1
    // Finds or loads the table with all lines of a voice and returns its number.
    int  TakeVoice(const ResourceId& voice);                           // 0x008a7570
    // Loads the dialogue control table and announcer voice for the current game mode.
    void LoadResource(const ResourceId& controlId);                 // 0x008a7ad0
    // Tells whether a player may speak a line of this priority right now.
    bool CanSpeak(DialogueControlEntry* entry, srPlayer* speaker);     // 0x008a53c0
    // Records the started sound effect for any active line waiting on this request id.
    void NoteLineEffect(int pendingId, PixelStorm::Event* effect);     // 0x008a54b0
    // Stops any active spoken line currently being played by this speaker.
    void StopSpeaker(srPlayer* speaker);                               // 0x008a6610
    // Finds the map area that a placeholder in a spoken line refers to.
    gaia::AreaOfOperation* FindAreaForPlaceholder(const SharedWString* text, srPlayer* speaker, Adept::Entity* target,
                                                  gaia::AreaOfOperation* explicitArea, Adept::Entity* other);   // 0x008a4980
    // Expands area, count, and race placeholders in a list of sound token names.
    void ExpandSoundName(SoundNames* tokens, srPlayer* speaker, int count, int race,
                         Adept::Entity* target, gaia::AreaOfOperation* explicitArea, Adept::Entity* other);     // 0x008a54f0
    // Builds a formatted HUD/dialogue string by substituting placeholders with area, player, and event names.
    void FormatLine(const SharedWString& pattern, SharedWString& out, srPlayer* speaker, int count, int race,
                    Adept::Entity* target, srPlayer* targetPlayer, gaia::AreaOfOperation* area,
                    Adept::Entity* other, srPlayer* otherPlayer, const SharedWString& text);  // 0x008a7c80
    // Adds a line to the waiting queue unless the speaker already has a higher-priority line queued.
    void QueueLine(const QueuedLine& line, int priority);              // 0x008a96c0
    // Splits a vocalization's space-separated sound token string into individual tokens.
    void SplitSoundNames(int voice, int key, int mode, SoundNames* out);  // 0x008a9820
    // Plays a character's spoken line sound effect, sound tokens, HUD text, and marker.
    void SpeakLine(int voice, int key, srPlayer* speaker, int mode, Adept::Entity* speakerEntity,
                   int count, int race, Adept::Entity* target, srPlayer* targetPlayer,
                   gaia::AreaOfOperation* area, Adept::Entity* other, srPlayer* otherPlayer,
                   const SharedWString& text);                         // 0x008a99e0
    // Plays an announcer line's sound effect, sound tokens, and HUD text.
    void SpeakAnnouncerLine(int voice, int key, int mode, int count, int race, Adept::Entity* target,
                            srPlayer* targetPlayer, gaia::AreaOfOperation* area, Adept::Entity* other,
                            srPlayer* otherPlayer, const SharedWString& text);  // 0x008a9f70
    // The voice that speaks to a whole team.
    void Announce(int event, const TeamId& team, const SharedWString& text);  // 0x008aa390
    // Per-frame update: speaks queued lines and removes finished active lines.
    void Update();                                                     // 0x008aaff0
    // Triggers a spoken line for an event given by players instead of characters.
    void Say(int event, srPlayer* speaker, srPlayer* target, int count, int race, int unknown5, int unknown6, int unknown7,
             gaia::AreaOfOperation* area, const SharedWString& text, srPlayer* other);   // 0x008ab3f0
    // Lets a character speak a line that fits to an event.
    void Say(int event, Adept::Entity* speaker, Adept::Entity* target, int count, int race, int unknown5, int unknown6, int unknown7,
             gaia::AreaOfOperation* area, const SharedWString& text, Adept::Entity* other);   // 0x008ab490
    // Lets the nearest characters who saw a kill comment on it (with a special line for headshots).
    void OnKill(Biped* victim, Biped* killer, bool isHeadshot);        // 0x008ab530
    // Lets the nearest character who sees a given character comment on it.
    void OnSighting(Biped* target);                                    // 0x008aba90

    static NodeClassData* s_class;                                     // 0x01959dec

private:
    // LoadLevel makes one for each level.
    friend class srApplication;

    static void* Create(HandlePool pool);                              // 0x008a7a70
    int          TakeVoiceByValue(ResourceId voice) { return TakeVoice(voice); }
    void         TriggerLine(int event, Adept::Entity* speakerEntity, Adept::Entity* targetEntity, srPlayer* speakerPlayer,
                             srPlayer* targetPlayer, int count, int race, int relationship, int unknown6, int unknown7,
                             gaia::AreaOfOperation* area, const SharedWString& text, srPlayer* otherPlayer,
                             Adept::Entity* otherEntity);              // 0x008aa690

    DialogueControl* m_control;                                        // +0x0c
    ResourceId       m_controlId;                                      // +0x10
    int              m_announcerVoice;                                 // +0x18
    Generic::Lock    m_lock;                                           // +0x1c
    VoiceSlots       m_voices;                                         // +0x38
    ActiveLines      m_activeLines;                                    // +0x48
    Cooldowns        m_cooldowns;                                      // +0x58
    int              m_cooldownCount;                                  // +0x68
    int              m_queueLock[6];                                   // +0x6c
    QueuedLines      m_queuedLines;                                    // +0x84
    CandidateEntries m_candidates;                                     // +0x94
    double           m_lastEventTime[6][9];                            // +0xa8
};

Dialogue* GetDialogue();                                               // 0x008a3160
}
