// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Condition_Equipment.cpp - the name is ours, the exe does not give the original one away.
// Script condition: a player has a certain magic or tech, has it on a quick slot, or has used it.
// The functions are at 0x0089c2b0-0x0089c987 in the exe.
#include "Condition_Equipment.h"
#include "ErrorList.h"
#include "SrAI.h"
#include "SrBiped.h"
#include "SrPlayer.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Condition_Equipment::s_class;

static unsigned short s_versions[] = { 0, 2, 3 };                      // 0x01104ca0

// FUNCTION: 0089c2f0 ?UnregisterClass@Condition_Equipment@sr@@SAXXZ
void Condition_Equipment::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0089c310 ??0Condition_Equipment@sr@@QAE@PAVClassData@@@Z
Condition_Equipment::Condition_Equipment(ClassData* classData) : gaia::Condition(classData), m_kind(kHasUsed), m_item(kFirstTech), m_isFulfilled(false) {}

// FUNCTION: 0089c350 ??1Condition_Equipment@sr@@UAE@XZ
// FUNCTION: 0089c420 ??_GCondition_Equipment@sr@@UAEPAXI@Z
Condition_Equipment::~Condition_Equipment() {}

// Creates a new mission script condition about magic, tech and items.
// FUNCTION: 0089c3d0 ?Create@Condition_Equipment@sr@@SAPAXW4HandlePool@@@Z
void* Condition_Equipment::Create(HandlePool pool) { return new (pool) Condition_Equipment(s_class); }

// FUNCTION: 0089c450 ?RegisterClass@Condition_Equipment@sr@@SAXXZ
void Condition_Equipment::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Condition_Equipment", Condition::s_class, kClassGroupShadowrun, 584, 3, s_versions, Create, 0, 0);
}

// Loads the settings of the script condition about magic and tech. Older versions held a flag for each of the first two kinds.
// FUNCTION: 0089c550 ?Load@Condition_Equipment@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Condition_Equipment::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Condition::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(3))
        {
            IO::Read(stream, m_kind);
            IO::Read(stream, m_item);
        }
        else
        {
            bool isWanted;
            IO::Read(stream, isWanted);
            if (isWanted)
                m_kind = kHasUsed;
            IO::Read(stream, m_item);
            if (key.IsFromVersion(2))
            {
                IO::Read(stream, isWanted);
                if (isWanted)
                    m_kind = kHasUsedTech;
            }
        }
    }
}

// Saves the settings of the script condition about magic and tech.
// FUNCTION: 0089c620 ?Save@Condition_Equipment@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Condition_Equipment::Save(IO::Stream* stream, ErrorList* errors)
{
    Condition::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_kind);
        IO::Write(stream, m_item);
    }
}

// Mission script condition about one magic or tech of a player: whether he has just used it, has it on a certain quick slot, has
// just used it with the selection wheel, failed to use it, or has it. The last chosen player decides.
// FUNCTION: 0089c660 ?FinishStep@Condition_Equipment@sr@@UAEXXZ
void Condition_Equipment::FinishStep()
{
    ObjectList<gaia::AI> characters;
    CollectCharacters(characters);
    ObjectList<gaia::AI>::Iterator i(characters);
    while (gaia::AI* character = i.Get())
    {
        ++i;
        if (!character->IsA(srAI::s_class))
            continue;
        srPlayer* player = ((srAI*)character)->GetPlayer().LookUp();
        if (!player || !player->IsA(srPlayer::s_class))
            continue;
        Biped* biped = (Biped*)player->GetCharacter().LookUp();
        if (!biped)
            continue;
        switch (m_kind)
        {
        case kHasUsed:
            m_isFulfilled = biped->HasUsedItem(m_item);
            break;
        case kHasUsedTech:
            m_isFulfilled = biped->HasUsedTech(m_item);
            break;
        case kIsOnQuickSlot0:
        {
            int item = m_item;
            if (item == kItem18)
                m_isFulfilled = player->FindQuickSlotOfKind(1) == 0;
            else if (item >= kFirstTech && item <= kLastTech)
                m_isFulfilled = player->FindQuickSlotOfTech(item) == 0;
            else
                m_isFulfilled = player->FindQuickSlotOfMagic(item) == 0;
            break;
        }
        case kIsOnQuickSlot1:
        {
            int item = m_item;
            if (item == kItem18)
                m_isFulfilled = player->FindQuickSlotOfKind(1) == 1;
            else if (item >= kFirstTech && item <= kLastTech)
                m_isFulfilled = player->FindQuickSlotOfTech(item) == 1;
            else
                m_isFulfilled = player->FindQuickSlotOfMagic(item) == 1;
            break;
        }
        case kIsOnQuickSlot2:
        {
            int item = m_item;
            if (item == kItem18)
                m_isFulfilled = player->FindQuickSlotOfKind(1) == 2;
            else if (item >= kFirstTech && item <= kLastTech)
                m_isFulfilled = player->FindQuickSlotOfTech(item) == 2;
            else
                m_isFulfilled = player->FindQuickSlotOfMagic(item) == 2;
            break;
        }
        case kIsUsedByWheel:
            if (player->IsA(humanPlayer::s_class) && m_item != kNoMagic)
                m_isFulfilled = ((humanPlayer*)player)->GetWheelMagic() == m_item;
            break;
        case kHasFailed:
            m_isFulfilled = biped->GetFailedMagic() == m_item;
            break;
        case kHas:
            m_isFulfilled = biped->HasTech(m_item) || biped->HasMagic(m_item);
            break;
        }
    }
}
}
