// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DialogueText.cpp - the name is ours; text formatting, placeholder expansion, and spoken line playback of sr::Dialogue.
// These functions are at 0x008a54f0-0x008aa38f in the exe.
// Not here (listed in notes.md): FindAreaForPlaceholder (0x008a4980) and FormatLine (0x008a7c80).
#include "GameMemory.h"
#include "Dialogue.h"
#include "AdeptSoundManager.h"
#include "AreaOfOperation.h"
#include "Collidable.h"
#include "DialogueControl.h"
#include "DialogueControlEntry.h"
#include "EffectEvent.h"
#include "Entity.h"
#include "GaiaMission.h"
#include "OrderFormSrEvent.h"
#include "SrBiped.h"
#include "SrGameType.h"
#include "SrPlayer.h"
#include "SrSitAware.h"
#include "SrWeapon.h"

namespace sr
{
extern Dialogue* g_dialogue;

// Helper for ExpandSoundName: calls the exe's out-of-line SharedWString assignment and append functions.
struct SoundNameByCall : public SharedWString
{
    bool             IsBlank() const;                                  // 0x00466dc0
    SoundNameByCall& operator=(const SharedWString& other);            // 0x004012a8
    SoundNameByCall& operator=(const wchar_t* text);                   // 0x00467860
    SoundNameByCall& operator+=(const wchar_t* text);                  // 0x004010fa
};

// Helper for ExpandSoundName: replaces a sound token with the callout sound name of an entity's map area, or empty if none.
static __forceinline void ExpandEntityAreaName(SoundNameByCall* token, gaia::gaiaMission* mission, Adept::Entity* entity)
{
    if (entity)
    {
        const Matrix4x3& transform = entity->Vf49((Elemental::Element*)entity->GetElementHandle().Get());
        gaia::AreaOfOperation* area = mission->FindAreaAt(transform.position, 0.0f, 0);
        if (!area)
        {
            const Matrix4x3& transform2 = entity->Vf49((Elemental::Element*)entity->GetElementHandle().Get());
            area = mission->FindAreaAt(transform2.position, 1.0f, 0);
        }
        if (area && !((const SoundNameByCall&)area->GetCalloutSound()).IsBlank())
            *token = area->GetCalloutSound();
        else
            *token = L"";
    }
    else
    {
        *token = L"";
    }
}

// Callback for OrderFormsrEvent: sets up the created spoken-line effect and records it on the active line list.
// FUNCTION: 008a5e10 ?OnLineEffectCreated@sr@@YA_NPAVOrderFormsrEvent@1@PAVsrEvent@1@PAX@Z
bool OnLineEffectCreated(OrderFormsrEvent* order, srEvent* effect, void* context)
{
    bool result = CreateSrEvent(order, effect, context);
    g_dialogue->NoteLineEffect((int)order, (PixelStorm::Event*)effect);
    return result;
}

// Expands %1, %3/%4, %5, %7, %8, and %9 placeholders in a list of sound token names into area or count/race strings.
// FUNCTION: 008a54f0 ?ExpandSoundName@Dialogue@sr@@QAEXPAV?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@PAVsrPlayer@2@HHPAVEntity@Adept@@PAVAreaOfOperation@gaia@@2@Z
void Dialogue::ExpandSoundName(SoundNames* tokens, srPlayer* speaker, int count, int race,
                               Adept::Entity* target, gaia::AreaOfOperation* explicitArea, Adept::Entity* other)
{
    srGameType* gameType = (srGameType*)g_gameType;
    gaia::gaiaMission* mission = (gaia::gaiaMission*)gameType->GetMission();
    Adept::Entity* speakerEntity = 0;
    if (speaker)
        speakerEntity = speaker->GetBiped().Get();
    SoundNames::iterator end = tokens->end();
    for (SoundNames::iterator it = tokens->begin(); it != end; ++it)
    {
        if (it->GetText()[0] != L'%')
            continue;
        int code = 0;
        int len = (int)wcsnlen(it->GetText(), 0x7fffffff);
        for (int i = 1; i < len; ++i)
            code = code * 10 + it->GetText()[i] - L'0';
        SoundNameByCall* token = (SoundNameByCall*)&*it;
        switch (code)
        {
        case 1:
            ExpandEntityAreaName(token, mission, speakerEntity);
            break;
        case 3:
        case 4:
            switch (count)
            {
            case 1: *token = L"one_"; break;
            case 2: *token = L"two_"; break;
            case 3: *token = L"three_"; break;
            case 4: *token = L"four_"; break;
            }
            switch (race)
            {
            case 1:
                if (count == 1) *token += L"human";
                else *token += L"humans";
                break;
            case 2:
                if (count == 1) *token += L"dwarf";
                else *token += L"dwarves";
                break;
            case 3:
                if (count == 1) *token += L"elf";
                else *token += L"elves";
                break;
            case 4:
                if (count == 1) *token += L"troll";
                else *token += L"trolls";
                break;
            }
            break;
        case 5:
            ExpandEntityAreaName(token, mission, target);
            break;
        case 7:
            ExpandEntityAreaName(token, mission, gameType->GetCarriedThing(0).Get());
            break;
        case 8:
            if (explicitArea && !((const SoundNameByCall&)explicitArea->GetCalloutSound()).IsBlank())
                *token = explicitArea->GetCalloutSound();
            else
                *token = L"";
            break;
        case 9:
            ExpandEntityAreaName(token, mission, other);
            break;
        }
    }
}

// Splits a vocalization's space-separated sound token string into individual tokens in out.
// FUNCTION: 008a9820 ?SplitSoundNames@Dialogue@sr@@QAEXHHHPAV?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@@Z
void Dialogue::SplitSoundNames(int voice, int key, int mode, SoundNames* out)
{
    SharedWString raw;
    VoiceSlot& slot = m_voices[voice];
    Vocalization* voc = slot.m_table->GetVocalization(key);
    switch (mode)
    {
    case 0: raw = voc->m_sounds0.GetText(); break;
    case 1: raw = voc->m_sounds1.GetText(); break;
    case 2: raw = voc->m_sounds2.GetText(); break;
    }
    wchar_t buf[128];
    wchar_t* dst = buf;
    const wchar_t* src = raw.GetText();
    while (*src != 0)
    {
        if (*src == L' ')
        {
            *dst = 0;
            out->push_back(SharedWString(buf));
            dst = buf;
            ++src;
        }
        else
        {
            *dst++ = *src++;
        }
    }
    *dst = 0;
    out->push_back(SharedWString(buf));
}

// Lets a character speak a line: starts its sound effect, plays its sound token sequence, shows its HUD text, and places any marker.
// FUNCTION: 008a99e0 ?SpeakLine@Dialogue@sr@@QAEXHHPAVsrPlayer@2@HPAVEntity@Adept@@HH10PAVAreaOfOperation@gaia@@10ABVSharedWString@@@Z
void Dialogue::SpeakLine(int voice, int key, srPlayer* speaker, int mode, Adept::Entity* speakerEntity,
                         int count, int race, Adept::Entity* target, srPlayer* targetPlayer,
                         gaia::AreaOfOperation* area, Adept::Entity* other, srPlayer* otherPlayer,
                         const SharedWString& text)
{
    sitAware* aware = g_sitAware;
    MaterialId material;
    material.m_value = 3;
    if (m_voices[voice].m_table->GetSound(key, mode) != g_noResource &&
        !aware->IsMutedByAnyPlayer(speaker) && !speaker->Vf13())
    {
        if (speakerEntity->IsA(Havok::Collidable::s_class))
            material = ((Havok::Collidable*)speakerEntity)->GetMaterial();
        OrderFormsrEvent* order = new OrderFormsrEvent(m_voices[voice].m_table->GetSound(key, mode),
                                                       material, (HandlePool)3, 0, 0, 0, 0, CreateSrEvent);
        order->SetObject(speakerEntity, speakerEntity, true, 0);
        order->SetCallback(OnLineEffectCreated, speaker);
        order->Submit();
    }

    if (m_voices[voice].m_table->HasSecondText(key, mode) && !aware->IsMutedByAnyPlayer(speaker))
    {
        SoundNames sounds;
        SplitSoundNames(voice, key, mode, &sounds);
        ExpandSoundName(&sounds, speaker, count, race, target, area, other);
        if (g_soundManager)
            g_soundManager->PlaySequence(sounds);
    }

    if (m_voices[voice].m_table->HasFirstText(key, mode))
    {
        Vocalization* voc = m_voices[voice].m_table->GetVocalization(key);
        SharedWString message;
        SharedWString formatted;
        Vec4 firstColor, secondColor;
        switch (mode)
        {
        case 1:
            firstColor = voc->m_firstColor1;
            secondColor = voc->m_secondColor1;
            message = voc->m_text1.GetText();
            break;
        case 2:
            firstColor = voc->m_firstColor2;
            secondColor = voc->m_secondColor2;
            message = voc->m_text2.GetText();
            break;
        default:
            firstColor = voc->m_firstColor0;
            secondColor = voc->m_secondColor0;
            message = voc->m_text0.GetText();
            break;
        }
        FormatLine(message, formatted, speaker, count, race, target, targetPlayer, area, other, otherPlayer, text);
        aware->ShowMessageToTeam(speaker, 0, formatted, firstColor, secondColor, voc->m_textPeriod, false, -1.0);
        if (voc->m_markerType)
        {
            gaia::AreaOfOperation* location = FindAreaForPlaceholder(&message, speaker, target, area, other);
            if (location)
            {
                SharedWString caption;
                SharedWString label;
                Vec3 pos;
                pos = location->GetMainPoint();
                caption = voc->m_markerCaption.GetText();
                if (!caption.IsBlank())
                    FormatLine(caption, label, speaker, count, race, target, targetPlayer, area, other, otherPlayer, text);
                aware->ShowMarkerToTeam(speaker, voc->m_markerType, label, pos, firstColor);
            }
        }
    }
}

// Lets the announcer speak a line: starts its sound effect, plays its sound token sequence, and shows its HUD text.
// FUNCTION: 008a9f70 ?SpeakAnnouncerLine@Dialogue@sr@@QAEXHHHHHPAVEntity@Adept@@PAVsrPlayer@2@PAVAreaOfOperation@gaia@@01ABVSharedWString@@@Z
void Dialogue::SpeakAnnouncerLine(int voice, int key, int mode, int count, int race, Adept::Entity* target,
                                  srPlayer* targetPlayer, gaia::AreaOfOperation* area, Adept::Entity* other,
                                  srPlayer* otherPlayer, const SharedWString& text)
{
    MaterialId material;
    material.m_value = 3;
    if (!(m_voices[voice].m_table->GetSound(key, mode) == g_noResource))
    {
        OrderFormsrEvent* order = new OrderFormsrEvent(m_voices[voice].m_table->GetSound(key, mode),
                                                       material, (HandlePool)3, 0, 0, 0, 0, CreateSrEvent);
        order->Submit();
    }
    if (m_voices[voice].m_table->HasSecondText(key, mode))
    {
        SoundNames tokens;
        SplitSoundNames(voice, key, mode, &tokens);
        ExpandSoundName(&tokens, 0, count, race, target, area, other);
        g_soundManager->PlaySequence(tokens);
    }
    if (m_voices[voice].m_table->HasFirstText(key, mode))
    {
        sitAware* aware = g_sitAware;
        Vocalization* voc = m_voices[voice].m_table->GetVocalization(key);
        SharedWString raw, expanded;
        Vec4 firstColor, secondColor;
        switch (mode)
        {
        case 1:
            firstColor = voc->m_firstColor1;
            secondColor = voc->m_secondColor1;
            raw = voc->m_text1.GetText();
            break;
        case 2:
            firstColor = voc->m_firstColor2;
            secondColor = voc->m_secondColor2;
            raw = voc->m_text2.GetText();
            break;
        default:
            firstColor = voc->m_firstColor0;
            secondColor = voc->m_secondColor0;
            raw = voc->m_text0.GetText();
            break;
        }
        FormatLine(raw, expanded, 0, count, race, target, targetPlayer, area, other, otherPlayer, text);
        aware->ShowMessageToTeam(0, 0, expanded, firstColor, secondColor, voc->m_textPeriod, false, -1.0);
    }
}
}

// Inline copies of std::vector<SharedWString, HeapAllocator<SharedWString> > iterators in the exe.
// INLINE: 008a3420 ??0?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QAE@XZ
// INLINE: 008a3430 ??D?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QBEABVSharedWString@@XZ
// INLINE: 008a3440 ??E?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QAEAAV01@XZ
// INLINE: 008a3480 ??8?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QBE_NABV01@@Z
// INLINE: 008a3f30 ??0?$_Vector_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QAE@XZ
// INLINE: 008a3f40 ??D?$_Vector_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QBEAAVSharedWString@@XZ
// INLINE: 008a3f50 ??C?$_Vector_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QBEPAVSharedWString@@XZ
// INLINE: 008a3f60 ??E?$_Vector_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QAEAAV01@XZ
// INLINE: 008a3fa0 ??9?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QBE_NABV01@@Z
// INSTANTIATE: template class std::_Vector_const_iterator<SharedWString, HeapAllocator<SharedWString> >;
// INSTANTIATE: template class std::_Vector_iterator<SharedWString, HeapAllocator<SharedWString> >;
