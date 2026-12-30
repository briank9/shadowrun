// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SpawnPlaces.cpp - the name is ours, the exe does not give the original one away.
// Where characters come to life. The functions are at 0x005f2810-0x005f4aae in the exe.
#include "HeapAllocator.h"
#include "SpawnPlaces.h"
#include "AdeptJointElement.h"
#include "AI.h"
#include "AIMapData.h"
#include "AISearch.h"
#include "DropZone.h"
#include "Entity.h"
#include "NamedObjectIterator.h"
#include "RandomFloat.h"
#include "WorldAI.h"

namespace gaia
{
// FUNCTION: 005f37e0 ??0SpawnPlaces@gaia@@QAE@XZ
SpawnPlaces::SpawnPlaces() {}

// Does nothing. It is called in every step.
// FUNCTION: 005f2890 ?Update@SpawnPlaces@gaia@@QAEXXZ
void SpawnPlaces::Update() {}

// 0 when it is too close to one of the others, else a random number below 100, and 100 more on ground that can be used.
// FUNCTION: 005f2f80 ?Rate@SpawnPlaces@gaia@@AAEMABVPositionInfo@AIMap@2@ABVPositionList@42@H@Z
float SpawnPlaces::Rate(const AIMap::PositionInfo& position, const AIMap::PositionList& others, int size)
{
    AIMap::PositionList::Positions::const_iterator end = others.GetPositions().end();
    for (AIMap::PositionList::Positions::const_iterator i = others.GetPositions().begin(); i != end; ++i)
    {
        if (position.Overlaps(*i))
            return 0.0f;
    }
    float rate = (float)(RandomNumber() % 100);
    AIMap::Cell cell;
    AIMap::FindCell(position.GetPlace(), &cell, size);
    if (g_worldAI->GetMap()->GetData()->GetGrid(cell.m_index, size)->CheckCell(&cell, 0, g_noPathFlags))
        rate = rate + 100.0;
    return rate;
}

// Forgets all places.
// FUNCTION: 005f3800 ?Clear@SpawnPlaces@gaia@@QAEXXZ
void SpawnPlaces::Clear()
{
    m_lock.Enter();
    m_places.clear();
    m_lock.Leave();
}

// Adds up to 21 random places of the box on ground that can be used. It gives up after 2002 tries.
// FUNCTION: 005f38c0 ?PickPlaces@SpawnPlaces@gaia@@AAEXABUOrientedBox@@AAVPositionList@AIMap@2@H@Z
void SpawnPlaces::PickPlaces(const OrientedBox& box, AIMap::PositionList& places, int size)
{
    AIMap::Cell middle;
    Vec3 center = box.center;
    AIMap::FindCell(center, &middle, size);
    int count = 0;
    if (middle.m_index == -1)
        return;
    AIMapGrid* grid = g_worldAI->GetMap()->GetData()->GetGrid(middle.m_index, middle.m_grid);
    int tries = 0;
    bool isDone = false;
    Matrix4x3 frame;
    frame.SetRotation(box.rotation);
    frame.position = box.center;
    do
    {
        Vec3 local;
        local.x = box.extent.x * RandomFloat() * 2.0f - box.extent.x;
        local.y = box.extent.y * RandomFloat() * 2.0f - box.extent.y;
        local.z = box.extent.z * RandomFloat() * 2.0f - box.extent.z;
        Vec3 place;
        place.x = frame[1][0] * local.y + frame[0][0] * local.x + frame[2][0] * local.z + frame[3][0];
        place.y = frame[1][1] * local.y + frame[0][1] * local.x + frame[2][1] * local.z + frame[3][1];
        place.z = frame[1][2] * local.y + frame[0][2] * local.x + frame[2][2] * local.z + frame[3][2];
        AIMap::Cell cell;
        grid->FindCellAt(place, &cell, true);
        if (cell.m_index != -1 && grid->IsCellUsable(&cell))
        {
            grid->FindStandingLayer(&cell, &cell, true, true);
            AIMap::PositionInfo position(cell.m_place, 1.5f, 100, TeamId(TeamId::kNoTeam));
            places.Add(position);
            if (count++ >= 20)
                isDone = true;
        }
        if (tries > 2000)
            isDone = true;
        ++tries;
    } while (!isDone);
}

// Puts a place on the list.
// FUNCTION: 005f3ed0 ?Add@SpawnPlaces@gaia@@AAEXABUPlace@12@@Z
void SpawnPlaces::Add(const Place& place)
{
    m_lock.Enter();
    m_places.push_back(place);
    m_lock.Leave();
}

// The characters, and the places where somebody came to life within the last five seconds. The older ones are forgotten.
__forceinline void SpawnPlaces::CollectOccupied(AIMap::PositionList& others)
{
    NamedObjectIterator i;
    i.Start(g_namedObjects);
    for (; !i.IsAtEnd(); ++i)
    {
        Adept::Entity* entity = (Adept::Entity*)i.GetObject().LookUp();
        if (entity && entity->IsA(Adept::Entity::s_class))
        {
            TeamId none(TeamId::kNoTeam);
            Adept::RootJointElement* element = entity->GetElementHandle().LookUp();
            AIMap::PositionInfo position(element->GetWorldPlace().position, 1.5f, 100);
            others.Add(position);
        }
    }
    float now = (float)g_worldAI->GetTimeNow();
    Iterator j(this);
    while (!j.IsAtEnd())
    {
        if (j.Get().IsOver(now))
        {
            j.Erase();
        }
        else
        {
            others.Add(j.Get().GetPosition());
            ++j;
        }
    }
}

// Rates random places in the boxes of the points of the team, or of all points when the team has none, and takes the best one. It keeps
// away from the characters and from where somebody came to life within the last five seconds. The place is GetNowhere() when there is none.
// FUNCTION: 005f3f00 ?FindPlace@SpawnPlaces@gaia@@QAEXABUTeamId@@AAUVec3@@AAUAngles@@ABV?$Array@V?$ObjectHandle@VNode@@@@@@H_N@Z
void SpawnPlaces::FindPlace(const TeamId& team, Vec3& place, Angles& angles, const Array<ObjectHandle<Node> >& points, int size,
                            bool isTest)
{
    place = GetNowhere();
    angles = Angles::Zero();
    const AIMap_Data* map = g_worldAI->GetMap()->GetData();
    if (!map || !map->HasGrid(GetGridOfSize(size)))
        return;
    AIMap::PositionList candidates;
    Vec3 best = GetNowhere();
    float bestRate = -1.0f;
    std::vector<Adept::DropZone*, HeapAllocator<Adept::DropZone*> > sources;
    int count = points.GetSize();
    if (count != 0)
    {
        for (int i = 0; i < count; ++i)
        {
            Adept::DropZone* point = (Adept::DropZone*)points[i].LookUp();
            if (team.GetNumber() == 0xff || point->GetTeam().GetNumber() == team.GetNumber())
            {
                int before = candidates.GetSize();
                PickPlaces((const OrientedBox&)point->GetArea(), candidates, size);
                int added = candidates.GetSize() - before;
                for (int j = 0; j < added; ++j)
                    sources.push_back(point);
            }
        }
        if (candidates.GetSize() == 0)
        {
            for (int i = 0; i < count; ++i)
            {
                Adept::DropZone* point = (Adept::DropZone*)points[i].LookUp();
                int before = candidates.GetSize();
                PickPlaces((const OrientedBox&)point->GetArea(), candidates, size);
                int added = candidates.GetSize() - before;
                for (int j = 0; j < added; ++j)
                    sources.push_back(point);
            }
        }
        if (candidates.GetSize() == 0)
            return;
        AIMap::PositionList others;
        if (!isTest)
        {
            CollectOccupied(others);
        }
        Adept::DropZone* chosen = 0;
        const AIMap::PositionList::Walk& walk = AIMap::PositionList::Walk(&candidates);
        AIMap::PositionList::Walk& i = (AIMap::PositionList::Walk&)walk;
        Adept::DropZone** source = &sources[0];
        for (; !i.IsAtEnd(); i.Next(), ++source)
        {
            const AIMap::PositionInfo& candidate = i.Get();
            float rate = Rate(candidate, others, size);
            if (rate > bestRate)
            {
                chosen = *source;
                bestRate = rate;
                best = candidate.GetPlace();
            }
        }
        if (!(best == GetNowhere()))
        {
            if (!isTest)
            {
                AIMap::PositionInfo position(best, 1.5f, 100, TeamId(TeamId::kNoTeam));
                Place entry(position, (float)g_worldAI->GetTimeNow());
                Add(entry);
            }
            place = best;
            Vec3 eyes(best);
            eyes.y += 1.6f;
            Vec3 direction = chosen->GetTarget() - eyes;
            Angles look = angles;
            look.LookAlong(direction);
            angles = look;
            return;
        }
    }
}
}

// INSTANTIATE: template void std::vector<gaia::SpawnPlaces::Place, HeapAllocator<gaia::SpawnPlaces::Place> >::push_back(const gaia::SpawnPlaces::Place&);
// INSTANTIATE: template std::vector<gaia::SpawnPlaces::Place, HeapAllocator<gaia::SpawnPlaces::Place> >::iterator std::vector<gaia::SpawnPlaces::Place, HeapAllocator<gaia::SpawnPlaces::Place> >::erase(std::vector<gaia::SpawnPlaces::Place, HeapAllocator<gaia::SpawnPlaces::Place> >::iterator);
// INSTANTIATE: template std::vector<gaia::SpawnPlaces::Place, HeapAllocator<gaia::SpawnPlaces::Place> >::iterator std::vector<gaia::SpawnPlaces::Place, HeapAllocator<gaia::SpawnPlaces::Place> >::insert(std::vector<gaia::SpawnPlaces::Place, HeapAllocator<gaia::SpawnPlaces::Place> >::iterator, const gaia::SpawnPlaces::Place&);
// INSTANTIATE: template void std::vector<gaia::SpawnPlaces::Place, HeapAllocator<gaia::SpawnPlaces::Place> >::clear();
// INSTANTIATE: template bool std::vector<gaia::SpawnPlaces::Place, HeapAllocator<gaia::SpawnPlaces::Place> >::empty() const;
// INSTANTIATE: template std::vector<gaia::SpawnPlaces::Place, HeapAllocator<gaia::SpawnPlaces::Place> >::size_type std::vector<gaia::SpawnPlaces::Place, HeapAllocator<gaia::SpawnPlaces::Place> >::capacity() const;
// INSTANTIATE: template class std::_Vector_iterator<gaia::SpawnPlaces::Place, HeapAllocator<gaia::SpawnPlaces::Place> >;
// INSTANTIATE: template class std::_Vector_const_iterator<gaia::SpawnPlaces::Place, HeapAllocator<gaia::SpawnPlaces::Place> >;
// INSTANTIATE: template class HeapAllocator<gaia::SpawnPlaces::Place>;
// INSTANTIATE: template class std::_Vector_iterator<Adept::DropZone*, HeapAllocator<Adept::DropZone*> >;
// INLINE: 005f2810 ?GetPosition@Place@SpawnPlaces@gaia@@QBEABVPositionInfo@AIMap@3@XZ
// INLINE: 005f2820 ??4Place@SpawnPlaces@gaia@@QAEAAU012@ABU012@@Z
// INLINE: 005f2840 ?IsOver@Place@SpawnPlaces@gaia@@QBE_NABM@Z
// INLINE: 005f28a0 ??$_Destroy_range@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@YAXPAPAVDropZone@Adept@@0AAV?$HeapAllocator@PAVDropZone@Adept@@@@@Z
// INLINE: 005f28b0 ??8?$_Vector_const_iterator@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QBE_NABV01@@Z
// INLINE: 005f28d0 ??C?$_Vector_iterator@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QBEPAPAVDropZone@Adept@@XZ
// INLINE: 005f28e0 ??E?$_Vector_const_iterator@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QAEAAV01@XZ
// INLINE: 005f28f0 ?capacity@?$vector@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QBEIXZ
// INLINE: 005f2910 ?size@?$vector@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QBEIXZ
// INLINE: 005f2930 ??0?$HeapAllocator@PAVDropZone@Adept@@@@QAE@XZ
// INLINE: 005f2940 ??0?$_Vector_iterator@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QAE@XZ
// INLINE: 005f2950 ??D?$_Vector_iterator@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QBEAAUPlace@SpawnPlaces@gaia@@XZ
// INLINE: 005f2960 ??E?$_Vector_iterator@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QAEAAV01@XZ
// INLINE: 005f2970 ??0?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@QAE@ABV0@@Z
// INLINE: 005f2980 ??0?$_Vector_const_iterator@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QAE@PAPAVDropZone@Adept@@@Z
// INLINE: 005f2990 ??9?$_Vector_const_iterator@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QBE_NABV01@@Z
// The largest number of entries that a list can have.
// INLINE: 005f29b0 ?max_size@?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@QBEIXZ
// INLINE: 005f29c0 ??G?$_Vector_iterator@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QBEHABV?$_Vector_const_iterator@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@1@@Z
// INLINE: 005f29e0 ??Y?$_Vector_iterator@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 005f2a00 ??$_Iter_cat@PAPAVDropZone@Adept@@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVDropZone@Adept@@@Z
// INLINE: 005f2a10 ??$_Copy_opt@PAUPlace@SpawnPlaces@gaia@@PAU123@Urandom_access_iterator_tag@std@@@std@@YAPAUPlace@SpawnPlaces@gaia@@PAU123@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f2a50 ??$_Fill@PAUPlace@SpawnPlaces@gaia@@U123@@std@@YAXPAUPlace@SpawnPlaces@gaia@@0ABU123@@Z
// INLINE: 005f2a80 ??$_Move_cat@PAPAVDropZone@Adept@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAVDropZone@Adept@@@Z
// INLINE: 005f2a90 ??$_Copy_backward_opt@PAUPlace@SpawnPlaces@gaia@@PAU123@Urandom_access_iterator_tag@std@@@std@@YAPAUPlace@SpawnPlaces@gaia@@PAU123@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f2ae0 ??1Iterator@SpawnPlaces@gaia@@QAE@XZ
// INLINE: 005f2af0 ?IsAtEnd@Walk@PositionList@AIMap@gaia@@QBE_NXZ
// INLINE: 005f2b00 ??C?$_Vector_const_iterator@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QBEPBUPlace@SpawnPlaces@gaia@@XZ
// INLINE: 005f2b10 ??E?$_Vector_iterator@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QAEAAV01@XZ
// INLINE: 005f2b20 ??0?$_Vector_const_iterator@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QAE@XZ
// INLINE: 005f2b30 ??C?$_Vector_iterator@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QBEPAUPlace@SpawnPlaces@gaia@@XZ
// INLINE: 005f2b40 ??E?$_Vector_const_iterator@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QAEAAV01@XZ
// INLINE: 005f2b50 ??0?$_Vector_val@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@IAE@V?$HeapAllocator@PAVDropZone@Adept@@@@@Z
// INLINE: 005f2b60 ??0?$_Vector_const_iterator@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QAE@PAUPlace@SpawnPlaces@gaia@@@Z
// INLINE: 005f2b70 ?max_size@?$vector@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QBEIXZ
// INLINE: 005f2b80 ?_Xlen@?$vector@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@KAXXZ
// INLINE: 005f2be0 ??G?$_Vector_const_iterator@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QBEHABV01@@Z
// The same as the next one; the hint is not used.
// INLINE: 005f2c00 ?allocate@?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@QAEPAUPlace@SpawnPlaces@gaia@@IPBX@Z
// INLINE: 005f2c50 ??Y?$_Vector_const_iterator@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 005f2c70 ??$unchecked_copy@PAUPlace@SpawnPlaces@gaia@@PAU123@@stdext@@YAPAUPlace@SpawnPlaces@gaia@@PAU123@00@Z
// INLINE: 005f2ca0 ??$fill@PAUPlace@SpawnPlaces@gaia@@U123@@std@@YAXPAUPlace@SpawnPlaces@gaia@@0ABU123@@Z
// INLINE: 005f2cd0 ??$_Move_backward_opt@PAUPlace@SpawnPlaces@gaia@@PAU123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAUPlace@SpawnPlaces@gaia@@PAU123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f2cf0 ??0Place@SpawnPlaces@gaia@@QAE@ABVPositionInfo@AIMap@2@M@Z
// INLINE: 005f2d30 ??EIterator@SpawnPlaces@gaia@@QAEAAV012@XZ
// INLINE: 005f2d40 ?Get@Iterator@SpawnPlaces@gaia@@QBEABUPlace@23@XZ
// On to the next entry of the list.
// INLINE: 005f2d50 ?Next@Walk@PositionList@AIMap@gaia@@QAEAAV1234@XZ
// INLINE: 005f2d60 ?Get@Walk@PositionList@AIMap@gaia@@QBEABVPositionInfo@34@XZ
// INLINE: 005f2d70 ?begin@?$vector@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QAE?AV?$_Vector_iterator@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@2@XZ
// INLINE: 005f2d80 ?end@?$vector@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@std@@QAE?AV?$_Vector_iterator@PAVDropZone@Adept@@V?$HeapAllocator@PAVDropZone@Adept@@@@@2@XZ
// Takes memory for that many places from the heap.
// INLINE: 005f2d90 ?allocate@?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@QAEPAUPlace@SpawnPlaces@gaia@@I@Z
// INLINE: 005f2de0 ??H?$_Vector_iterator@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QBE?AV01@H@Z
// INLINE: 005f2e00 ??0Place@SpawnPlaces@gaia@@QAE@ABU012@@Z
// INLINE: 005f2e40 ??$_Unchecked_move_backward@PAUPlace@SpawnPlaces@gaia@@PAU123@@stdext@@YAPAUPlace@SpawnPlaces@gaia@@PAU123@00@Z
// Makes a copy of a place in new memory.
// INLINE: 005f2e70 ?construct@?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@QAEXPAUPlace@SpawnPlaces@gaia@@ABU234@@Z
// INLINE: 005f2ef0 ??$_Uninit_copy@PAUPlace@SpawnPlaces@gaia@@PAU123@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@YAPAUPlace@SpawnPlaces@gaia@@PAU123@00AAV?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f3060 ??0Iterator@SpawnPlaces@gaia@@QAE@PAV12@@Z
// INLINE: 005f3090 ?IsAtEnd@Iterator@SpawnPlaces@gaia@@QBE_NXZ
// INLINE: 005f30a0 ??0Walk@PositionList@AIMap@gaia@@QAE@PAV123@@Z
// INLINE: 005f30c0 ?_Buy@?$vector@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@IAE_NI@Z
// INLINE: 005f3110 ??$_Uninit_fill_n@PAUPlace@SpawnPlaces@gaia@@IU123@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@YAXPAUPlace@SpawnPlaces@gaia@@IABU123@AAV?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f3230 ?_Ufill@?$vector@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@IAEPAUPlace@SpawnPlaces@gaia@@PAU345@IABU345@@Z
// INLINE: 005f3270 ??$_Unchecked_uninitialized_move@PAUPlace@SpawnPlaces@gaia@@PAU123@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@stdext@@YAPAUPlace@SpawnPlaces@gaia@@PAU123@00AAV?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@Z
// INLINE: 005f32a0 ?erase@?$vector@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QAE?AV?$_Vector_iterator@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@2@V32@@Z
// INLINE: 005f3300 ?erase@?$vector@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QAE?AV?$_Vector_iterator@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@2@V32@0@Z
// INLINE: 005f3370 ??$_Ucopy@PAUPlace@SpawnPlaces@gaia@@@?$vector@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@IAEPAUPlace@SpawnPlaces@gaia@@PAU234@00@Z
// INLINE: 005f33a0 ?clear@?$vector@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QAEXXZ
// Takes the present place out of the list.
// INLINE: 005f33c0 ?Erase@Iterator@SpawnPlaces@gaia@@QAEXXZ
// INLINE: 005f33e0 ?_Insert_n@?$vector@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@IAEXV?$_Vector_iterator@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@2@IABUPlace@SpawnPlaces@gaia@@@Z
// INLINE: 005f3770 ?insert@?$vector@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QAE?AV?$_Vector_iterator@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@2@V32@ABUPlace@SpawnPlaces@gaia@@@Z
// INLINE: 005f3830 ?push_back@?$vector@UPlace@SpawnPlaces@gaia@@V?$HeapAllocator@UPlace@SpawnPlaces@gaia@@@@@std@@QAEXABUPlace@SpawnPlaces@gaia@@@Z
