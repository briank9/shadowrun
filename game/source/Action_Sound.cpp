// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Sound.cpp - the name is ours, the exe does not give the original one away.
// Script action: starts sounds and stops the ones that have a name.
// The functions are at 0x0082a560-0x0082c3ec in the exe.
// RegisterClass (0x0082c230) is not here: it registers the class with number 369 and three versions (0x01103990), then makes s_sounds and
// s_lastingSounds on the heap 0x01942e4c. So far it only matches with a volatile cast at the last store, like the one of Condition_Effect.
#include "Action_Sound.h"
#include "ErrorList.h"
#include "AdeptSoundManager.h"
#include "FirstPlayerCharacter.h"
#include "ScriptSounds.h"
#include "SrHud.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Action_Sound::s_class;
NamedSounds* Action_Sound::s_sounds;
ObjectList<Adept::WSoundInstance>* Action_Sound::s_lastingSounds;

// Loads the settings of the script action for sounds.
// FUNCTION: 0082a910 ?Load@Action_Sound@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Sound::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_kind);
        IO::Read(stream, m_sound);
        if (key.IsFromVersion(3))
            IO::Read(stream, m_otherSound);
    }
}

// Saves the settings of the script action for sounds.
// FUNCTION: 0082a990 ?Save@Action_Sound@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Sound::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_kind);
        IO::Write(stream, m_sound);
        IO::Write(stream, m_otherSound);
    }
}

// FUNCTION: 0082aca0 ??0Action_Sound@sr@@QAE@PAVClassData@@@Z
Action_Sound::Action_Sound(ClassData* classData) : gaia::Action(classData) {}

// FUNCTION: 0082acf0 ??1Action_Sound@sr@@UAE@XZ
// FUNCTION: 0082af50 ??_GAction_Sound@sr@@UAEPAXI@Z
Action_Sound::~Action_Sound() {}

// FUNCTION: 0082af10 ?Create@Action_Sound@sr@@SAPAXW4HandlePool@@@Z
void* Action_Sound::Create(HandlePool pool) { return new (pool) Action_Sound(s_class); }

// Stops the sounds of the kind kPlayLasting. Nothing calls it.
// ORIGINAL BUG: the loop never goes on to the next sound, so it only ends when stopping a sound also deletes it at once.
// FUNCTION: 0082b1e0 ?StopLastingSounds@Action_Sound@sr@@SAXXZ
void Action_Sound::StopLastingSounds()
{
    ObjectList<Adept::WSoundInstance>::Iterator i(*s_lastingSounds);
    while (Adept::WSoundInstance* sound = i.Get())
        sound->Stop();
}

// For the condition Condition_Sound: whether no sound with this name is known, or its object is gone.
// FUNCTION: 0082b380 ?IsScriptSoundOver@sr@@YA_NABVScriptValue@gaia@@@Z
bool IsScriptSoundOver(const gaia::ScriptValue& name)
{
    const NamedSounds::Result& sound = (NamedSounds::Result&)Action_Sound::s_sounds->Find(name.GetRawText());
    if (sound.IsFound() && sound.GetValue().Get())
        return false;
    return true;
}

// Forgets the names of the sounds when the script starts.
// FUNCTION: 0082bdf0 ?ResolveNames@Action_Sound@sr@@UAEXXZ
void Action_Sound::ResolveNames() { s_sounds->clear(); }

// Mission script action for sounds: plays a sound and enters it under the name that is the target of the action, or stops the one
// with this name.
// FUNCTION: 0082bfe0 ?FinishStep@Action_Sound@sr@@UAEXXZ
void Action_Sound::FinishStep()
{
    Action::FinishStep();
    if (m_isDone)
        return;
    HUDWindow* window = g_hudRenderer->GetFirstWindow();
    if (!window)
        return;
    switch (m_kind)
    {
    case kPlay:
        if (GetFirstPlayerCharacter())
        {
            Adept::WSoundManager* manager = g_soundManager;
            if (!manager)
                break;
            Adept::WSoundInstance* sound;
            if (window->UsesOtherTexts() && !m_otherSound.IsBlank())
                sound = manager->Play(m_otherSound.GetText(), 0);
            else
                sound = manager->Play(m_sound.GetText(), 0);
            if (sound && !m_target.GetRawText().IsBlank())
                s_sounds->Set(m_target.GetRawText(), SoundHandle(sound));
        }
        break;
    case kPlayLasting:
        if (GetFirstPlayerCharacter())
        {
            Adept::WSoundManager* manager = g_soundManager;
            if (!manager)
                break;
            Adept::WSoundInstance* sound;
            if (window->UsesOtherTexts() && !m_otherSound.IsBlank())
                sound = manager->Play(m_otherSound.GetText(), 0);
            else
                sound = manager->Play(m_sound.GetText(), 0);
            if (sound)
            {
                if (!m_target.GetRawText().IsBlank())
                    s_sounds->Set(m_target.GetRawText(), SoundHandle(sound));
                *s_lastingSounds += sound;
            }
        }
        break;
    case kStop:
    {
        NamedSounds::Iterator position(s_sounds, m_target.GetRawText());
        if (!position.IsAtEnd())
        {
            Adept::WSoundInstance* sound = position.m_position->second.Get();
            if (sound)
                sound->Stop();
            s_sounds->Remove(position);
        }
        break;
    }
    case kStop2:
    {
        NamedSounds::Iterator position(s_sounds, m_target.GetRawText());
        if (!position.IsAtEnd())
        {
            Adept::WSoundInstance* sound = position.m_position->second.Get();
            if (sound)
                sound->Stop();
            s_sounds->Remove(position);
        }
        break;
    }
    }
    m_isDone = true;
}

// FUNCTION: 0082c440 ?UnregisterClass@Action_Sound@sr@@SAXXZ
void Action_Sound::UnregisterClass()
{
    delete s_lastingSounds;
    s_lastingSounds = 0;
    delete s_sounds;
    s_sounds = 0;
    delete s_class;
    s_class = 0;
}
}

// The exe has a copy of each of these small functions of the containers.
// INLINE: 0082a660 ?_Color@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0082a670 ?_Isnil@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0082a6d0 ?_Max@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0082a6f0 ?_Min@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0082a770 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 0082a7a0 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0082a800 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0082aa60 ?_Rmost@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0082aa70 ?_Root@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0082aac0 ?_Lbound@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@2@ABVSharedWString@@@Z
// INLINE: 0082ab30 ?_Lrotate@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0082ab80 ?_Rrotate@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0082adc0 ?lower_bound@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABVSharedWString@@@Z
// INLINE: 0082ade0 ??0?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@QAE@ABVSharedWString@@ABV?$ObjectHandle@VWSoundInstance@Adept@@@@@Z
// INLINE: 0082ae30 ??1_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 0082ae70 ??Eiterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 0082ae90 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 0082aee0 ??0?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@QAE@ABU01@@Z
// INLINE: 0082af80 ?IsAtEnd@Iterator@?$LookupMap@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@@QBE_NXZ
// INLINE: 0082afa0 ??0Iterator@?$ObjectList@VWSoundInstance@Adept@@@@QAE@AAV1@@Z
// INLINE: 0082aff0 ?find@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABVSharedWString@@@Z
// INLINE: 0082b070 ??0Result@?$LookupMap@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@@QAE@PAV?$map@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@@std@@ABVSharedWString@@@Z
// INLINE: 0082b0d0 ??_G_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@QAEPAXI@Z
// INLINE: 0082b190 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@2@D@Z
// INLINE: 0082b220 ?Find@?$LookupMap@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@@QAE?AVResult@1@ABVSharedWString@@@Z
// INLINE: 0082b260 ??0Iterator@?$LookupMap@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@@QAE@PAV?$map@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@@std@@ABVSharedWString@@@Z
// INLINE: 0082b2c0 ?destroy@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@@Z
// INLINE: 0082b2f0 ?_Buynode@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@2@D@Z
// INLINE: 0082b3f0 ?erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 0082b6d0 ?_Erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0082b740 ?_Insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@2@@Z
// INLINE: 0082b950 ??Y?$ObjectList@VWSoundInstance@Adept@@@@QAEAAV0@PBVWSoundInstance@Adept@@@Z
// INLINE: 0082b9d0 ?Erase@Iterator@?$LookupMap@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@@QAEXXZ
// INLINE: 0082b9f0 ?insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@2@@Z
// INLINE: 0082bb00 ?erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 0082bbc0 ?Remove@?$LookupMap@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@@QAEXAAVIterator@1@@Z
// INLINE: 0082bc10 ?insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@2@@Z
// INLINE: 0082be30 ??A?$map@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@std@@@@@std@@QAEAAV?$ObjectHandle@VWSoundInstance@Adept@@@@ABVSharedWString@@@Z
// INLINE: 0082c3f0 ??_G?$LookupMap@VSharedWString@@V?$ObjectHandle@VWSoundInstance@Adept@@@@@@QAEPAXI@Z
