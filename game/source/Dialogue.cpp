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
                if (character && seen->m_direction.m_distanceSquared <= limit && seen->m_direction.m_distanceSquared < bestDistance)
                {
                    bestDistance = seen->m_direction.m_distanceSquared;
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

// Inline copies of the containers and handles of sr::Dialogue in the exe.
// ObjectHandle<sr::srPlayer>, ObjectHandle<sr::DialogueControlEntry>, ObjectHandle<PixelStorm::Event>:
// INLINE: 008a3c70 ??0?$ObjectHandle@VsrPlayer@sr@@@@QAE@XZ
// INLINE: 008a3c80 ??4?$ObjectHandle@VsrPlayer@sr@@@@QAEAAV0@PBVsrPlayer@sr@@@Z
// INLINE: 008a3ca0 ??0?$ObjectHandle@VDialogueControlEntry@sr@@@@QAE@XZ
// INLINE: 008a3cb0 ??4?$ObjectHandle@VDialogueControlEntry@sr@@@@QAEAAV0@PBVDialogueControlEntry@sr@@@Z
// INLINE: 008a3cd0 ??0?$ObjectHandle@VEvent@PixelStorm@@@@QAE@XZ
// INLINE: 008a3ce0 ??4?$ObjectHandle@VEvent@PixelStorm@@@@QAEAAV0@PBVEvent@PixelStorm@@@Z
// INLINE: 008a3d80 ?LookUp@?$ObjectHandle@VsrPlayer@sr@@@@QBEPAVsrPlayer@sr@@XZ
// INLINE: 008a3dd0 ?LookUp@?$ObjectHandle@VDialogueControlEntry@sr@@@@QBEPAVDialogueControlEntry@sr@@XZ
// INLINE: 008a3e20 ?LookUp@?$ObjectHandle@VEvent@PixelStorm@@@@QBEPAVEvent@PixelStorm@@XZ
//
// std::vector<sr::DialogueControlEntry*, HeapAllocator<sr::DialogueControlEntry*> >:
// INLINE: 008a31c0 ??A?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QAEAAPAVDialogueControlEntry@sr@@I@Z
// INLINE: 008a3210 ?capacity@?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QBEIXZ
// INLINE: 008a3230 ?_Xlen@?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@KAXXZ
// INLINE: 008a3290 ??0?$HeapAllocator@PAVDialogueControlEntry@sr@@@@QAE@XZ
// INLINE: 008a34a0 ??0?$HeapAllocator@PAVDialogueControlEntry@sr@@@@QAE@ABV0@@Z
// INLINE: 008a34b0 ?max_size@?$HeapAllocator@PAVDialogueControlEntry@sr@@@@QBEIXZ
// INLINE: 008a3700 ??0?$_Vector_const_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QAE@PAPAVDialogueControlEntry@sr@@@Z
// INLINE: 008a37b0 ??G?$_Vector_const_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QBEHABV01@@Z
// INLINE: 008a37f0 ??Y?$_Vector_const_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 008a3c50 ?size@?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QBEIXZ
// INLINE: 008a3fe0 ?max_size@?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QBEIXZ
// INLINE: 008a3ff0 ??0?$_Vector_val@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@IAE@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@Z
// INLINE: 008a4000 ?deallocate@?$HeapAllocator@PAVDialogueControlEntry@sr@@@@QAEXPAPAVDialogueControlEntry@sr@@I@Z
// INLINE: 008a40b0 ??0?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QAE@PAPAVDialogueControlEntry@sr@@@Z
// INLINE: 008a40c0 ?allocate@?$HeapAllocator@PAVDialogueControlEntry@sr@@@@QAEPAPAVDialogueControlEntry@sr@@IPBX@Z
// INLINE: 008a41d0 ??G?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QBEHABV?$_Vector_const_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@1@@Z
// INLINE: 008a42b0 ??Y?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 008a4ca0 ?allocate@?$HeapAllocator@PAVDialogueControlEntry@sr@@@@QAEPAPAVDialogueControlEntry@sr@@I@Z
// INLINE: 008a4cf0 ?erase@?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@2@V32@0@Z
// INLINE: 008a4e50 ??H?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 008a59a0 ?_Buy@?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@IAE_NI@Z
// INLINE: 008a5e40 ??0?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QAE@XZ
// INLINE: 008a62c0 ?_Insert_n@?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@IAEXV?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@2@IABQAVDialogueControlEntry@sr@@@Z
// INLINE: 008a6760 ?reserve@?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QAEXI@Z
// INLINE: 008a6880 ?resize@?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QAEXIPAVDialogueControlEntry@sr@@@Z
// INLINE: 008a68f0 ?insert@?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@2@V32@ABQAVDialogueControlEntry@sr@@@Z
// INLINE: 008a6ef0 ?push_back@?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QAEXABQAVDialogueControlEntry@sr@@@Z
//
// std::vector<sr::VoiceSlot, ShadowrunAllocator<sr::VoiceSlot> >:
// INLINE: 008a31d0 ?size@?$vector@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QBEIXZ
// INLINE: 008a31f0 ??A?$vector@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QAEAAUVoiceSlot@sr@@I@Z
// INLINE: 008a32b0 ?capacity@?$vector@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QBEIXZ
// INLINE: 008a32d0 ??0?$ShadowrunAllocator@UVoiceSlot@sr@@@@QAE@XZ
// INLINE: 008a3360 ??0?$_Vector_const_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QAE@XZ
// INLINE: 008a3370 ??E?$_Vector_const_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 008a3380 ??8?$_Vector_const_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 008a34c0 ?_Xlen@?$vector@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@KAXXZ
// INLINE: 008a3520 ??0?$ShadowrunAllocator@UVoiceSlot@sr@@@@QAE@ABV0@@Z
// INLINE: 008a36a0 ??0?$_Vector_const_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QAE@PAUVoiceSlot@sr@@@Z
// INLINE: 008a36b0 ??D?$_Vector_const_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QBEABUVoiceSlot@sr@@XZ
// INLINE: 008a3710 ?max_size@?$HeapAllocator@UVoiceSlot@sr@@@@QBEIXZ
// INLINE: 008a3770 ??G?$_Vector_const_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QBEHABV01@@Z
// INLINE: 008a37c0 ??Y?$_Vector_const_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 008a3e70 ??0?$_Vector_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QAE@XZ
// INLINE: 008a3e80 ??E?$_Vector_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 008a3e90 ??9?$_Vector_const_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 008a4010 ??0?$_Vector_val@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@IAE@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@Z
// INLINE: 008a4050 ??0?$_Vector_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QAE@PAUVoiceSlot@sr@@@Z
// INLINE: 008a4060 ??D?$_Vector_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QBEAAUVoiceSlot@sr@@XZ
// INLINE: 008a4110 ?max_size@?$vector@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QBEIXZ
// INLINE: 008a4120 ?deallocate@?$HeapAllocator@UVoiceSlot@sr@@@@QAEXPAUVoiceSlot@sr@@I@Z
// INLINE: 008a4190 ??G?$_Vector_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QBEHABV?$_Vector_const_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@1@@Z
// INLINE: 008a4200 ?allocate@?$ShadowrunAllocator@UVoiceSlot@sr@@@@QAEPAUVoiceSlot@sr@@IPBX@Z
// INLINE: 008a4280 ??Y?$_Vector_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 008a4d40 ?allocate@?$ShadowrunAllocator@UVoiceSlot@sr@@@@QAEPAUVoiceSlot@sr@@I@Z
// INLINE: 008a4e10 ??H?$_Vector_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 008a59f0 ?_Buy@?$vector@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@IAE_NI@Z
// INLINE: 008a5e50 ??0?$vector@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QAE@XZ
// INLINE: 008a6940 ?_Insert_n@?$vector@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@IAEXV?$_Vector_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@2@IABUVoiceSlot@sr@@@Z
// INLINE: 008a6f40 ?insert@?$vector@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QAE?AV?$_Vector_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@2@V32@ABUVoiceSlot@sr@@@Z
// INLINE: 008a7100 ?push_back@?$vector@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QAEXABUVoiceSlot@sr@@@Z
//
// std::vector<sr::ActiveLine>:
// INLINE: 008a32f0 ??0?$allocator@UActiveLine@sr@@@std@@QAE@XZ
// INLINE: 008a33e0 ??0?$_Vector_const_iterator@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@QAE@XZ
// INLINE: 008a33f0 ??E?$_Vector_const_iterator@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 008a3400 ??8?$_Vector_const_iterator@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 008a3530 ?_Xlen@?$vector@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@KAXXZ
// INLINE: 008a3590 ??0?$allocator@UActiveLine@sr@@@std@@QAE@ABV01@@Z
// INLINE: 008a36e0 ??0?$_Vector_const_iterator@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@QAE@PAUActiveLine@sr@@@Z
// INLINE: 008a36f0 ??D?$_Vector_const_iterator@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@QBEABUActiveLine@sr@@XZ
// INLINE: 008a3720 ?max_size@?$allocator@UActiveLine@sr@@@std@@QBEIXZ
// INLINE: 008a3ef0 ??0?$_Vector_iterator@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@QAE@XZ
// INLINE: 008a3f00 ??E?$_Vector_iterator@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 008a3f10 ??9?$_Vector_const_iterator@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 008a4020 ??0?$_Vector_val@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@IAE@V?$allocator@UActiveLine@sr@@@1@@Z
// INLINE: 008a4090 ??0?$_Vector_iterator@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@QAE@PAUActiveLine@sr@@@Z
// INLINE: 008a40a0 ??D?$_Vector_iterator@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@QBEAAUActiveLine@sr@@XZ
// INLINE: 008a4130 ?max_size@?$vector@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@QBEIXZ
// INLINE: 008a4140 ?deallocate@?$allocator@UActiveLine@sr@@@std@@QAEXPAUActiveLine@sr@@I@Z
// INLINE: 008a4380 ??$_Allocate@UActiveLine@sr@@@std@@YAPAUActiveLine@sr@@IPAU12@@Z
// INLINE: 008a4d90 ?allocate@?$allocator@UActiveLine@sr@@@std@@QAEPAUActiveLine@sr@@I@Z
// INLINE: 008a5a40 ?_Buy@?$vector@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@IAE_NI@Z
// INLINE: 008a5c20 ??$_Copy_opt@PAUActiveLine@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUActiveLine@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a5e60 ??0?$vector@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@QAE@XZ
// INLINE: 008a6220 ?erase@?$vector@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@2@V32@@Z
//
// std::vector<sr::CooldownEntry>:
// INLINE: 008a3200 ??A?$vector@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@QAEAAUCooldownEntry@sr@@I@Z
// INLINE: 008a3300 ??0?$allocator@UCooldownEntry@sr@@@std@@QAE@XZ
// INLINE: 008a35a0 ?size@?$vector@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@QBEIXZ
// INLINE: 008a35c0 ?_Xlen@?$vector@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@KAXXZ
// INLINE: 008a3620 ??0?$allocator@UCooldownEntry@sr@@@std@@QAE@ABV01@@Z
// INLINE: 008a3730 ?capacity@?$vector@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@QBEIXZ
// INLINE: 008a3750 ?max_size@?$allocator@UCooldownEntry@sr@@@std@@QBEIXZ
// INLINE: 008a3810 ??0?$_Vector_const_iterator@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@QAE@PAUCooldownEntry@sr@@@Z
// INLINE: 008a3820 ??Y?$_Vector_const_iterator@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 008a3830 ??8?$_Vector_const_iterator@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 008a4030 ??0?$_Vector_val@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@IAE@V?$allocator@UCooldownEntry@sr@@@1@@Z
// INLINE: 008a4150 ?max_size@?$vector@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@QBEIXZ
// INLINE: 008a4160 ?deallocate@?$allocator@UCooldownEntry@sr@@@std@@QAEXPAUCooldownEntry@sr@@I@Z
// INLINE: 008a42d0 ??0?$_Vector_iterator@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@QAE@PAUCooldownEntry@sr@@@Z
// INLINE: 008a42e0 ??Y?$_Vector_iterator@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 008a42f0 ??9?$_Vector_const_iterator@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 008a4470 ??$_Allocate@UCooldownEntry@sr@@@std@@YAPAUCooldownEntry@sr@@IPAU12@@Z
// INLINE: 008a4dd0 ?allocate@?$allocator@UCooldownEntry@sr@@@std@@QAEPAUCooldownEntry@sr@@I@Z
// INLINE: 008a4e70 ??H?$_Vector_iterator@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@QBE?AV01@H@Z
// INLINE: 008a5a90 ?_Buy@?$vector@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@IAE_NI@Z
// INLINE: 008a5e70 ??0?$vector@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@QAE@XZ
// INLINE: 008a6480 ?erase@?$vector@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@2@V32@0@Z
// INLINE: 008a6c10 ?_Insert_n@?$vector@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@IAEXV?$_Vector_iterator@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@2@IABUCooldownEntry@sr@@@Z
// INLINE: 008a6fb0 ?resize@?$vector@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@QAEXIUCooldownEntry@sr@@@Z
//
// std::vector<sr::QueuedLine>:
// INLINE: 008a3310 ?capacity@?$vector@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QBEIXZ
// INLINE: 008a3330 ?size@?$vector@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QBEIXZ
// INLINE: 008a3350 ??0?$allocator@UQueuedLine@sr@@@std@@QAE@XZ
// INLINE: 008a33a0 ??0?$_Vector_const_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QAE@XZ
// INLINE: 008a33b0 ??E?$_Vector_const_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 008a33c0 ??8?$_Vector_const_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 008a3630 ?_Xlen@?$vector@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@KAXXZ
// INLINE: 008a3690 ??0?$allocator@UQueuedLine@sr@@@std@@QAE@ABV01@@Z
// INLINE: 008a36c0 ??0?$_Vector_const_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QAE@PAUQueuedLine@sr@@@Z
// INLINE: 008a36d0 ??D?$_Vector_const_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QBEABUQueuedLine@sr@@XZ
// INLINE: 008a3760 ?max_size@?$allocator@UQueuedLine@sr@@@std@@QBEIXZ
// INLINE: 008a3790 ??G?$_Vector_const_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QBEHABV01@@Z
// INLINE: 008a37e0 ??Y?$_Vector_const_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 008a3eb0 ??0?$_Vector_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QAE@XZ
// INLINE: 008a3ec0 ??E?$_Vector_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 008a3ed0 ??9?$_Vector_const_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 008a4040 ??0?$_Vector_val@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@IAE@V?$allocator@UQueuedLine@sr@@@1@@Z
// INLINE: 008a4070 ??0?$_Vector_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QAE@PAUQueuedLine@sr@@@Z
// INLINE: 008a4080 ??D?$_Vector_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QBEAAUQueuedLine@sr@@XZ
// INLINE: 008a4170 ?max_size@?$vector@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QBEIXZ
// INLINE: 008a4180 ?deallocate@?$allocator@UQueuedLine@sr@@@std@@QAEXPAUQueuedLine@sr@@I@Z
// INLINE: 008a41b0 ??G?$_Vector_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QBEHABV?$_Vector_const_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@1@@Z
// INLINE: 008a42a0 ??Y?$_Vector_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 008a4500 ??$_Allocate@UQueuedLine@sr@@@std@@YAPAUQueuedLine@sr@@IPAU12@@Z
// INLINE: 008a4df0 ?allocate@?$allocator@UQueuedLine@sr@@@std@@QAEPAUQueuedLine@sr@@I@Z
// INLINE: 008a4e30 ??H?$_Vector_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QBE?AV01@H@Z
// INLINE: 008a5ae0 ?_Buy@?$vector@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@IAE_NI@Z
// INLINE: 008a5e80 ??0?$vector@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QAE@XZ
// INLINE: 008a6560 ??$_Destroy_range@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@YAXPAUQueuedLine@sr@@0AAV?$allocator@UQueuedLine@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 008a7040 ?_Tidy@?$vector@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@IAEXXZ
// INLINE: 008a71c0 ??1?$vector@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QAE@XZ
// INLINE: 008a7210 ?erase@?$vector@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@2@V32@@Z
// INLINE: 008a7270 ?erase@?$vector@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@2@V32@0@Z
// INLINE: 008a7750 ?clear@?$vector@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QAEXXZ
// INLINE: 008a7770 ?_Insert_n@?$vector@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@IAEXV?$_Vector_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@2@IABUQueuedLine@sr@@@Z
// INLINE: 008a95c0 ?insert@?$vector@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@2@V32@ABUQueuedLine@sr@@@Z
// INLINE: 008a9630 ?push_back@?$vector@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QAEXABUQueuedLine@sr@@@Z
//
//
// vector begin/end/_Destroy/_Tidy/~vector, std/stdext algorithms, and struct helpers:
// INLINE: 008a5060 ??4ActiveLine@sr@@QAEAAU01@ABU01@@Z
//
// CandidateEntries (DialogueControlEntry*, HeapAllocator):
// INLINE: 008a3450 ??0?$_Vector_const_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QAE@XZ
// INLINE: 008a3460 ??D?$_Vector_const_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QBEABQAVDialogueControlEntry@sr@@XZ
// INLINE: 008a3470 ??E?$_Vector_const_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 008a3870 ??$_Ptr_cat@PAPAVDialogueControlEntry@sr@@PAPAV12@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAVDialogueControlEntry@sr@@0@Z
// INLINE: 008a3ad0 ??$_Ptr_cat@V?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@PAPAVDialogueControlEntry@sr@@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@0@AAPAPAVDialogueControlEntry@sr@@@Z
// INLINE: 008a3890 ??$_Move_cat@PAPAVDialogueControlEntry@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAVDialogueControlEntry@sr@@@Z
// INLINE: 008a38e0 ??$_Copy_opt@PAPAVDialogueControlEntry@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVDialogueControlEntry@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a3920 ??$_Fill@PAPAVDialogueControlEntry@sr@@PAV12@@std@@YAXPAPAVDialogueControlEntry@sr@@0ABQAV12@@Z
// INLINE: 008a3a20 ??$_Copy_backward_opt@PAPAVDialogueControlEntry@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVDialogueControlEntry@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a3ae0 ??$_Fill_n@PAPAVDialogueControlEntry@sr@@IPAV12@@std@@YAXPAPAVDialogueControlEntry@sr@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a3b10 ??$_Uninit_copy@PAPAVDialogueControlEntry@sr@@PAPAV12@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@YAPAPAVDialogueControlEntry@sr@@PAPAV12@00AAV?$HeapAllocator@PAVDialogueControlEntry@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a3b40 ?construct@?$HeapAllocator@PAVDialogueControlEntry@sr@@@@QAEXPAPAVDialogueControlEntry@sr@@ABQAV23@@Z
// INLINE: 008a3b60 ?destroy@?$HeapAllocator@PAVDialogueControlEntry@sr@@@@QAEXPAPAVDialogueControlEntry@sr@@@Z
// INLINE: 008a3f70 ??0?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QAE@XZ
// INLINE: 008a3f80 ??D?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QBEAAPAVDialogueControlEntry@sr@@XZ
// INLINE: 008a3f90 ??E?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 008a4320 ??$unchecked_copy@PAPAVDialogueControlEntry@sr@@PAPAV12@@stdext@@YAPAPAVDialogueControlEntry@sr@@PAPAV12@00@Z
// INLINE: 008a4360 ??$fill@PAPAVDialogueControlEntry@sr@@PAV12@@std@@YAXPAPAVDialogueControlEntry@sr@@0ABQAV12@@Z
// INLINE: 008a4590 ??$_Move_backward_opt@PAPAVDialogueControlEntry@sr@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVDialogueControlEntry@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a4710 ??$_Fill_n@PAPAVDialogueControlEntry@sr@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVDialogueControlEntry@sr@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a4740 ??$_Uninit_move@PAPAVDialogueControlEntry@sr@@PAPAV12@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAPAVDialogueControlEntry@sr@@PAPAV12@00AAV?$HeapAllocator@PAVDialogueControlEntry@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a4770 ??$_Uninit_copy@V?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@PAPAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@YAPAPAVDialogueControlEntry@sr@@V?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@0@0PAPAV12@AAV?$HeapAllocator@PAVDialogueControlEntry@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a4bb0 ?begin@?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@2@XZ
// INLINE: 008a4bc0 ?end@?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@2@XZ
// INLINE: 008a4c60 ?_Destroy@?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@IAEXPAPAVDialogueControlEntry@sr@@0@Z
// INLINE: 008a4c70 ?_Tidy@?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@IAEXXZ
// INLINE: 008a4f00 ??$_Unchecked_move_backward@PAPAVDialogueControlEntry@sr@@PAPAV12@@stdext@@YAPAPAVDialogueControlEntry@sr@@PAPAV12@00@Z
// INLINE: 008a5120 ??$_Uninit_fill_n@PAPAVDialogueControlEntry@sr@@IPAV12@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@YAXPAPAVDialogueControlEntry@sr@@IABQAV12@AAV?$HeapAllocator@PAVDialogueControlEntry@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a5150 ??$_Unchecked_uninitialized_move@PAPAVDialogueControlEntry@sr@@PAPAV12@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@stdext@@YAPAPAVDialogueControlEntry@sr@@PAPAV12@00AAV?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@Z
// INLINE: 008a5d80 ??$_Uninit_move@V?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@PAPAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@U_Undefined_move_tag@2@@std@@YAPAPAVDialogueControlEntry@sr@@V?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@0@0PAPAV12@AAV?$HeapAllocator@PAVDialogueControlEntry@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a5970 ??1?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@QAE@XZ
// INLINE: 008a5ca0 ??$unchecked_fill_n@PAPAVDialogueControlEntry@sr@@IPAV12@@stdext@@YAXPAPAVDialogueControlEntry@sr@@IABQAV12@@Z
// INLINE: 008a5cd0 ??$unchecked_uninitialized_copy@PAPAVDialogueControlEntry@sr@@PAPAV12@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@stdext@@YAPAPAVDialogueControlEntry@sr@@PAPAV12@00AAV?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@Z
// INLINE: 008a5230 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@PAPAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@stdext@@YAPAPAVDialogueControlEntry@sr@@V?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@0PAPAV12@AAV?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@Z
// INLINE: 008a5ff0 ??$unchecked_uninitialized_fill_n@PAPAVDialogueControlEntry@sr@@IPAV12@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@stdext@@YAXPAPAVDialogueControlEntry@sr@@IABQAV12@AAV?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@Z
// INLINE: 008a6020 ??$_Umove@PAPAVDialogueControlEntry@sr@@@?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@IAEPAPAVDialogueControlEntry@sr@@PAPAV23@00@Z
// INLINE: 008a60c0 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@PAPAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@stdext@@YAPAPAVDialogueControlEntry@sr@@V?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@0PAPAV12@AAV?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@Z
// INLINE: 008a6260 ?_Ufill@?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@IAEPAPAVDialogueControlEntry@sr@@PAPAV34@IABQAV34@@Z
// INLINE: 008a64d0 ??$_Umove@V?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@@?$vector@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@std@@IAEPAPAVDialogueControlEntry@sr@@V?$_Vector_iterator@PAVDialogueControlEntry@sr@@V?$HeapAllocator@PAVDialogueControlEntry@sr@@@@@1@0PAPAV23@@Z
//
// VoiceSlots (VoiceSlot, ShadowrunAllocator):
// INLINE: 008a38a0 ??$_Ptr_cat@PAUVoiceSlot@sr@@PAU12@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAUVoiceSlot@sr@@0@Z
// INLINE: 008a38c0 ??$_Move_cat@PAUVoiceSlot@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAUVoiceSlot@sr@@@Z
// INLINE: 008a3a10 ?destroy@?$HeapAllocator@UVoiceSlot@sr@@@@QAEXPAUVoiceSlot@sr@@@Z
// INLINE: 008a4620 ?construct@?$HeapAllocator@UVoiceSlot@sr@@@@QAEXPAUVoiceSlot@sr@@ABU23@@Z
// INLINE: 008a46d0 ??$_Copy_backward_opt@PAUVoiceSlot@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUVoiceSlot@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a47a0 ??$_Uninit_copy@PAUVoiceSlot@sr@@PAU12@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@YAPAUVoiceSlot@sr@@PAU12@00AAV?$ShadowrunAllocator@UVoiceSlot@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a4bd0 ?begin@?$vector@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QAE?AV?$_Vector_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@2@XZ
// INLINE: 008a4be0 ?end@?$vector@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QAE?AV?$_Vector_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@2@XZ
// INLINE: 008a4c30 ??C?$_Vector_iterator@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QBEPAUVoiceSlot@sr@@XZ
// INLINE: 008a4f70 ??$_Uninit_fill_n@PAUVoiceSlot@sr@@IU12@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@YAXPAUVoiceSlot@sr@@IABU12@AAV?$ShadowrunAllocator@UVoiceSlot@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a4fc0 ??$_Fill@PAUVoiceSlot@sr@@U12@@std@@YAXPAUVoiceSlot@sr@@0ABU12@@Z
// INLINE: 008a4ff0 ??$_Move_backward_opt@PAUVoiceSlot@sr@@PAU12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAUVoiceSlot@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a5da0 ??$_Uninit_move@PAUVoiceSlot@sr@@PAU12@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAUVoiceSlot@sr@@PAU12@00AAV?$ShadowrunAllocator@UVoiceSlot@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a5b30 ?_Destroy@?$vector@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@IAEXPAUVoiceSlot@sr@@0@Z
// INLINE: 008a5b40 ??$unchecked_uninitialized_fill_n@PAUVoiceSlot@sr@@IU12@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@stdext@@YAXPAUVoiceSlot@sr@@IABU12@AAV?$ShadowrunAllocator@UVoiceSlot@sr@@@@@Z
// INLINE: 008a5b80 ??$fill@PAUVoiceSlot@sr@@U12@@std@@YAXPAUVoiceSlot@sr@@0ABU12@@Z
// INLINE: 008a5bb0 ??$_Unchecked_move_backward@PAUVoiceSlot@sr@@PAU12@@stdext@@YAPAUVoiceSlot@sr@@PAU12@00@Z
// INLINE: 008a5260 ??$unchecked_uninitialized_copy@PAUVoiceSlot@sr@@PAU12@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@stdext@@YAPAUVoiceSlot@sr@@PAU12@00AAV?$ShadowrunAllocator@UVoiceSlot@sr@@@@@Z
// INLINE: 008a5e90 ?_Tidy@?$vector@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@IAEXXZ
// INLINE: 008a5ec0 ?_Ufill@?$vector@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@IAEPAUVoiceSlot@sr@@PAU34@IABU34@@Z
// INLINE: 008a60f0 ??$_Unchecked_uninitialized_move@PAUVoiceSlot@sr@@PAU12@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@stdext@@YAPAUVoiceSlot@sr@@PAU12@00AAV?$ShadowrunAllocator@UVoiceSlot@sr@@@@@Z
// INLINE: 008a61c0 ??1?$vector@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@QAE@XZ
// INLINE: 008a6500 ??$_Umove@PAUVoiceSlot@sr@@@?$vector@UVoiceSlot@sr@@V?$ShadowrunAllocator@UVoiceSlot@sr@@@@@std@@IAEPAUVoiceSlot@sr@@PAU23@00@Z
//
// ActiveLines (ActiveLine, std::allocator):
// INLINE: 008a3940 ??$_Ptr_cat@PAUActiveLine@sr@@PAU12@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAUActiveLine@sr@@0@Z
// INLINE: 008a4660 ?destroy@?$allocator@UActiveLine@sr@@@std@@QAEXPAUActiveLine@sr@@@Z
// INLINE: 008a4bf0 ?begin@?$vector@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@2@XZ
// INLINE: 008a4c00 ?end@?$vector@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@2@XZ
// INLINE: 008a4c40 ??C?$_Vector_iterator@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@QBEPAUActiveLine@sr@@XZ
// INLINE: 008a5f00 ?_Destroy@?$vector@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@IAEXPAUActiveLine@sr@@0@Z
// INLINE: 008a5f10 ?_Tidy@?$vector@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@IAEXXZ
// INLINE: 008a5f90 ??$unchecked_copy@PAUActiveLine@sr@@PAU12@@stdext@@YAPAUActiveLine@sr@@PAU12@00@Z
// INLINE: 008a61f0 ??1?$vector@UActiveLine@sr@@V?$allocator@UActiveLine@sr@@@std@@@std@@QAE@XZ
//
// Cooldowns (CooldownEntry, std::allocator):
// INLINE: 008a3960 ??$_Ptr_cat@PAUCooldownEntry@sr@@PAU12@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAUCooldownEntry@sr@@0@Z
// INLINE: 008a3980 ??$_Move_cat@PAUCooldownEntry@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAUCooldownEntry@sr@@@Z
// INLINE: 008a3990 ??$_Copy_opt@PAUCooldownEntry@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUCooldownEntry@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a39c0 ??$_Fill@PAUCooldownEntry@sr@@U12@@std@@YAXPAUCooldownEntry@sr@@0ABU12@@Z
// INLINE: 008a3a50 ??$_Copy_backward_opt@PAUCooldownEntry@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUCooldownEntry@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a3a90 ??$_Construct@UCooldownEntry@sr@@U12@@std@@YAXPAUCooldownEntry@sr@@ABU12@@Z
// INLINE: 008a4410 ??$unchecked_copy@PAUCooldownEntry@sr@@PAU12@@stdext@@YAPAUCooldownEntry@sr@@PAU12@00@Z
// INLINE: 008a4440 ??$fill@PAUCooldownEntry@sr@@U12@@std@@YAXPAUCooldownEntry@sr@@0ABU12@@Z
// INLINE: 008a45d0 ??$_Move_backward_opt@PAUCooldownEntry@sr@@PAU12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAUCooldownEntry@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a4670 ?construct@?$allocator@UCooldownEntry@sr@@@std@@QAEXPAUCooldownEntry@sr@@ABU34@@Z
// INLINE: 008a46a0 ?destroy@?$allocator@UCooldownEntry@sr@@@std@@QAEXPAUCooldownEntry@sr@@@Z
// INLINE: 008a47e0 ??$_Uninit_copy@PAUCooldownEntry@sr@@PAU12@V?$allocator@UCooldownEntry@sr@@@std@@@std@@YAPAUCooldownEntry@sr@@PAU12@00AAV?$allocator@UCooldownEntry@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a4c10 ?begin@?$vector@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@2@XZ
// INLINE: 008a4c20 ?end@?$vector@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@2@XZ
// INLINE: 008a4f40 ??$_Unchecked_move_backward@PAUCooldownEntry@sr@@PAU12@@stdext@@YAPAUCooldownEntry@sr@@PAU12@00@Z
// INLINE: 008a5020 ??$_Uninit_fill_n@PAUCooldownEntry@sr@@IU12@V?$allocator@UCooldownEntry@sr@@@std@@@std@@YAXPAUCooldownEntry@sr@@IABU12@AAV?$allocator@UCooldownEntry@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a5dc0 ??$_Uninit_move@PAUCooldownEntry@sr@@PAU12@V?$allocator@UCooldownEntry@sr@@@std@@U_Undefined_move_tag@4@@std@@YAPAUCooldownEntry@sr@@PAU12@00AAV?$allocator@UCooldownEntry@sr@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a5bf0 ??$unchecked_uninitialized_fill_n@PAUCooldownEntry@sr@@IU12@V?$allocator@UCooldownEntry@sr@@@std@@@stdext@@YAXPAUCooldownEntry@sr@@IABU12@AAV?$allocator@UCooldownEntry@sr@@@std@@@Z
// INLINE: 008a5290 ??$unchecked_uninitialized_copy@PAUCooldownEntry@sr@@PAU12@V?$allocator@UCooldownEntry@sr@@@std@@@stdext@@YAPAUCooldownEntry@sr@@PAU12@00AAV?$allocator@UCooldownEntry@sr@@@std@@@Z
// INLINE: 008a5f40 ?_Destroy@?$vector@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@IAEXPAUCooldownEntry@sr@@0@Z
// INLINE: 008a5f50 ?_Ufill@?$vector@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@IAEPAUCooldownEntry@sr@@PAU34@IABU34@@Z
// INLINE: 008a6120 ??$_Unchecked_uninitialized_move@PAUCooldownEntry@sr@@PAU12@V?$allocator@UCooldownEntry@sr@@@std@@@stdext@@YAPAUCooldownEntry@sr@@PAU12@00AAV?$allocator@UCooldownEntry@sr@@@std@@@Z
// INLINE: 008a6290 ?_Tidy@?$vector@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@IAEXXZ
// INLINE: 008a6530 ??$_Umove@PAUCooldownEntry@sr@@@?$vector@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@IAEPAUCooldownEntry@sr@@PAU23@00@Z
// INLINE: 008a6850 ??1?$vector@UCooldownEntry@sr@@V?$allocator@UCooldownEntry@sr@@@std@@@std@@QAE@XZ
//
// QueuedLines (QueuedLine, std::allocator):
// INLINE: 008a39f0 ??$_Ptr_cat@PAUQueuedLine@sr@@PAU12@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAUQueuedLine@sr@@0@Z
// INLINE: 008a3a00 ??$_Move_cat@PAUQueuedLine@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAUQueuedLine@sr@@@Z
// INLINE: 008a4c50 ??C?$_Vector_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QBEPAUQueuedLine@sr@@XZ
// INLINE: 008a4db0 ?begin@?$vector@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@2@XZ
// INLINE: 008a4dc0 ?end@?$vector@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@2@XZ
// INLINE: 008a5180 ??$_Copy_backward_opt@PAUQueuedLine@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUQueuedLine@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a51c0 ??$_Construct@UQueuedLine@sr@@U12@@std@@YAXPAUQueuedLine@sr@@ABU12@@Z
// INLINE: 008a5c60 ??$_Copy_opt@PAUQueuedLine@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUQueuedLine@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a5d00 ??$_Fill@PAUQueuedLine@sr@@U12@@std@@YAXPAUQueuedLine@sr@@0ABU12@@Z
// INLINE: 008a5d30 ??$_Move_backward_opt@PAUQueuedLine@sr@@PAU12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAUQueuedLine@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a5d60 ?construct@?$allocator@UQueuedLine@sr@@@std@@QAEXPAUQueuedLine@sr@@ABU34@@Z
// INLINE: 008a5de0 ??$_Destroy@UQueuedLine@sr@@@std@@YAXPAUQueuedLine@sr@@@Z
// INLINE: 008a5fc0 ??$unchecked_copy@PAUQueuedLine@sr@@PAU12@@stdext@@YAPAUQueuedLine@sr@@PAU12@00@Z
// INLINE: 008a6060 ??$fill@PAUQueuedLine@sr@@U12@@std@@YAXPAUQueuedLine@sr@@0ABU12@@Z
// INLINE: 008a6090 ??$_Unchecked_move_backward@PAUQueuedLine@sr@@PAU12@@stdext@@YAPAUQueuedLine@sr@@PAU12@00@Z
// INLINE: 008a6150 ?destroy@?$allocator@UQueuedLine@sr@@@std@@QAEXPAUQueuedLine@sr@@@Z
// INLINE: 008a6180 ??$_Uninit_copy@PAUQueuedLine@sr@@PAU12@V?$allocator@UQueuedLine@sr@@@std@@@std@@YAPAUQueuedLine@sr@@PAU12@00AAV?$allocator@UQueuedLine@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a65b0 ??$_Uninit_fill_n@PAUQueuedLine@sr@@IU12@V?$allocator@UQueuedLine@sr@@@std@@@std@@YAXPAUQueuedLine@sr@@IABU12@AAV?$allocator@UQueuedLine@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a65e0 ??$unchecked_uninitialized_copy@PAUQueuedLine@sr@@PAU12@V?$allocator@UQueuedLine@sr@@@std@@@stdext@@YAPAUQueuedLine@sr@@PAU12@00AAV?$allocator@UQueuedLine@sr@@@std@@@Z
// INLINE: 008a7020 ?_Destroy@?$vector@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@IAEXPAUQueuedLine@sr@@0@Z
// INLINE: 008a7090 ?_Ufill@?$vector@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@IAEPAUQueuedLine@sr@@PAU34@IABU34@@Z
// INLINE: 008a70d0 ??$_Unchecked_uninitialized_move@PAUQueuedLine@sr@@PAU12@V?$allocator@UQueuedLine@sr@@@std@@@stdext@@YAPAUQueuedLine@sr@@PAU12@00AAV?$allocator@UQueuedLine@sr@@@std@@@Z
// INLINE: 008a72e0 ??$_Umove@PAUQueuedLine@sr@@@?$vector@UQueuedLine@sr@@V?$allocator@UQueuedLine@sr@@@std@@@std@@IAEPAUQueuedLine@sr@@PAU23@00@Z
//
// INSTANTIATE: template class ObjectHandle<sr::srPlayer>;
// INSTANTIATE: template class ObjectHandle<sr::DialogueControlEntry>;
// INSTANTIATE: template class ObjectHandle<PixelStorm::Event>;
// INSTANTIATE: template class std::vector<sr::DialogueControlEntry*, HeapAllocator<sr::DialogueControlEntry*> >;
// INSTANTIATE: template class std::_Vector_const_iterator<sr::DialogueControlEntry*, HeapAllocator<sr::DialogueControlEntry*> >;
// INSTANTIATE: template class std::_Vector_iterator<sr::DialogueControlEntry*, HeapAllocator<sr::DialogueControlEntry*> >;
// INSTANTIATE: template class HeapAllocator<sr::DialogueControlEntry*>;
// INSTANTIATE: template class std::vector<sr::VoiceSlot, ShadowrunAllocator<sr::VoiceSlot> >;
// INSTANTIATE: template class std::_Vector_const_iterator<sr::VoiceSlot, ShadowrunAllocator<sr::VoiceSlot> >;
// INSTANTIATE: template class std::_Vector_iterator<sr::VoiceSlot, ShadowrunAllocator<sr::VoiceSlot> >;
// INSTANTIATE: template class ShadowrunAllocator<sr::VoiceSlot>;
// INSTANTIATE: template class std::vector<sr::ActiveLine>;
// INSTANTIATE: template class std::_Vector_const_iterator<sr::ActiveLine, std::allocator<sr::ActiveLine> >;
// INSTANTIATE: template class std::_Vector_iterator<sr::ActiveLine, std::allocator<sr::ActiveLine> >;
// INSTANTIATE: template class std::allocator<sr::ActiveLine>;
// INSTANTIATE: template sr::CooldownEntry& std::vector<sr::CooldownEntry>::operator[](unsigned int);
// INSTANTIATE: template unsigned int std::vector<sr::CooldownEntry>::size() const;
// INSTANTIATE: template unsigned int std::vector<sr::CooldownEntry>::capacity() const;
// INSTANTIATE: template unsigned int std::vector<sr::CooldownEntry>::max_size() const;
// INSTANTIATE: template std::vector<sr::CooldownEntry>::iterator std::vector<sr::CooldownEntry>::begin();
// INSTANTIATE: template std::vector<sr::CooldownEntry>::iterator std::vector<sr::CooldownEntry>::end();
// INSTANTIATE: template void std::vector<sr::CooldownEntry>::resize(unsigned int, sr::CooldownEntry);
// INSTANTIATE: template std::vector<sr::CooldownEntry>::iterator std::vector<sr::CooldownEntry>::erase(std::vector<sr::CooldownEntry>::iterator, std::vector<sr::CooldownEntry>::iterator);
// INSTANTIATE: template void std::vector<sr::CooldownEntry>::_Insert_n(std::vector<sr::CooldownEntry>::iterator, unsigned int, const sr::CooldownEntry&);
// INSTANTIATE: template bool std::vector<sr::CooldownEntry>::_Buy(unsigned int);
// INSTANTIATE: template void std::vector<sr::CooldownEntry>::_Tidy();
// INSTANTIATE: template void std::vector<sr::CooldownEntry>::_Xlen();
// INSTANTIATE: template class std::_Vector_const_iterator<sr::CooldownEntry, std::allocator<sr::CooldownEntry> >;
// INSTANTIATE: template class std::_Vector_iterator<sr::CooldownEntry, std::allocator<sr::CooldownEntry> >;
// INSTANTIATE: template class std::allocator<sr::CooldownEntry>;
// INSTANTIATE: template unsigned int std::vector<sr::QueuedLine>::size() const;
// INSTANTIATE: template unsigned int std::vector<sr::QueuedLine>::capacity() const;
// INSTANTIATE: template unsigned int std::vector<sr::QueuedLine>::max_size() const;
// INSTANTIATE: template std::vector<sr::QueuedLine>::iterator std::vector<sr::QueuedLine>::begin();
// INSTANTIATE: template std::vector<sr::QueuedLine>::iterator std::vector<sr::QueuedLine>::end();
// INSTANTIATE: template void std::vector<sr::QueuedLine>::clear();
// INSTANTIATE: template void std::vector<sr::QueuedLine>::push_back(const sr::QueuedLine&);
// INSTANTIATE: template std::vector<sr::QueuedLine>::iterator std::vector<sr::QueuedLine>::insert(std::vector<sr::QueuedLine>::iterator, const sr::QueuedLine&);
// INSTANTIATE: template std::vector<sr::QueuedLine>::iterator std::vector<sr::QueuedLine>::erase(std::vector<sr::QueuedLine>::iterator);
// INSTANTIATE: template std::vector<sr::QueuedLine>::iterator std::vector<sr::QueuedLine>::erase(std::vector<sr::QueuedLine>::iterator, std::vector<sr::QueuedLine>::iterator);
// INSTANTIATE: template void std::vector<sr::QueuedLine>::_Insert_n(std::vector<sr::QueuedLine>::iterator, unsigned int, const sr::QueuedLine&);
// INSTANTIATE: template bool std::vector<sr::QueuedLine>::_Buy(unsigned int);
// INSTANTIATE: template void std::vector<sr::QueuedLine>::_Tidy();
// INSTANTIATE: template void std::vector<sr::QueuedLine>::_Xlen();
// INSTANTIATE: template class std::_Vector_const_iterator<sr::QueuedLine, std::allocator<sr::QueuedLine> >;
// INSTANTIATE: template class std::_Vector_iterator<sr::QueuedLine, std::allocator<sr::QueuedLine> >;
// INSTANTIATE: template class std::allocator<sr::QueuedLine>;
