// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrMission.cpp - the name is ours, the exe does not give the original one away.
// The data of a map of Shadowrun. The functions are at 0x008b62e0-0x008b83d0 in the exe.
#include "GameMemory.h"
#include "SrMission.h"
#include "AI.h"
#include "ErrorList.h"
#include "MissCineCoreAI.h"
#include "SrClassGroup.h"
#include "SrTeamMapData.h"
#include "Stream.h"
#include "WorldAI.h"

namespace sr
{
NodeClassData* srMission::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 4, 9, 14, 15, 16, 18 };      // 0x00f5b354

// FUNCTION: 008b62e0 ?UnregisterClass@srMission@sr@@SAXXZ
void srMission::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Forgets a crystal, so that bots may plant one there again.
// FUNCTION: 008b64f0 ?ForgetCrystalPlace@srMission@sr@@QAEXABUVec3@@@Z
void srMission::ForgetCrystalPlace(const Vec3& place)
{
    for (int i = 0; i < m_crystalPlaces.GetSize(); i++)
    {
        if (fabsf(m_crystalPlaces[i].x - place.x) < 0.5f && fabsf(m_crystalPlaces[i].y - place.y) < 0.5f
            && fabsf(m_crystalPlaces[i].z - place.z) < 0.5f)
            m_crystalPlaces[i] = gaia::GetNowhere();
    }
}

// FUNCTION: 008b6850 ?Save@srMission@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srMission::Save(IO::Stream* stream, ErrorList* errors)
{
    gaia::gaiaMission::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_unknown180, sizeof m_unknown180);
        IO::WriteValue(stream, m_unknown1B0);
        int count = m_projectiles.size();
        IO::WriteValue(stream, count);
        for (Projectiles::iterator i = m_projectiles.begin(); i != m_projectiles.end(); ++i)
        {
            IO::WriteValue(stream, i->m_id);
            IO::WriteValue(stream, i->m_count);
        }
        if (m_plans)
        {
            bool isThere = true;
            IO::WriteValue(stream, isThere);
            m_plans->SaveWithLength(stream, errors);
        }
        else
        {
            bool isThere = false;
            IO::WriteValue(stream, isThere);
        }
        IO::WriteValue(stream, m_unknown1F0);
        IO::WriteValue(stream, m_unknown178);
        IO::WriteValue(stream, m_unknown1F1);
        IO::WriteValue(stream, m_unknown1F2);
        IO::WriteValue(stream, m_unknown1B8);
    }
}

// Looks up the named areas of the map for the plans of the bot teams, if there are such plans.
// FUNCTION: 008b6990 ?ResolvePlanAreas@srMission@sr@@QAEXXZ
void srMission::ResolvePlanAreas()
{
    if (m_plans)
        m_plans->ResolveAreas(m_coreAI.Get());
}

// FindMinionPlace (0x008b69c0) is not here: its text does not give the original code yet.

// Takes a seal that calls minions out of the list.
// FUNCTION: 008b6d70 ?ForgetMinionSeal@srMission@sr@@QAEXPBVEntity@Adept@@@Z
void srMission::ForgetMinionSeal(const Adept::Entity* seal) { m_minionSeals.RemoveObject(seal); }

// At most two strangle crystals within 3 m.
// FUNCTION: 008b6d80 ?HasRoomForCrystal@srMission@sr@@QAE_NABUVec3@@@Z
bool srMission::HasRoomForCrystal(const Vec3& place)
{
    int count = 0;
    for (int i = 0; i < m_crystalPlaces.GetSize(); i++)
    {
        const Vec3& nowhere = gaia::GetNowhere();
        if (m_crystalPlaces[i] != nowhere && (place - m_crystalPlaces[i]).LengthSquared() < 9.0f)
            count++;
    }
    return count <= 2;
}

// The nearest area for strangle crystals that still has room; GetNowhere() when there is none.
// FUNCTION: 008b6ef0 ?FindCrystalPlace@srMission@sr@@QAE?AUVec3@@ABU3@@Z
Vec3 srMission::FindCrystalPlace(const Vec3& position)
{
    Vec3 place(gaia::GetNowhere());
    Areas& areas = m_areas[kAreaKindCrystals];
    if (!areas.empty())
    {
        float best = 0.0f;
        for (unsigned i = 0; i < areas.size(); i++)
        {
            gaia::AreaOfOperation* area = areas[i].LookUp();
            if (area)
            {
                Vec3 from(position);
                Vec3 to = area->GetFirstCenter();
                from.y = from.y * 3.0;
                to.y = to.y * 3.0;
                float distance = (to - from).LengthSquared();
                if (distance < best || best == 0.0f)
                {
                    // ORIGINAL BUG: the height of this place is still three times too large.
                    if (HasRoomForCrystal(to))
                    {
                        place = area->GetFirstCenter();
                        best = distance;
                    }
                }
            }
        }
        if (best > 0.0f)
        {
            gaia::AIMap::Cell cell;
            gaia::g_worldAI->GetMap()->GetData()->FindCellAt(place, 0, &cell, 1, 1);
            if (cell.IsValid())
                place = cell.m_place;
        }
    }
    return place;
}

static __forceinline void Append(Array<Vec3>& places, Vec3 place)
{
    int last = places.GetSize();
    places.ResizeByPointer(last + 1);
    places[last] = place;
}

// The bots remember where a crystal of a team stands.
// FUNCTION: 008b7540 ?NoteCrystalPlace@srMission@sr@@QAEXABUVec3@@@Z
void srMission::NoteCrystalPlace(const Vec3& place)
{
    for (int i = 0; i < m_crystalPlaces.GetSize(); ++i)
    {
        if (m_crystalPlaces[i] == gaia::GetNowhere())
        {
            m_crystalPlaces[i] = place;
            return;
        }
    }
    Append(m_crystalPlaces, place);
}

// FUNCTION: 008b7920 ??1srMission@sr@@UAE@XZ
srMission::~srMission()
{
    delete m_projectileCache;
    if (m_plans)
        m_plans->Release();
}

// FUNCTION: 008b7ad0 ??0srMission@sr@@QAE@PAVClassData@@@Z
srMission::srMission(ClassData* classData)
    : gaia::gaiaMission(classData), m_projectileCache(0), m_plans(0), m_unknown1F0(true), m_unknown1F1(false), m_unknown1F2(false)
{
}

// FUNCTION: 008b7bb0 ??_GsrMission@sr@@UAEPAXI@Z

// The bots remember where the seal of a minion is.
// FUNCTION: 008b7be0 ?NoteMinionSeal@srMission@sr@@QAEXPBVEntity@Adept@@@Z
void srMission::NoteMinionSeal(const Adept::Entity* seal) { m_minionSeals += seal; }

// 0x008b7f80; the list of functions does not have it, so nothing compares it.
void* srMission::Create(HandlePool pool) { return new (pool) srMission(s_class); }

// FUNCTION: 008b8000 ?RegisterClass@srMission@sr@@SAXXZ
void srMission::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srMission", gaia::gaiaMission::s_class, kClassGroupShadowrun, 269, 18, s_versions, Create);
}

// Also makes the store of projectiles.
// FUNCTION: 008b8170 ?Load@srMission@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srMission::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    gaia::gaiaMission::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_unknown180, sizeof m_unknown180);
    IO::ReadValue(stream, m_unknown1B0);
    int count;
    IO::ReadValue(stream, count);
    m_projectiles.reserve(count);
    for (int i = 0; i < count; ++i)
    {
        ResourceId id;
        int number;
        IO::ReadValue(stream, id);
        IO::ReadValue(stream, number);
        m_projectiles.push_back(Projectile(id, number));
    }
    m_projectileCache = new ProjectileCache;
    m_projectileCache->Fill(this);
    if (key.IsFromVersion(9))
    {
        bool isThere;
        IO::ReadValue(stream, isThere);
        if (isThere)
            m_plans = (teamMapData*)CreateFromStream(stream, errors, (HandlePool)4, teamMapData::s_class);
    }
    IO::ReadValue(stream, m_unknown1F0);
    if (key.IsFromVersion(14))
        IO::ReadValue(stream, m_unknown178);
    if (key.IsFromVersion(15))
        IO::ReadValue(stream, m_unknown1F1);
    if (key.IsFromVersion(16))
        IO::ReadValue(stream, m_unknown1F2);
    if (key.IsFromVersion(18))
        IO::ReadValue(stream, m_unknown1B8);
}
}
// INLINE: 008b72e0 ??$_Uninit_copy@PAUProjectile@srMission@sr@@PAU123@V?$HeapAllocator@UProjectile@srMission@sr@@@@@std@@YAPAUProjectile@srMission@sr@@PAU123@00AAV?$HeapAllocator@UProjectile@srMission@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008b7320 ??$_Uninit_copy@V?$_Vector_iterator@UProjectile@srMission@sr@@V?$HeapAllocator@UProjectile@srMission@sr@@@@@std@@PAUProjectile@srMission@sr@@V?$HeapAllocator@UProjectile@srMission@sr@@@@@std@@YAPAUProjectile@srMission@sr@@V?$_Vector_iterator@UProjectile@srMission@sr@@V?$HeapAllocator@UProjectile@srMission@sr@@@@@0@0PAU123@AAV?$HeapAllocator@UProjectile@srMission@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008b74a0 ??$_Uninit_fill_n@PAUProjectile@srMission@sr@@IU123@V?$HeapAllocator@UProjectile@srMission@sr@@@@@std@@YAXPAUProjectile@srMission@sr@@IABU123@AAV?$HeapAllocator@UProjectile@srMission@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008b74e0 ??$unchecked_uninitialized_copy@PAUProjectile@srMission@sr@@PAU123@V?$HeapAllocator@UProjectile@srMission@sr@@@@@stdext@@YAPAUProjectile@srMission@sr@@PAU123@00AAV?$HeapAllocator@UProjectile@srMission@sr@@@@@Z
// INLINE: 008b7510 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@UProjectile@srMission@sr@@V?$HeapAllocator@UProjectile@srMission@sr@@@@@std@@PAUProjectile@srMission@sr@@V?$HeapAllocator@UProjectile@srMission@sr@@@@@stdext@@YAPAUProjectile@srMission@sr@@V?$_Vector_iterator@UProjectile@srMission@sr@@V?$HeapAllocator@UProjectile@srMission@sr@@@@@std@@0PAU123@AAV?$HeapAllocator@UProjectile@srMission@sr@@@@@Z
// INLINE: 008b77e0 ??$unchecked_uninitialized_fill_n@PAUProjectile@srMission@sr@@IU123@V?$HeapAllocator@UProjectile@srMission@sr@@@@@stdext@@YAXPAUProjectile@srMission@sr@@IABU123@AAV?$HeapAllocator@UProjectile@srMission@sr@@@@@Z
// INLINE: 008b7880 ?_Ufill@?$vector@UProjectile@srMission@sr@@V?$HeapAllocator@UProjectile@srMission@sr@@@@@std@@IAEPAUProjectile@srMission@sr@@PAU345@IABU345@@Z
// INLINE: 008b78c0 ??$_Unchecked_uninitialized_move@PAUProjectile@srMission@sr@@PAU123@V?$HeapAllocator@UProjectile@srMission@sr@@@@@stdext@@YAPAUProjectile@srMission@sr@@PAU123@00AAV?$HeapAllocator@UProjectile@srMission@sr@@@@@Z
// INLINE: 008b78f0 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@UProjectile@srMission@sr@@V?$HeapAllocator@UProjectile@srMission@sr@@@@@std@@PAUProjectile@srMission@sr@@V?$HeapAllocator@UProjectile@srMission@sr@@@@@stdext@@YAPAUProjectile@srMission@sr@@V?$_Vector_iterator@UProjectile@srMission@sr@@V?$HeapAllocator@UProjectile@srMission@sr@@@@@std@@0PAU123@AAV?$HeapAllocator@UProjectile@srMission@sr@@@@@Z
// INLINE: 008b7a70 ??$_Ucopy@PAUProjectile@srMission@sr@@@?$vector@UProjectile@srMission@sr@@V?$HeapAllocator@UProjectile@srMission@sr@@@@@std@@IAEPAUProjectile@srMission@sr@@PAU234@00@Z
// INLINE: 008b7aa0 ??$_Umove@V?$_Vector_iterator@UProjectile@srMission@sr@@V?$HeapAllocator@UProjectile@srMission@sr@@@@@std@@@?$vector@UProjectile@srMission@sr@@V?$HeapAllocator@UProjectile@srMission@sr@@@@@std@@IAEPAUProjectile@srMission@sr@@V?$_Vector_iterator@UProjectile@srMission@sr@@V?$HeapAllocator@UProjectile@srMission@sr@@@@@1@0PAU234@@Z
// INLINE: 008b7fb0 ?insert@?$vector@UProjectile@srMission@sr@@V?$HeapAllocator@UProjectile@srMission@sr@@@@@std@@QAE?AV?$_Vector_iterator@UProjectile@srMission@sr@@V?$HeapAllocator@UProjectile@srMission@sr@@@@@2@V32@ABUProjectile@srMission@sr@@@Z
// INLINE: 008b8100 ?push_back@?$vector@UProjectile@srMission@sr@@V?$HeapAllocator@UProjectile@srMission@sr@@@@@std@@QAEXABUProjectile@srMission@sr@@@Z
