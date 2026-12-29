// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrLoadOutPref.cpp - the name is ours, the exe does not give the original one away.
// What an AI character of Shadowrun likes to buy and to carry. The functions are at 0x0089f2d0-0x008a315e in the exe.
#include "SrLoadOutPref.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "State.h"
#include "Stream.h"

namespace sr
{
ClassData* LoadOutPref::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };   // 0x00f5a9d8

// Removes the sr::LoadOutPref class entry and clears its pointer.
// FUNCTION: 0089f330 ?UnregisterClass@LoadOutPref@sr@@SAXXZ
void LoadOutPref::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Initialises an empty ability wish with weight 0, limit 9999, flags 0 and no ability (-1).
// FUNCTION: 0089f350 ??0AbilityWish@LoadOutPref@sr@@QAE@XZ
LoadOutPref::AbilityWish::AbilityWish()
{
    m_weight = 0.0f;
    m_unknown04[0] = 9999;
    m_unknown04[1] = 0;
    m_ability = -1;
}

// Sets all four fields of an ability wish.
// FUNCTION: 0089f370 ?Set@AbilityWish@LoadOutPref@sr@@QAEXMHHH@Z
void LoadOutPref::AbilityWish::Set(float weight, int ability, int unknown04, int unknown08)
{
    m_ability = ability;
    m_weight = weight;
    m_unknown04[0] = unknown04;
    m_unknown04[1] = unknown08;
}

// Initialises an empty weapon wish with weight 0, limit 9999 and no item.
// FUNCTION: 0089f7c0 ??0Wish@LoadOutPref@sr@@QAE@XZ
LoadOutPref::Wish::Wish()
{
    m_weight = 0.0f;
    m_unknown08 = 0;
    m_unknown04 = 9999;
    m_item = g_noResource;
    m_unknown18 = 0.0f;
    m_unknown1C = 0;
}

// Sets all fields of a weapon wish.
// FUNCTION: 0089f800 ?Set@Wish@LoadOutPref@sr@@QAEXMABUResourceId@@HHMH@Z
void LoadOutPref::Wish::Set(float weight, const ResourceId& item, int unknown04, int unknown08, float unknown18, int unknown1C)
{
    m_weight = weight;
    m_item = item;
    m_unknown04 = unknown04;
    m_unknown08 = unknown08;
    m_unknown18 = unknown18;
    m_unknown1C = unknown1C;
}

// Reads one weapon wish from a stream; newer fields are only read when the file version has them.
// FUNCTION: 0089ffe0 ?Load@Wish@LoadOutPref@sr@@QAEXPAVStream@IO@@H@Z
void LoadOutPref::Wish::Load(IO::Stream* stream, int version)
{
    stream->ReadBytes(&m_weight, sizeof(m_weight));
    stream->ReadBytes(&m_item, sizeof(m_item));
    if (version >= 3)
        stream->ReadBytes(&m_unknown04, sizeof(m_unknown04));
    if (version >= 8)
        stream->ReadBytes(&m_unknown08, sizeof(m_unknown08));
    if (version >= 7)
    {
        stream->ReadBytes(&m_unknown18, sizeof(m_unknown18));
        stream->ReadBytes(&m_unknown1C, sizeof(m_unknown1C));
    }
}

// Writes one weapon wish to a stream.
// FUNCTION: 008a0060 ?Save@Wish@LoadOutPref@sr@@QAEXPAVStream@IO@@@Z
void LoadOutPref::Wish::Save(IO::Stream* stream)
{
    stream->WriteBytes(&m_weight, sizeof(m_weight));
    stream->WriteBytes(&m_item, sizeof(m_item));
    stream->WriteBytes(&m_unknown04, sizeof(m_unknown04));
    stream->WriteBytes(&m_unknown08, sizeof(m_unknown08));
    stream->WriteBytes(&m_unknown18, sizeof(m_unknown18));
    stream->WriteBytes(&m_unknown1C, sizeof(m_unknown1C));
}

// Writes the weapon wishes, ability wishes, AI states and settings to a stream.
// FUNCTION: 008a0740 ?Save@LoadOutPref@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void LoadOutPref::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        int count = (int)m_wishes.size();
        stream->WriteBytes(&count, sizeof(count));
        for (int i = 0; i < count; i++)
            m_wishes[i].Save(stream);

        count = (int)m_abilities.size();
        stream->WriteBytes(&count, sizeof(count));
        for (int j = 0; j < count; j++)
            m_abilities[j].Save(stream);

        count = (int)m_states.size();
        stream->WriteBytes(&count, sizeof(count));
        for (States::iterator it = m_states.begin(); it != m_states.end(); ++it)
            (*it)->SaveWithLength(stream, errors);

        stream->WriteBytes(&m_chance, sizeof(m_chance));
        stream->WriteBytes(&m_isUnique, sizeof(m_isUnique));
        {
            unsigned team = m_team.m_value;
            stream->WriteBytes(&team, sizeof(team));
        }
        stream->WriteBytes(&m_unknown68, sizeof(m_unknown68));
        stream->WriteBytes(&m_unknown5D, sizeof(m_unknown5D));
        stream->WriteBytes(&m_unknown5E, sizeof(m_unknown5E));
        stream->WriteBytes(&m_unknown64, sizeof(m_unknown64));
    }
}

// Left out: the constructor (0x008a2560), 178 of 178 bytes, 94.9%: clean code sets the state for exceptions two instructions too early.
// With it come the copies of the constructors of its two lists (0x008a20e0, 0x008a2130).

// Releases all owned AI states and clears the list.
// FUNCTION: 008a2620 ??1LoadOutPref@sr@@UAE@XZ
// FUNCTION: 008a2830 ??_GLoadOutPref@sr@@UAEPAXI@Z
LoadOutPref::~LoadOutPref()
{
    States::iterator end = m_states.end();
    for (States::iterator it = m_states.begin(); it != end; ++it)
        (*it)->Release();
    m_states.clear();
}

// Allocates and constructs a new LoadOutPref in the given handle pool.
// FUNCTION: 008a2800 ?Create@LoadOutPref@sr@@SAPAXW4HandlePool@@@Z
void* LoadOutPref::Create(HandlePool pool)
{
    return new (pool) LoadOutPref(s_class);
}

// Registers the class sr::LoadOutPref so objects of it can be created by class key.
// FUNCTION: 008a2aa0 ?RegisterClass@LoadOutPref@sr@@SAXXZ
void LoadOutPref::RegisterClass()
{
    s_class = new NodeClassData(L"sr::LoadOutPref", Node::s_class, kClassGroupShadowrun, 469, 10, s_versions, Create);
}

// Loads the weapon wishes, ability wishes, AI states and settings from a stream, then sorts both wish lists by weight.
// FUNCTION: 008a2c70 ?Load@LoadOutPref@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void LoadOutPref::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;

    int count;
    if (key.GetVersion() < 1)
    {
        stream->ReadBytes(&count, sizeof(count));
        m_wishes.Resize(count);
        for (int i = 0; i < count; ++i)
            m_wishes[i].Load(stream, key.GetVersion());

        stream->ReadBytes(&count, sizeof(count));
        // Version 0 carried a second array of weapon wishes; read and discard it to stay aligned.
        Wish discarded;
        for (int j = 0; j < count; ++j)
            discarded.Load(stream, key.GetVersion());
    }
    else
    {
        stream->ReadBytes(&count, sizeof(count));
        m_wishes.Resize(count);
        for (int i = 0; i < count; ++i)
            m_wishes[i].Load(stream, key.GetVersion());
    }

    stream->ReadBytes(&count, sizeof(count));
    m_abilities.Resize(count);
    for (int i = 0; i < count; ++i)
    {
        AbilityWish& wish = m_abilities[i];
        wish.Load(stream, key.GetVersion());
    }

    stream->ReadBytes(&count, sizeof(count));
    for (int j = 0; j < count; ++j)
        m_states.push_back((gaia::State*)CreateFromStream(stream, errors, (HandlePool)4, gaia::State::s_class));

    if (key.GetVersion() >= 2)
    {
        if (key.GetVersion() >= 4)
            stream->ReadBytes(&m_chance, sizeof(m_chance));
        else
        {
            float oldChance;
            stream->ReadBytes(&oldChance, sizeof(oldChance));
            m_chance = (int)oldChance;
        }
        stream->ReadBytes(&m_isUnique, sizeof(m_isUnique));
        if (key.GetVersion() < 9)
        {
            bool team1;
            bool team0;
            stream->ReadBytes(&team1, sizeof(team1));
            stream->ReadBytes(&team0, sizeof(team0));
            if (team1)
            {
                if (team0)
                {
                    TeamId team(TeamId::kNoTeam);
                    m_team = team;
                }
                else
                {
                    TeamId team(1);
                    m_team = team;
                }
            }
            else
            {
                if (team0)
                {
                    TeamId team(0);
                    m_team = team;
                }
                else
                {
                    TeamId team(TeamId::kNoTeam);
                    m_team = team;
                }
            }
        }
    }
    else
    {
        m_chance = 1;
        m_isUnique = false;
        {
            TeamId team(TeamId::kNoTeam);
            m_team = team;
        }
    }

    if (key.GetVersion() >= 9)
        IO::ReadValue(stream, m_team);
    if (key.GetVersion() >= 5)
        stream->ReadBytes(&m_unknown68, sizeof(m_unknown68));
    if (key.GetVersion() >= 6)
    {
        stream->ReadBytes(&m_unknown5D, sizeof(m_unknown5D));
        stream->ReadBytes(&m_unknown5E, sizeof(m_unknown5E));
    }
    if (key.GetVersion() >= 10)
        stream->ReadBytes(&m_unknown64, sizeof(m_unknown64));
    else
        m_unknown64 = 0;

    m_wishes.Sort();
    m_abilities.Sort();
}
}

// Inline copies of sr::LoadOutPref helpers, sr::WalkableList, std::vector and std::sort in the exe.
// INLINE: 008a00d0 ?Load@AbilityWish@LoadOutPref@sr@@QAEXPAVStream@IO@@H@Z
// INLINE: 008a0130 ?Save@AbilityWish@LoadOutPref@sr@@QAEXPAVStream@IO@@@Z
// INLINE: 0089f2d0 ??MWish@LoadOutPref@sr@@QBE_NABU012@@Z
// INLINE: 0089f300 ??MAbilityWish@LoadOutPref@sr@@QBE_NABU012@@Z
// INLINE: 0089f3a0 ?size@?$vector@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QBEIXZ
// INLINE: 0089f3c0 ??A?$vector@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QAEAAUWish@LoadOutPref@sr@@I@Z
// INLINE: 0089f3d0 ?size@?$vector@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QBEIXZ
// INLINE: 0089f3f0 ??A?$vector@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QAEAAUAbilityWish@LoadOutPref@sr@@I@Z
// INLINE: 0089f400 ??0?$HeapAllocator@UWish@LoadOutPref@sr@@@@QAE@XZ
// INLINE: 0089f420 ??0?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@QAE@XZ
// INLINE: 0089f440 ??0?$HeapAllocator@UWish@LoadOutPref@sr@@@@QAE@ABV0@@Z
// INLINE: 0089f450 ??0?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@QAE@ABV0@@Z
// INLINE: 0089f460 ?capacity@?$vector@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QBEIXZ
// INLINE: 0089f480 ?max_size@?$HeapAllocator@UWish@LoadOutPref@sr@@@@QBEIXZ
// INLINE: 0089f490 ?capacity@?$vector@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QBEIXZ
// INLINE: 0089f4b0 ?max_size@?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@QBEIXZ
// INLINE: 0089f4c0 ??Y?$_Vector_const_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 0089f4d0 ??Y?$_Vector_const_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 0089f4e0 ??G?$_Vector_const_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QBEHABV01@@Z
// INLINE: 0089f4f0 ??G?$_Vector_const_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QBEHABV01@@Z
// INLINE: 0089f510 ??$_Ptr_cat@PAUWish@LoadOutPref@sr@@PAU123@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAUWish@LoadOutPref@sr@@0@Z
// INLINE: 0089f520 ??$_Move_cat@PAUWish@LoadOutPref@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAUWish@LoadOutPref@sr@@@Z
// INLINE: 0089f540 ??$_Ptr_cat@PAUAbilityWish@LoadOutPref@sr@@PAU123@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAUAbilityWish@LoadOutPref@sr@@0@Z
// INLINE: 0089f550 ??$_Copy_opt@PAUAbilityWish@LoadOutPref@sr@@PAU123@Urandom_access_iterator_tag@std@@@std@@YAPAUAbilityWish@LoadOutPref@sr@@PAU123@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0089f580 ??$_Fill@PAUAbilityWish@LoadOutPref@sr@@U123@@std@@YAXPAUAbilityWish@LoadOutPref@sr@@0ABU123@@Z
// INLINE: 0089f5b0 ??$_Move_cat@PAUAbilityWish@LoadOutPref@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAUAbilityWish@LoadOutPref@sr@@@Z
// INLINE: 0089f5c0 ?destroy@?$HeapAllocator@UWish@LoadOutPref@sr@@@@QAEXPAUWish@LoadOutPref@sr@@@Z
// INLINE: 0089f5d0 ?construct@?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@QAEXPAUAbilityWish@LoadOutPref@sr@@ABU234@@Z
// INLINE: 0089f600 ?destroy@?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@QAEXPAUAbilityWish@LoadOutPref@sr@@@Z
// INLINE: 0089f610 ??$_Copy_backward_opt@PAUAbilityWish@LoadOutPref@sr@@PAU123@Urandom_access_iterator_tag@std@@@std@@YAPAUAbilityWish@LoadOutPref@sr@@PAU123@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0089f640 ??M?$_Vector_const_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 0089f650 ??M?$_Vector_const_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 0089f660 ??0?$pair@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@V12@@std@@QAE@ABV?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@1@0@Z
// INLINE: 0089f680 ??0?$pair@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@V12@@std@@QAE@ABV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@1@0@Z
// INLINE: 0089f6a0 ??F?$_Vector_const_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 0089f6b0 ??F?$_Vector_const_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 0089f6c0 ??$_Dist_type@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@@std@@YAPAHV?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@0@@Z
// INLINE: 0089f6d0 ??$_Val_type@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@@std@@YAPAUWish@LoadOutPref@sr@@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@0@@Z
// INLINE: 0089f6e0 ??$_Dist_type@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@@std@@YAPAHV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@0@@Z
// INLINE: 0089f6f0 ??$_Val_type@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@@std@@YAPAUAbilityWish@LoadOutPref@sr@@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@0@@Z
// INLINE: 0089f700 ??$swap@UAbilityWish@LoadOutPref@sr@@@std@@YAXAAUAbilityWish@LoadOutPref@sr@@0@Z
// INLINE: 0089f730 ??$_Uninit_copy@PAUAbilityWish@LoadOutPref@sr@@PAU123@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@YAPAUAbilityWish@LoadOutPref@sr@@PAU123@00AAV?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0089f7b0 ??$IsA@VLoadOutPref@sr@@@Node@@QBE_NXZ
// INLINE: 0089f840 ??A?$WalkableList@UWish@LoadOutPref@sr@@@sr@@QAEAAUWish@LoadOutPref@1@I@Z
// INLINE: 0089f850 ?size@?$WalkableList@UWish@LoadOutPref@sr@@@sr@@QBEIXZ
// INLINE: 0089f870 ??A?$WalkableList@UAbilityWish@LoadOutPref@sr@@@sr@@QAEAAUAbilityWish@LoadOutPref@1@I@Z
// INLINE: 0089f880 ?size@?$WalkableList@UAbilityWish@LoadOutPref@sr@@@sr@@QBEIXZ
// INLINE: 0089f8c0 ??0?$_Vector_val@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@IAE@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@Z
// INLINE: 0089f8d0 ??0?$_Vector_val@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@IAE@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@Z
// INLINE: 0089f8e0 ?max_size@?$vector@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QBEIXZ
// INLINE: 0089f8f0 ?_Xlen@?$vector@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@KAXXZ
// INLINE: 0089f950 ?deallocate@?$HeapAllocator@UWish@LoadOutPref@sr@@@@QAEXPAUWish@LoadOutPref@sr@@I@Z
// INLINE: 0089f960 ?max_size@?$vector@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QBEIXZ
// INLINE: 0089f970 ?_Xlen@?$vector@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@KAXXZ
// INLINE: 0089f9d0 ?deallocate@?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@QAEXPAUAbilityWish@LoadOutPref@sr@@I@Z
// INLINE: 0089f9e0 ??0Wish@LoadOutPref@sr@@QAE@ABU012@@Z
// INLINE: 0089fa20 ?allocate@?$HeapAllocator@UWish@LoadOutPref@sr@@@@QAEPAUWish@LoadOutPref@sr@@IPBX@Z
// INLINE: 0089fa70 ?allocate@?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@QAEPAUAbilityWish@LoadOutPref@sr@@IPBX@Z
// INLINE: 0089fac0 ??Y?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 0089fad0 ??9?$_Vector_const_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 0089faf0 ??Y?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 0089fb00 ??9?$_Vector_const_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 0089fb20 ??$unchecked_copy@PAUAbilityWish@LoadOutPref@sr@@PAU123@@stdext@@YAPAUAbilityWish@LoadOutPref@sr@@PAU123@00@Z
// INLINE: 0089fb50 ??$fill@PAUAbilityWish@LoadOutPref@sr@@U123@@std@@YAXPAUAbilityWish@LoadOutPref@sr@@0ABU123@@Z
// INLINE: 0089fb80 ??G?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QBEHABV?$_Vector_const_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@1@@Z
// INLINE: 0089fb90 ??G?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QBEHABV?$_Vector_const_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@1@@Z
// INLINE: 0089fbc0 ??$_Move_backward_opt@PAUAbilityWish@LoadOutPref@sr@@PAU123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAUAbilityWish@LoadOutPref@sr@@PAU123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0089fbf0 ??$_Uninit_fill_n@PAUAbilityWish@LoadOutPref@sr@@IU123@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@YAXPAUAbilityWish@LoadOutPref@sr@@IABU123@AAV?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0089fc30 ??4Wish@LoadOutPref@sr@@QAEAAU012@ABU012@@Z
// INLINE: 0089fc70 ?construct@?$HeapAllocator@UWish@LoadOutPref@sr@@@@QAEXPAUWish@LoadOutPref@sr@@ABU234@@Z
// INLINE: 0089fcb0 ??$_Copy_backward_opt@PAUWish@LoadOutPref@sr@@PAU123@Urandom_access_iterator_tag@std@@@std@@YAPAUWish@LoadOutPref@sr@@PAU123@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0089fd00 ??E?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QAE?AV01@H@Z
// INLINE: 0089fd10 ??F?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 0089fd20 ??E?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QAE?AV01@H@Z
// INLINE: 0089fd30 ??F?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 0089fd40 ??Z?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 0089fd50 ??Z?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 0089fd60 ??$iter_swap@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@V12@@std@@YAXV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@0@0@Z
// INLINE: 0089fd90 ??$unchecked_uninitialized_copy@PAUAbilityWish@LoadOutPref@sr@@PAU123@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@stdext@@YAPAUAbilityWish@LoadOutPref@sr@@PAU123@00AAV?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@Z
// INLINE: 0089fdc0 ??$swap@UWish@LoadOutPref@sr@@@std@@YAXAAUWish@LoadOutPref@sr@@0@Z
// INLINE: 0089fe40 ??$_Med3@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@@std@@YAXV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@0@00@Z
// INLINE: 0089ff00 ??$_Uninit_copy@PAUWish@LoadOutPref@sr@@PAU123@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@YAPAUWish@LoadOutPref@sr@@PAU123@00AAV?$HeapAllocator@UWish@LoadOutPref@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0089ff50 ??$_Copy_backward_opt@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@V12@Urandom_access_iterator_tag@2@@std@@YA?AV?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@0@V10@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0089ffa0 ??$_Copy_backward_opt@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@V12@Urandom_access_iterator_tag@2@@std@@YA?AV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@0@V10@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a0180 ?allocate@?$HeapAllocator@UWish@LoadOutPref@sr@@@@QAEPAUWish@LoadOutPref@sr@@I@Z
// INLINE: 008a01d0 ?allocate@?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@QAEPAUAbilityWish@LoadOutPref@sr@@I@Z
// INLINE: 008a0220 ??H?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 008a0240 ??H?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 008a0280 ??$_Unchecked_move_backward@PAUAbilityWish@LoadOutPref@sr@@PAU123@@stdext@@YAPAUAbilityWish@LoadOutPref@sr@@PAU123@00@Z
// INLINE: 008a02b0 ??$unchecked_uninitialized_fill_n@PAUAbilityWish@LoadOutPref@sr@@IU123@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@stdext@@YAXPAUAbilityWish@LoadOutPref@sr@@IABU123@AAV?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@Z
// INLINE: 008a02e0 ??$_Copy_opt@PAUWish@LoadOutPref@sr@@PAU123@Urandom_access_iterator_tag@std@@@std@@YAPAUWish@LoadOutPref@sr@@PAU123@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a0330 ??$_Fill@PAUWish@LoadOutPref@sr@@U123@@std@@YAXPAUWish@LoadOutPref@sr@@0ABU123@@Z
// INLINE: 008a0380 ??$_Move_backward_opt@PAUWish@LoadOutPref@sr@@PAU123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAUWish@LoadOutPref@sr@@PAU123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a03a0 ??$_Uninit_fill_n@PAUWish@LoadOutPref@sr@@IU123@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@YAXPAUWish@LoadOutPref@sr@@IABU123@AAV?$HeapAllocator@UWish@LoadOutPref@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a03f0 ??$_Uninit_move@PAUAbilityWish@LoadOutPref@sr@@PAU123@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAUAbilityWish@LoadOutPref@sr@@PAU123@00AAV?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a0410 ??G?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 008a0430 ??G?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 008a0460 ??$_Median@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@@std@@YAXV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@0@00@Z
// INLINE: 008a04f0 ??$unchecked_uninitialized_copy@PAUWish@LoadOutPref@sr@@PAU123@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@stdext@@YAPAUWish@LoadOutPref@sr@@PAU123@00AAV?$HeapAllocator@UWish@LoadOutPref@sr@@@@@Z
// INLINE: 008a0520 ??$_Med3@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@@std@@YAXV?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@0@00@Z
// INLINE: 008a0590 ??$unchecked_copy_backward@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@V12@@stdext@@YA?AV?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@V12@00@Z
// INLINE: 008a05d0 ??$unchecked_copy_backward@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@V12@@stdext@@YA?AV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@V12@00@Z
// INLINE: 008a0610 ??$_Push_heap@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@HUWish@LoadOutPref@sr@@@std@@YAXV?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@0@HHUWish@LoadOutPref@sr@@@Z
// INLINE: 008a06c0 ??$_Push_heap@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@HUAbilityWish@LoadOutPref@sr@@@std@@YAXV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@0@HHUAbilityWish@LoadOutPref@sr@@@Z
// INLINE: 008a08f0 ?_Buy@?$vector@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@IAE_NI@Z
// INLINE: 008a0940 ?_Buy@?$vector@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@IAE_NI@Z
// INLINE: 008a0990 ?_Destroy@?$vector@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@IAEXPAUWish@LoadOutPref@sr@@0@Z
// INLINE: 008a09a0 ?_Destroy@?$vector@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@IAEXPAUAbilityWish@LoadOutPref@sr@@0@Z
// INLINE: 008a09b0 ?_Ufill@?$vector@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@IAEPAUAbilityWish@LoadOutPref@sr@@PAU345@IABU345@@Z
// INLINE: 008a09f0 ??$unchecked_copy@PAUWish@LoadOutPref@sr@@PAU123@@stdext@@YAPAUWish@LoadOutPref@sr@@PAU123@00@Z
// INLINE: 008a0a30 ??$_Unchecked_move_backward@PAUWish@LoadOutPref@sr@@PAU123@@stdext@@YAPAUWish@LoadOutPref@sr@@PAU123@00@Z
// INLINE: 008a0a60 ??$unchecked_uninitialized_fill_n@PAUWish@LoadOutPref@sr@@IU123@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@stdext@@YAXPAUWish@LoadOutPref@sr@@IABU123@AAV?$HeapAllocator@UWish@LoadOutPref@sr@@@@@Z
// INLINE: 008a0a90 ??$_Unchecked_uninitialized_move@PAUAbilityWish@LoadOutPref@sr@@PAU123@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@stdext@@YAPAUAbilityWish@LoadOutPref@sr@@PAU123@00AAV?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@Z
// INLINE: 008a0ac0 ??$_Unguarded_partition@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@@std@@YA?AU?$pair@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@V12@@0@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@0@0@Z
// INLINE: 008a0d20 ??$_Uninit_move@PAUWish@LoadOutPref@sr@@PAU123@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAUWish@LoadOutPref@sr@@PAU123@00AAV?$HeapAllocator@UWish@LoadOutPref@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008a0d40 ??$_Median@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@@std@@YAXV?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@0@00@Z
// INLINE: 008a0f70 ??$_Insertion_sort1@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@UWish@LoadOutPref@sr@@@std@@YAXV?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@0@0PAUWish@LoadOutPref@sr@@@Z
// INLINE: 008a10b0 ??$_Insertion_sort1@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@UAbilityWish@LoadOutPref@sr@@@std@@YAXV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@0@0PAUAbilityWish@LoadOutPref@sr@@@Z
// INLINE: 008a1180 ??$_Adjust_heap@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@HUWish@LoadOutPref@sr@@@std@@YAXV?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@0@HHUWish@LoadOutPref@sr@@@Z
// INLINE: 008a1290 ??$_Adjust_heap@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@HUAbilityWish@LoadOutPref@sr@@@std@@YAXV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@0@HHUAbilityWish@LoadOutPref@sr@@@Z
// INLINE: 008a1350 ??$_Pop_heap@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@HUWish@LoadOutPref@sr@@@std@@YAXV?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@0@00UWish@LoadOutPref@sr@@PAH@Z
// INLINE: 008a13e0 ??$_Pop_heap@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@HUAbilityWish@LoadOutPref@sr@@@std@@YAXV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@0@00UAbilityWish@LoadOutPref@sr@@PAH@Z
// INLINE: 008a1430 ??0?$vector@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QAE@XZ
// INLINE: 008a1440 ??0?$vector@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QAE@XZ
// INLINE: 008a1450 ?_Tidy@?$vector@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@IAEXXZ
// INLINE: 008a1480 ?_Tidy@?$vector@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@IAEXXZ
// INLINE: 008a14b0 ?erase@?$vector@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QAE?AV?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@2@V32@0@Z
// INLINE: 008a14f0 ?erase@?$vector@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QAE?AV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@2@V32@0@Z
// INLINE: 008a1540 ?_Ufill@?$vector@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@IAEPAUWish@LoadOutPref@sr@@PAU345@IABU345@@Z
// INLINE: 008a1580 ??$_Umove@PAUAbilityWish@LoadOutPref@sr@@@?$vector@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@IAEPAUAbilityWish@LoadOutPref@sr@@PAU234@00@Z
// INLINE: 008a15b0 ??$_Unchecked_uninitialized_move@PAUWish@LoadOutPref@sr@@PAU123@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@stdext@@YAPAUWish@LoadOutPref@sr@@PAU123@00AAV?$HeapAllocator@UWish@LoadOutPref@sr@@@@@Z
// INLINE: 008a15e0 ??$_Unguarded_partition@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@@std@@YA?AU?$pair@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@V12@@0@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@0@0@Z
// INLINE: 008a1b20 ??$_Insertion_sort@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@@std@@YAXV?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@0@0@Z
// INLINE: 008a1b40 ??$_Insertion_sort@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@@std@@YAXV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@0@0@Z
// INLINE: 008a1b60 ??$_Make_heap@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@HUWish@LoadOutPref@sr@@@std@@YAXV?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@0@0PAHPAUWish@LoadOutPref@sr@@@Z
// INLINE: 008a1bd0 ??$_Make_heap@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@HUAbilityWish@LoadOutPref@sr@@@std@@YAXV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@0@0PAHPAUAbilityWish@LoadOutPref@sr@@@Z
// INLINE: 008a1c30 ??$_Pop_heap_0@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@UWish@LoadOutPref@sr@@@std@@YAXV?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@0@0PAUWish@LoadOutPref@sr@@@Z
// INLINE: 008a1c80 ??$_Pop_heap_0@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@UAbilityWish@LoadOutPref@sr@@@std@@YAXV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@0@0PAUAbilityWish@LoadOutPref@sr@@@Z
// INLINE: 008a1cd0 ??1?$vector@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QAE@XZ
// INLINE: 008a1d00 ??1?$vector@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QAE@XZ
// INLINE: 008a1d30 ?_Insert_n@?$vector@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@IAEXV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@2@IABUAbilityWish@LoadOutPref@sr@@@Z
// INLINE: 008a1f90 ??$_Umove@PAUWish@LoadOutPref@sr@@@?$vector@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@IAEPAUWish@LoadOutPref@sr@@PAU234@00@Z
// INLINE: 008a1fc0 ??$make_heap@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@@std@@YAXV?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@0@0@Z
// INLINE: 008a1ff0 ??$make_heap@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@@std@@YAXV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@0@0@Z
// INLINE: 008a2020 ??$pop_heap@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@@std@@YAXV?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@0@0@Z
// INLINE: 008a2080 ??$pop_heap@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@@std@@YAXV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@0@0@Z
// INLINE: 008a2100 ??1?$WalkableList@UWish@LoadOutPref@sr@@@sr@@QAE@XZ
// INLINE: 008a2150 ??1?$WalkableList@UAbilityWish@LoadOutPref@sr@@@sr@@QAE@XZ
// INLINE: 008a2180 ?resize@?$vector@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QAEXIUAbilityWish@LoadOutPref@sr@@@Z
// INLINE: 008a21f0 ?_Insert_n@?$vector@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@IAEXV?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@2@IABUWish@LoadOutPref@sr@@@Z
// INLINE: 008a2470 ??$_Sort_heap@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@@std@@YAXV?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@0@0@Z
// INLINE: 008a24f0 ??$_Sort_heap@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@@std@@YAXV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@0@0@Z
// INLINE: 008a2720 ?resize@?$vector@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@QAEXI@Z
// INLINE: 008a2770 ?resize@?$vector@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QAEXIUWish@LoadOutPref@sr@@@Z
// INLINE: 008a2860 ?Resize@?$WalkableList@UAbilityWish@LoadOutPref@sr@@@sr@@QAEXI@Z
// INLINE: 008a28b0 ?resize@?$vector@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@QAEXI@Z
// INLINE: 008a2900 ??$_Sort@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@H@std@@YAXV?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@0@0H@Z
// INLINE: 008a29d0 ??$_Sort@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@H@std@@YAXV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@0@0H@Z
// INLINE: 008a2ba0 ?Resize@?$WalkableList@UWish@LoadOutPref@sr@@@sr@@QAEXI@Z
// INLINE: 008a2bf0 ??$sort@V?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@std@@@std@@YAXV?$_Vector_iterator@UWish@LoadOutPref@sr@@V?$HeapAllocator@UWish@LoadOutPref@sr@@@@@0@0@Z
// INLINE: 008a2c10 ??$sort@V?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@std@@@std@@YAXV?$_Vector_iterator@UAbilityWish@LoadOutPref@sr@@V?$HeapAllocator@UAbilityWish@LoadOutPref@sr@@@@@0@0@Z
// INLINE: 008a2c30 ?Sort@?$WalkableList@UWish@LoadOutPref@sr@@@sr@@QAEXXZ
// INLINE: 008a2c50 ?Sort@?$WalkableList@UAbilityWish@LoadOutPref@sr@@@sr@@QAEXXZ
// INSTANTIATE: template bool Node::IsA<sr::LoadOutPref>() const;
// INSTANTIATE: template class sr::WalkableList<sr::LoadOutPref::Wish>;
// INSTANTIATE: template class sr::WalkableList<sr::LoadOutPref::AbilityWish>;
// INSTANTIATE: template class std::vector<sr::LoadOutPref::Wish, HeapAllocator<sr::LoadOutPref::Wish> >;
// INSTANTIATE: template class std::vector<sr::LoadOutPref::AbilityWish, HeapAllocator<sr::LoadOutPref::AbilityWish> >;
// INSTANTIATE: template class std::_Vector_const_iterator<sr::LoadOutPref::Wish, HeapAllocator<sr::LoadOutPref::Wish> >;
// INSTANTIATE: template class std::_Vector_const_iterator<sr::LoadOutPref::AbilityWish, HeapAllocator<sr::LoadOutPref::AbilityWish> >;
// INSTANTIATE: template class std::_Vector_iterator<sr::LoadOutPref::Wish, HeapAllocator<sr::LoadOutPref::Wish> >;
// INSTANTIATE: template class std::_Vector_iterator<sr::LoadOutPref::AbilityWish, HeapAllocator<sr::LoadOutPref::AbilityWish> >;
// INSTANTIATE: template class HeapAllocator<sr::LoadOutPref::Wish>;
// INSTANTIATE: template class HeapAllocator<sr::LoadOutPref::AbilityWish>;
// INSTANTIATE: template void std::sort(sr::LoadOutPref::Wishes::iterator, sr::LoadOutPref::Wishes::iterator);
// INSTANTIATE: template void std::sort(sr::LoadOutPref::AbilityWishes::iterator, sr::LoadOutPref::AbilityWishes::iterator);
