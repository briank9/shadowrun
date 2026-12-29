// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Dialogue.cpp - the name comes from the class, the exe does not give the original one away.
// The manager of all spoken lines of the characters and the announcer.
// The functions of this class are at 0x008a3160-0x008abcff in the exe (text formatting and playback are in DialogueText.cpp).
// Not here (listed in notes.md): TakeVoice (0x008a7570), Announce (0x008aa390), TriggerLine (0x008aa690),
// Update (0x008aaff0), and OnKill (0x008ab530).
#include "GameMemory.h"
#include "Dialogue.h"
#include "AreaOfOperation.h"
#include "DialogueControl.h"
#include "DialogueControlEntry.h"
#include "EffectEvent.h"
#include "Entity.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "IoResource.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrGameType.h"
#include "SrPlayer.h"
#include "SrSeenCharacter.h"
#include "SrSitAware.h"
#include "Team.h"
#include <float.h>

namespace sr
{
Dialogue*      g_dialogue;                                             // 0x01959de8
NodeClassData* Dialogue::s_class;                                      // 0x01959dec

static const unsigned short s_versions[] = { 0 };                      // 0x00f5aa50
static const double s_speakerDelays[8] = { -1.0, 6.0, 5.0, 4.0, 3.0, 2.0, 1.0, 0.0 };  // 0x00f5ace0

// Returns the global dialogue manager instance.
// FUNCTION: 008a3160 ?GetDialogue@sr@@YAPAVDialogue@1@XZ
Dialogue* GetDialogue()
{
    return g_dialogue;
}

// Removes the class registration of Dialogue and deletes its class data.
// FUNCTION: 008a3190 ?UnregisterClass@Dialogue@sr@@SAXXZ
void Dialogue::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Loads the base Node state for Dialogue.
// FUNCTION: 008a3d00 ?Load@Dialogue@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Dialogue::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
}

// Saves the base Node state for Dialogue.
// FUNCTION: 008a3d30 ?Save@Dialogue@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Dialogue::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
}

// Decrements the user count for a loaded voice table slot; ignores -1.
// FUNCTION: 008a3d40 ?ReleaseVoice@Dialogue@sr@@QAEXH@Z
void Dialogue::ReleaseVoice(int voice)
{
    if (voice != -1)
        m_voices[voice].m_refCount--;
}

// Increments the user count for a loaded voice table slot; ignores -1.
// FUNCTION: 008a3d60 ?ShareVoice@Dialogue@sr@@QAEXH@Z
void Dialogue::ShareVoice(int voice)
{
    if (voice != -1)
        m_voices[voice].m_refCount++;
}

// Registers the sr::Dialogue class with the engine class table.
// FUNCTION: 008a4880 ?RegisterClass@Dialogue@sr@@SAXXZ
void Dialogue::RegisterClass()
{
    s_class = new NodeClassData(L"sr::Dialogue", Node::s_class, kClassGroupShadowrun, 301, 0, s_versions, 0);
}

// Constructs a queued spoken line with all speaker, rule, target, area, and text fields.
// FUNCTION: 008a52c0 ??0QueuedLine@sr@@QAE@PAVsrPlayer@1@HPAVDialogueControlEntry@1@HHHHPAVEntity@Adept@@0PAVAreaOfOperation@gaia@@20ABVSharedWString@@@Z
QueuedLine::QueuedLine(srPlayer* speaker, int voice, DialogueControlEntry* entry, int category, int mode,
                       int count, int race, Adept::Entity* target, srPlayer* targetPlayer,
                       gaia::AreaOfOperation* area, Adept::Entity* other, srPlayer* otherPlayer, const SharedWString& text)
{
    m_speaker = speaker;
    m_voice = voice;
    m_entry = entry;
    m_category = category;
    m_mode = mode;
    m_count = count;
    m_race = race;
    m_target = target;
    m_targetPlayer = targetPlayer;
    m_area = area;
    m_other = other;
    m_otherPlayer = otherPlayer;
    m_text = text;
}

// Checks whether a speaker is allowed to speak a line of this priority given their cooldown and any active or queued higher-priority line.
// FUNCTION: 008a53c0 ?CanSpeak@Dialogue@sr@@QAE_NPAVDialogueControlEntry@2@PAVsrPlayer@2@@Z
bool Dialogue::CanSpeak(DialogueControlEntry* entry, srPlayer* speaker)
{
    if (entry->m_priority == 8)
        return true;
    double delay = s_speakerDelays[entry->m_priority];
    if (delay < 0.0)
        return false;
    if (!speaker)
        return true;
    if (delay > g_gameClock->GetExactTime() - speaker->m_unknown280)
        return false;
    Node* activeNode = ((const ObjectHandle<Node>&)speaker->m_unknown288).Get();
    if (activeNode)
    {
        if (!activeNode->IsA(DialogueControlEntry::s_class))
            return false;
        DialogueControlEntry* activeEntry = (DialogueControlEntry*)activeNode;
        if (activeEntry->m_priority >= entry->m_priority && entry->m_priority != 7)
            return false;
    }
    for (QueuedLines::iterator it = m_queuedLines.begin(); it != m_queuedLines.end(); ++it)
    {
        if (it->m_speaker.Get() == speaker)
        {
            DialogueControlEntry* queuedEntry = it->m_entry.Get();
            if (queuedEntry && queuedEntry->m_priority >= entry->m_priority && entry->m_priority != 7)
                return false;
        }
    }
    return true;
}

// Records the started sound effect handle on any active line waiting for this pending request id.
// FUNCTION: 008a54b0 ?NoteLineEffect@Dialogue@sr@@QAEXHPAVEvent@PixelStorm@@@Z
void Dialogue::NoteLineEffect(int pendingId, PixelStorm::Event* effect)
{
    for (ActiveLines::iterator it = m_activeLines.begin(); it != m_activeLines.end(); ++it)
    {
        if (it->m_pendingId == pendingId)
        {
            it->m_sound = effect;
            it->m_pendingId = 0;
        }
    }
}

// Stops any active spoken line effect belonging to the given speaker and compacts finished entries.
// FUNCTION: 008a6610 ?StopSpeaker@Dialogue@sr@@QAEXPAVsrPlayer@2@@Z
void Dialogue::StopSpeaker(srPlayer* speaker)
{
    ActiveLines::iterator it = m_activeLines.begin();
    while (it != m_activeLines.end())
    {
        if (it->m_pendingId == 0)
        {
            srPlayer* activeSpeaker = it->m_speaker.LookUp();
            if (!activeSpeaker)
            {
                it = m_activeLines.erase(it);
            }
            else
            {
                PixelStorm::Event* sound = it->m_sound.LookUp();
                if (sound != 0 && activeSpeaker == speaker)
                {
                    sound->Condemn();
                    speaker->m_unknown280 = g_gameClock->GetExactTime();
                    speaker->m_unknown288 = 0;
                    it = m_activeLines.erase(it);
                }
                else
                {
                    ++it;
                }
            }
        }
        else
        {
            ++it;
        }
    }
}

// Initializes the dialogue manager, clears event cooldowns, and sets the global pointer.
// FUNCTION: 008a7310 ??0Dialogue@sr@@QAE@PAVClassData@@@Z
Dialogue::Dialogue(ClassData* classData) : Node(classData)
{
    g_dialogue = this;
    m_control = 0;
    m_announcerVoice = -1;
    for (int i = 0; i < 6; ++i)
        for (int j = 0; j < 9; ++j)
            m_lastEventTime[i][j] = 0.0;
    m_controlId = g_noResource;
    InitializeCriticalSection(m_queueLock);
}

// Destroys the dialogue manager, releasing its dialogue control table and loaded voice tables.
// FUNCTION: 008a73f0 ??1Dialogue@sr@@UAE@XZ
// FUNCTION: 008a7aa0 ??_GDialogue@sr@@UAEPAXI@Z
Dialogue::~Dialogue()
{
    DeleteCriticalSection(m_queueLock);
    g_dialogue = 0;
    if (m_control)
        m_control->Release();
    if (m_announcerVoice != -1)
        m_voices[m_announcerVoice].m_refCount--;
    for (VoiceSlots::iterator it = m_voices.begin(); it != m_voices.end(); ++it)
        it->m_table->Release();
}

// Allocates a Dialogue instance in the given handle pool and runs its constructor.
// FUNCTION: 008a7a70 ?Create@Dialogue@sr@@CAPAXW4HandlePool@@@Z
void* Dialogue::Create(HandlePool pool)
{
    return new (pool) Dialogue(s_class);
}

// Loads the dialogue control table, sizes the cooldown arrays, and loads the game mode's announcer voice.
// FUNCTION: 008a7ad0 ?LoadResource@Dialogue@sr@@QAEXABUResourceId@@@Z
void Dialogue::LoadResource(const ResourceId& controlId)
{
    ResourceId id = controlId;
    if (id != g_noResource && m_control == 0)
    {
        m_controlId = id;
        ErrorList errors;
        IO::Resource resource(m_controlId, 1, 1);
        DialogueControl* control = (DialogueControl*)CreateFromStream(&resource, &errors, (HandlePool)4, DialogueControl::s_class);
        m_control = control;
        int count = (int)control->m_entries.size() * 6;
        m_cooldownCount = count;
        m_cooldowns.resize(count, CooldownEntry(0.0, 0.0));
        m_candidates.reserve(0x7f);
        srGameType* gameType = (srGameType*)g_gameType;
        if (gameType->GetAnnouncerVoice() != g_noResource)
            m_announcerVoice = TakeVoiceByValue(gameType->GetAnnouncerVoice());
    }
}

// Adds a line to the waiting queue unless the speaker already has an equal or higher priority line queued; drops lower priority ones.
// FUNCTION: 008a96c0 ?QueueLine@Dialogue@sr@@QAEXABUQueuedLine@2@H@Z
void Dialogue::QueueLine(const QueuedLine& line, int priority)
{
    EnterCriticalSection(m_queueLock);
    for (QueuedLines::iterator it = m_queuedLines.begin(); it != m_queuedLines.end(); )
    {
        if (it->m_speaker.LookUp() == line.m_speaker.LookUp())
        {
            DialogueControlEntry* queuedEntry = it->m_entry.LookUp();
            if (queuedEntry != 0)
            {
                int queuedPriority = queuedEntry->m_priority;
                if (queuedPriority >= priority)
                {
                    LeaveCriticalSection(m_queueLock);
                    return;
                }
                if (queuedPriority < priority)
                {
                    it = m_queuedLines.erase(it);
                    continue;
                }
            }
        }
        ++it;
    }
    m_queuedLines.push_back(line);
    LeaveCriticalSection(m_queueLock);
}

// Triggers a spoken line for an event specified by player pointers instead of character entities.
// FUNCTION: 008ab3f0 ?Say@Dialogue@sr@@QAEXHPAVsrPlayer@2@0HHHHHPAVAreaOfOperation@gaia@@ABVSharedWString@@0@Z
void Dialogue::Say(int event, srPlayer* speaker, srPlayer* target, int count, int race, int unknown5, int unknown6, int unknown7,
                   gaia::AreaOfOperation* area, const SharedWString& text, srPlayer* other)
{
    Adept::Entity* speakerEntity = 0;
    Adept::Entity* targetEntity = 0;
    Adept::Entity* otherEntity = 0;
    if (speaker)
        speakerEntity = speaker->GetCharacter().Get();
    if (target)
        targetEntity = target->GetCharacter().Get();
    if (other)
        otherEntity = other->GetCharacter().Get();
    TriggerLine(event, speakerEntity, targetEntity, speaker, target, count, race, unknown5, unknown6, unknown7, area, text, other, otherEntity);
}

// Triggers a spoken line for an event specified by character entities instead of player pointers.
// FUNCTION: 008ab490 ?Say@Dialogue@sr@@QAEXHPAVEntity@Adept@@0HHHHHPAVAreaOfOperation@gaia@@ABVSharedWString@@0@Z
void Dialogue::Say(int event, Adept::Entity* speaker, Adept::Entity* target, int count, int race, int unknown5, int unknown6, int unknown7,
                   gaia::AreaOfOperation* area, const SharedWString& text, Adept::Entity* other)
{
    srPlayer* speakerPlayer = 0;
    srPlayer* targetPlayer = 0;
    srPlayer* otherPlayer = 0;
    if (speaker)
        speakerPlayer = ((Biped*)speaker)->GetPlayer().Get();
    if (target)
        targetPlayer = ((Biped*)target)->GetPlayer().Get();
    if (other)
        otherPlayer = ((Biped*)other)->GetPlayer().Get();
    TriggerLine(event, speaker, target, speakerPlayer, targetPlayer, count, race, unknown5, unknown6, unknown7, area, text, otherPlayer, other);
}

// Lets the nearest character who sees a given character comment on spotting them.
// FUNCTION: 008aba90 ?OnSighting@Dialogue@sr@@QAEXPAVBiped@2@@Z
void Dialogue::OnSighting(Biped* target)
{
    srGameType* gameType = (srGameType*)g_gameType;
    int numTeams = gameType->GetNumTeams();
    Biped* nearest = 0;
    float bestDistance = FLT_MAX;
    if (!g_sitAware)
        return;

    float limit = g_sitAware->m_allyCommentDistance;
    for (int i = 0; i < numTeams; ++i)
    {
        const int& teamIndex = i;
        Adept::Team* team = gameType->GetTeam(teamIndex);
        int numPlayers = team->GetPlayers().GetCount();
        for (int j = 0; j < numPlayers; ++j)
        {
            srPlayer* player = (srPlayer*)team->GetPlayers().GetObjectAt(j);
            SeenCharacter* seen = player->FindSeenCharacter(target);
            if (seen && seen->m_isSeen)
            {
                Biped* character = (Biped*)player->GetCharacter().LookUp();
                if (character && seen->m_direction.m_unknown00[3] <= limit && seen->m_direction.m_unknown00[3] < bestDistance)
                {
                    bestDistance = seen->m_direction.m_unknown00[3];
                    nearest = character;
                }
            }
        }
    }
    if (nearest)
    {
        SharedWString text(L"");
        srPlayer* targetPlayer = 0;
        srPlayer* speakerPlayer = nearest->GetPlayer().LookUp();
        if (target)
            targetPlayer = target->GetPlayer().LookUp();
        TriggerLine(0x73, nearest, target, speakerPlayer, targetPlayer, -1, 0, -1, 0, 0, 0, text, 0, 0);
    }
}
}
