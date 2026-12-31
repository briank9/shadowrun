// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Condition_IsWithin.cpp - the name is ours, the exe does not give the original one away.
// Script condition: objects are inside or outside an area.
// The functions are at 0x005b0920-0x005b21bd in the exe.
#include "Condition_IsWithin.h"
#include "AI.h"
#include "AreaOfOperation.h"
#include "Collidable.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "Glue.h"

namespace gaia
{
Adept::ReceiverClassData* Condition_IsWithin::s_class;

static unsigned short s_versions[] = { 0, 2, 3, 4 };                   // 0x010f3c60

// FUNCTION: 005b0920 ?UnregisterClass@Condition_IsWithin@gaia@@SAXXZ
void Condition_IsWithin::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Loads the settings of the mission script condition about objects in an area.
// FUNCTION: 005b0d40 ?Load@Condition_IsWithin@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Condition_IsWithin::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Condition::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_isOneEnough);
        IO::Read(stream, m_shouldBeInside);
        IO::Read(stream, m_area);
        if (key.IsFromVersion(2))
            IO::Read(stream, m_countsOnlyActive);
        if (key.IsFromVersion(3))
            IO::Read(stream, m_countsOutside);
        if (key.IsFromVersion(4))
            IO::Read(stream, m_unknown6D);
    }
}

// Saves the settings of the mission script condition about objects in an area.
// FUNCTION: 005b0e10 ?Save@Condition_IsWithin@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Condition_IsWithin::Save(IO::Stream* stream, ErrorList* errors)
{
    Condition::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_isOneEnough);
        IO::Write(stream, m_shouldBeInside);
        IO::Write(stream, m_area);
        IO::Write(stream, m_countsOnlyActive);
        IO::Write(stream, m_countsOutside);
        IO::Write(stream, m_unknown6D);
    }
}

// Destroys the mission script condition about objects in an area.
// FUNCTION: 005b1360 ??1Condition_IsWithin@gaia@@UAE@XZ
// FUNCTION: 005b14b0 ??_GCondition_IsWithin@gaia@@UAEPAXI@Z
Condition_IsWithin::~Condition_IsWithin() {}

// Creates the mission script condition about objects in an area with its standard values.
// FUNCTION: 005b1870 ??0Condition_IsWithin@gaia@@QAE@PAVClassData@@@Z
Condition_IsWithin::Condition_IsWithin(ClassData* classData) : Condition(classData)
{
    m_isOneEnough = true;
    m_shouldBeInside = true;
    m_wasInside = false;
    m_countsOnlyActive = false;
    m_countsOutside = false;
    m_unknown6D = false;
}

// Switches a script condition on or off: adds it to the watching list of its trigger or removes it, and empties its own list when
// switched on.
// FUNCTION: 005b1920 ?SetActive@Condition_IsWithin@gaia@@UAEX_N@Z
void Condition_IsWithin::SetActive(bool isActive)
{
    m_hits = 0;
    if (m_action)
        return;
    if (isActive)
    {
        m_trigger->AddActiveCondition(this);
        m_places.clear();
    }
    else
        m_trigger->RemoveActiveCondition(this);
}

// Checks which of the noted objects are inside or outside an area and tells whether the condition holds.
// FUNCTION: 005b1990 ?CheckObjects@Condition_IsWithin@gaia@@AAE_NXZ
bool Condition_IsWithin::CheckObjects()
{
    m_lastCheckTime = g_gameClock->GetExactTime();
    const ObjectHandle<AI>& owner = m_trigger->GetOwner();
    bool result = false;
    bool isDecided = false;
    AreaOfOperation* area = (AreaOfOperation*)m_area.GetObject(owner.LookUp());
    m_isOneEnough = true;
    for (Places::iterator i = m_places.begin(); i != m_places.end(); ++i)
    {
        Adept::Entity* object = (Adept::Entity*)i->m_object.LookUp();
        if (object)
        {
            bool isInside = area->Contains(i->m_position, 0.0f);
            if (m_unknown6D && isInside && object->IsA(Havok::Collidable::s_class) && object->Vf48() > 3.0f)
                isInside = false;
            if (isInside == !m_countsOutside)
            {
                m_trigger->AddCause(object);
                if (m_isOneEnough && !isDecided)
                {
                    result = true;
                    isDecided = true;
                }
            }
            else if (!m_isOneEnough && !isDecided)
            {
                result = false;
                isDecided = true;
            }
        }
    }
    m_places.clear();
    return result;
}

// Creates an object of its class: gets 192 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 005b1bb0 ?Create@Condition_IsWithin@gaia@@SAPAXW4HandlePool@@@Z
void* Condition_IsWithin::Create(HandlePool pool) { return new (pool) Condition_IsWithin(s_class); }

// FUNCTION: 005b1c50 ?RegisterClass@Condition_IsWithin@gaia@@SAXXZ
void Condition_IsWithin::RegisterClass()
{
    s_class =
        new Adept::ReceiverClassData(L"gaia::Condition_IsWithin", Condition::s_class, kClassGroupGaia, 4, 4, s_versions, Create, 0, 0);
}

// Notes the places of all characters that a script checks against an area.
// FUNCTION: 005b1d50 ?NoteCharacters@Condition_IsWithin@gaia@@AAEXXZ
void Condition_IsWithin::NoteCharacters()
{
    ObjectList<AI> characters;
    CollectCharacters(characters);
    m_places.clear();
    if (characters.GetCount() == 0)
        return;
    m_places.reserve(characters.GetCount());
    ObjectList<AI>::Iterator i(characters);
    while (AI* character = i.Get())
    {
        ++i;
        const Matrix4x3& transform = character->GetTransform();
        m_places.push_back(Place(transform.position, character));
    }
}

// Notes the places of all players and objects that a script checks against an area, or only of the active ones.
// FUNCTION: 005b1eb0 ?NoteObjects@Condition_IsWithin@gaia@@AAEXXZ
void Condition_IsWithin::NoteObjects()
{
    ObjectList<Adept::Entity> objects;
    CollectObjects(objects);
    m_places.clear();
    if (objects.GetCount() == 0)
        return;
    m_places.reserve(objects.GetCount());
    ObjectList<Adept::Entity>::Iterator i(objects);
    while (Adept::Entity* object = i.Get())
    {
        ++i;
        if (m_countsOnlyActive)
        {
            AI* ai = (AI*)object->GetAI().LookUp();
            if (ai && ai->Vf4A())
            {
                const Matrix4x3& transform = object->Vf49(0);
                m_places.push_back(Place(transform.position, object));
            }
        }
        else
        {
            const Matrix4x3& transform = object->Vf49(0);
            m_places.push_back(Place(transform.position, object));
        }
    }
}

// The condition is met only when three checks in a row have fitted.
// FUNCTION: 005b20d0 ?FinishStep@Condition_IsWithin@gaia@@UAEXXZ
void Condition_IsWithin::FinishStep()
{
    if (!m_trigger->IsActive())
        return;
    if (m_checkInterval + m_lastCheckTime > g_gameClock->GetExactTime())
        return;
    switch (GetTargetKind())
    {
    case kValueObject:
    case kValuePlayers:
    case kValueLocalPlayers:
    case kValuePlayerGroup:
    case kValueHumanPlayers:
        NoteObjects();
        break;
    default:
        NoteCharacters();
        break;
    }
    m_trigger->ForgetCauses();
    bool isInside = CheckObjects();
    if (!m_shouldBeInside && !isInside && m_wasInside)
        m_hits++;
    else if (m_shouldBeInside && isInside)
        m_hits++;
    else
        m_hits = 0;
    if (m_hits >= 3)
    {
        m_hits = 3;
        m_isMet = true;
    }
    else
        m_isMet = false;
    m_wasInside = isInside;
}
}
// INLINE: 005b0b50 ?_Xlen@?$vector@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@KAXXZ
// Gets memory for entries of a vector of these; throws when there is none.
// INLINE: 005b0ec0 ?allocate@?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@QAEPAUPlace@Condition_IsWithin@gaia@@I@Z
// INLINE: 005b0fa0 ??$_Copy_backward_opt@PAUPlace@Condition_IsWithin@gaia@@PAU123@Urandom_access_iterator_tag@std@@@std@@YAPAUPlace@Condition_IsWithin@gaia@@PAU123@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b14e0 ?reserve@?$vector@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QAEXI@Z
// INLINE: 005b09b0 ??E?$_Vector_const_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QAEAAV01@XZ
// INLINE: 005b09c0 ??8?$_Vector_const_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QBE_NABV01@@Z
// INLINE: 005b09e0 ??0?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@QAE@ABV0@@Z
// The largest number of entries that a vector of these can have.
// INLINE: 005b09f0 ?max_size@?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@QBEIXZ
// INLINE: 005b0a00 ??0?$_Vector_const_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QAE@PAUPlace@Condition_IsWithin@gaia@@@Z
// INLINE: 005b0a10 ??D?$_Vector_const_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QBEABUPlace@Condition_IsWithin@gaia@@XZ
// INLINE: 005b0a20 ??G?$_Vector_const_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QBEHABV01@@Z
// INLINE: 005b0a30 ??Y?$_Vector_const_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 005b0a60 ??$_Ptr_cat@PAUPlace@Condition_IsWithin@gaia@@PAU123@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAUPlace@Condition_IsWithin@gaia@@0@Z
// INLINE: 005b0a70 ??$_Move_cat@PAUPlace@Condition_IsWithin@gaia@@@std@@YA?AU_Undefined_move_tag@0@ABQAUPlace@Condition_IsWithin@gaia@@@Z
// INLINE: 005b0a90 ??$_Ptr_cat@V?$_Vector_const_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@PAUPlace@Condition_IsWithin@gaia@@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Vector_const_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@0@AAPAUPlace@Condition_IsWithin@gaia@@@Z
// INLINE: 005b0b00 ??E?$_Vector_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QAEAAV01@XZ
// INLINE: 005b0b10 ??9?$_Vector_const_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QBE_NABV01@@Z
// INLINE: 005b0b40 ?max_size@?$vector@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QBEIXZ
// INLINE: 005b0bb0 ??0?$_Vector_val@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@IAE@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@Z
// Gives the memory of a vector of these back to the heap.
// INLINE: 005b0bc0 ?deallocate@?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@QAEXPAUPlace@Condition_IsWithin@gaia@@I@Z
// INLINE: 005b0bd0 ??0?$_Vector_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QAE@PAUPlace@Condition_IsWithin@gaia@@@Z
// INLINE: 005b0be0 ??D?$_Vector_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QBEAAUPlace@Condition_IsWithin@gaia@@XZ
// INLINE: 005b0c40 ??G?$_Vector_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QBEHABV?$_Vector_const_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@1@@Z
// INLINE: 005b0c70 ??Y?$_Vector_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 005b0c80 ??$_Destroy_range@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@YAXPAUPlace@Condition_IsWithin@gaia@@0AAV?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 005b0e90 ?begin@?$vector@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QAE?AV?$_Vector_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@2@XZ
// INLINE: 005b0ea0 ?end@?$vector@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QAE?AV?$_Vector_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@2@XZ
// INLINE: 005b0eb0 ??C?$_Vector_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QBEPAUPlace@Condition_IsWithin@gaia@@XZ
// INLINE: 005b0f10 ??H?$_Vector_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QBE?AV01@H@Z
// INLINE: 005b0f30 ??$_Destroy_range@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@YAXPAUPlace@Condition_IsWithin@gaia@@0AAV?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@Z
// INLINE: 005b0f80 ??0Place@Condition_IsWithin@gaia@@QAE@ABU012@@Z
// INLINE: 005b0fe0 ??$unchecked_uninitialized_fill_n@PAUPlace@Condition_IsWithin@gaia@@IU123@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@stdext@@YAXPAUPlace@Condition_IsWithin@gaia@@IABU123@AAV?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@Z
// INLINE: 005b1010 ??$unchecked_uninitialized_copy@V?$_Vector_const_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@PAUPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@stdext@@YAPAUPlace@Condition_IsWithin@gaia@@V?$_Vector_const_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@0PAU123@AAV?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@Z
// INLINE: 005b1090 ?_Destroy@?$vector@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@IAEXPAUPlace@Condition_IsWithin@gaia@@0@Z
// INLINE: 005b10a0 ?_Tidy@?$vector@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@IAEXXZ
// INLINE: 005b10d0 ??$unchecked_uninitialized_copy@PAUPlace@Condition_IsWithin@gaia@@PAU123@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@stdext@@YAPAUPlace@Condition_IsWithin@gaia@@PAU123@00AAV?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@Z
// INLINE: 005b11a0 ??$_Uninit_move@PAUPlace@Condition_IsWithin@gaia@@PAU123@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@U_Undefined_move_tag@std@@@std@@YAPAUPlace@Condition_IsWithin@gaia@@PAU123@00AAV?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b11c0 ??$_Uninit_move@V?$_Vector_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@PAUPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@U_Undefined_move_tag@2@@std@@YAPAUPlace@Condition_IsWithin@gaia@@V?$_Vector_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@0@0PAU123@AAV?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b11f0 ??1?$vector@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QAE@XZ
// INLINE: 005b1220 ?_Ufill@?$vector@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@IAEPAUPlace@Condition_IsWithin@gaia@@PAU345@IABU345@@Z
// INLINE: 005b1300 ??$_Unchecked_uninitialized_move@PAUPlace@Condition_IsWithin@gaia@@PAU123@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@stdext@@YAPAUPlace@Condition_IsWithin@gaia@@PAU123@00AAV?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@Z
// INLINE: 005b1330 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@PAUPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@stdext@@YAPAUPlace@Condition_IsWithin@gaia@@V?$_Vector_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@0PAU123@AAV?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@Z
// INLINE: 005b1410 ?erase@?$vector@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@QAE?AV?$_Vector_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@2@V32@0@Z
// INLINE: 005b1450 ??$_Umove@PAUPlace@Condition_IsWithin@gaia@@@?$vector@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@IAEPAUPlace@Condition_IsWithin@gaia@@PAU234@00@Z
// INLINE: 005b1480 ??$_Umove@V?$_Vector_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@@?$vector@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@std@@IAEPAUPlace@Condition_IsWithin@gaia@@V?$_Vector_iterator@UPlace@Condition_IsWithin@gaia@@V?$HeapAllocator@UPlace@Condition_IsWithin@gaia@@@@@1@0PAU234@@Z
