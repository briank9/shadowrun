// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AreaOfOperation.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0059d5e0-0x005a2116 in the exe.
#include "GameMemory.h"
#include "AreaOfOperation.h"
#include "ErrorList.h"
#include "NamedObjects.h"
#include "Stream.h"
#include <float.h>
#include <map>

extern const float g_smallLength;                                      // 0x00f1e418  0.0001

namespace gaia
{
NodeClassData* AreaOfOperation::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 6, 7 }; // 0x00f2af4c

// The exe has a copy of its own here.
static const Vec3& GetEpsilon()
{
    static const Vec3 epsilon(g_epsilon, g_epsilon, g_epsilon);        // 0x01279cc0
    return epsilon;
}

// FUNCTION: 0059d5e0 ?UnregisterClass@AreaOfOperation@gaia@@SAXXZ
void AreaOfOperation::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Forgets which teams are in the area; the mission finds that out anew in each step.
// FUNCTION: 0059d610 ?ClearTeams@AreaOfOperation@gaia@@QAEXXZ
void AreaOfOperation::ClearTeams()
{
    for (int i = 0; i < kMaxTeams; ++i)
    {
        TeamId none;
        m_teams[i] = none;
    }
}

// Tells who holds the area, seen from one team. Four enemies count more than two friends.
// FUNCTION: 0059de80 ?GetHolder@AreaOfOperation@gaia@@QAE?AW4Holder@12@ABUTeamId@@@Z
AreaOfOperation::Holder AreaOfOperation::GetHolder(const TeamId& team)
{
    int numFriends = 0;
    int numEnemies = 0;
    for (int i = 0; i < kMaxTeams; ++i)
    {
        if (m_teams[i].m_value != 0xff)
        {
            if (m_teams[i].IsEnemy(team))
                ++numEnemies;
            else if (m_teams[i].IsAlly(team))
                ++numFriends;
        }
    }
    if (numFriends > 0 && numEnemies == 0)
        return kHolderFriends;
    if ((numFriends == 0 && numEnemies > 0) || (numFriends <= 2 && numEnemies >= 4))
        return kHolderEnemies;
    if (numFriends > 0 && numEnemies > 0)
        return kHolderBoth;
    return kHolderNobody;
}

// Enters a team in the first free place; 0xff marks a free one.
// FUNCTION: 0059df10 ?AddTeam@AreaOfOperation@gaia@@QAEXABUTeamId@@@Z
void AreaOfOperation::AddTeam(const TeamId& team)
{
    if (team.m_value != 0xfe && team.m_value != 0xff)
    {
        for (int i = 0; i < kMaxTeams; ++i)
        {
            if (m_teams[i].m_value == 0xff)
            {
                m_teams[i] = team;
                return;
            }
        }
    }
}

// FUNCTION: 0059e740 ?GetFirstCenter@AreaOfOperation@gaia@@QAE?AUVec3@@XZ
Vec3 AreaOfOperation::GetFirstCenter()
{
    if (m_boxes.size() != 0)
        return m_boxes[0]->center;
    return Vec3::NullVector();
}

// Returns the main point of an area, or the middle of its first box when none is set.
// FUNCTION: 0059ed30 ?GetMainPoint@AreaOfOperation@gaia@@QAE?AUVec3@@XZ
Vec3 AreaOfOperation::GetMainPoint()
{
    Vec3 point = m_mainPoint;
    if (point.IsNear(Vec3::NullVector(), GetEpsilon()))
        return GetFirstCenter();
    return point;
}

// Returns the largest half size of all boxes, for each axis on its own.
// FUNCTION: 0059ee80 ?GetLargestExtent@AreaOfOperation@gaia@@QAE?AUVec3@@XZ
Vec3 AreaOfOperation::GetLargestExtent()
{
    Vec3 largest = Vec3::NullVector();
    for (Boxes::iterator i = m_boxes.begin(); i != m_boxes.end(); ++i)
    {
        Box* box = *i;
        if (largest.x < box->extent.x)
            largest.x = box->extent.x;
        if (largest.y < box->extent.y)
            largest.y = box->extent.y;
        if (largest.z < box->extent.z)
            largest.z = box->extent.z;
    }
    return largest;
}

// Tells whether a point lies in one of the boxes of an area, with a margin around them.
// FUNCTION: 0059ef50 ?BoxesContain@AreaOfOperation@gaia@@SA_NABV?$vector@PAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@std@@ABUVec3@@M@Z
bool AreaOfOperation::BoxesContain(const Boxes& boxes, const Vec3& position, float margin)
{
    for (Boxes::const_iterator i = boxes.begin(); i != boxes.end(); ++i)
    {
        if ((*i)->Contains(position, margin))
            return true;
    }
    return false;
}

// Returns the nearest point in the boxes of the area, then a metre towards the middle of the box when that is more than half a metre
// away.
// FUNCTION: 0059f390 ?GetNearestPoint@AreaOfOperation@gaia@@QBE?AUVec3@@ABU3@@Z
Vec3 AreaOfOperation::GetNearestPoint(const Vec3& position) const
{
    float nearestDistance = FLT_MAX;
    Vec3 nearest;
    Boxes::const_iterator end = m_boxes.end();
    for (Boxes::const_iterator i = m_boxes.begin(); i != end; ++i)
    {
        Vec3 point(position);
        (*i)->MoveInside(point);
        Vec3 inward = GetDifference((*i)->center, point);
        float length = inward.Length();
        if (length > 0.5f)
        {
            inward *= 1.0f / length;
            point += inward;
        }
        float distance = (point - position).LengthSquared();
        if (fabsf(distance) <= g_smallLength)
            return position;
        if (distance < nearestDistance)
        {
            nearestDistance = distance;
            nearest = point;
        }
    }
    return nearest;
}

// FUNCTION: 0059fb80 ?Save@AreaOfOperation@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AreaOfOperation::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::Write(stream, m_scriptName);
    unsigned short numBoxes = m_boxes.size();
    IO::Write(stream, numBoxes);
    for (Boxes::iterator i = m_boxes.begin(), end = m_boxes.end(); i != end; ++i)
        stream->WriteBytes(*i, sizeof(Box));
    IO::Write(stream, m_textTable);
    IO::Write(stream, m_text);
    IO::Write(stream, m_kind);
    IO::Write(stream, m_unknownB8);
    unsigned short numEntries = m_entries.size();
    IO::Write(stream, numEntries);
    for (Entries::iterator i = m_entries.begin(), end = m_entries.end(); i != end; ++i)
    {
        IO::Write(stream, i->m_unknown00);
        IO::Write(stream, i->m_unknown08);
    }
    IO::Write(stream, m_unknown14);
    IO::Write(stream, m_soundName);
    IO::Write(stream, m_soundSettings);
    int numNeighbours = m_neighbourNames.GetSize();
    IO::Write(stream, numNeighbours);
    for (int i = 0; i < numNeighbours; ++i)
    {
        IO::Write(stream, m_neighbourNames[i]);
        IO::Write(stream, m_neighbours[i].m_damping1);
        IO::Write(stream, m_neighbours[i].m_damping2);
    }
    IO::Write(stream, m_mainPoint);
}

// Whether a point is in one of the boxes of the area. margin makes the boxes larger on all sides.
// FUNCTION: 0059fd60 ?Contains@AreaOfOperation@gaia@@QAE_NABUVec3@@M@Z
bool AreaOfOperation::Contains(const Vec3& position, float margin) { return BoxesContain(m_boxes, position, margin); }

// Deletes all boxes of the area.
// FUNCTION: 005a0480 ?Clear@AreaOfOperation@gaia@@QAEXXZ
void AreaOfOperation::Clear()
{
    for (Boxes::iterator i = m_boxes.begin(); i != m_boxes.end(); ++i)
        delete *i;
    m_boxes.clear();
}

// FUNCTION: 005a0d30 ??0AreaOfOperation@gaia@@QAE@PAVClassData@@@Z
AreaOfOperation::AreaOfOperation(ClassData* classData)
    : Node(classData), m_unknown94(0), m_unknown98(0), m_unknownD0(0), m_unknownD4(0)
{
    m_kind = 0;
    m_mainPoint = Vec3::Origin();
}

// Destroys an area of a map with its boxes, texts and links.
// FUNCTION: 005a0ea0 ??1AreaOfOperation@gaia@@UAE@XZ
AreaOfOperation::~AreaOfOperation()
{
    if (g_namedObjects)
        g_namedObjects->Remove((Adept::Receiver*)this);
    Clear();
}

// FUNCTION: 005a1320 ?Create@AreaOfOperation@gaia@@SAPAXW4HandlePool@@@Z
void* AreaOfOperation::Create(HandlePool pool) { return new (pool) AreaOfOperation(s_class); }

// FUNCTION: 005a1510 ?RegisterClass@AreaOfOperation@gaia@@SAXXZ
void AreaOfOperation::RegisterClass()
{
    s_class = new NodeClassData(L"gaia::AreaOfOperation", Node::s_class, kClassGroupGaia, 0x3a, 7, s_versions, Create);
}

// Loads an area of a map: name, boxes, kind and the names of the areas next to it.
// FUNCTION: 005a1690 ?Load@AreaOfOperation@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AreaOfOperation::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::Read(stream, m_scriptName);
    unsigned short count = 0;
    IO::Read(stream, count);
    for (int i = 0; i < count; ++i)
    {
        ErrorList boxErrors;
        Box box;
        stream->ReadBytes(&box, sizeof(box));
        Box* copy = new Box(box);
        m_boxes.push_back(copy);
    }
    unsigned version = key.GetValue() >> 20;
    if (version >= 1)
    {
        if (version >= 5)
            IO::Read(stream, m_textTable);
        else
        {
            m_textTable.ResizeByPointer(11);
            stream->ReadBytes(m_textTable.GetData(), sizeof(ResourceId));
        }
        IO::Read(stream, m_text);
        m_text.Load(m_textTable);
    }
    if (key.IsFromVersion(2))
        IO::Read(stream, m_kind);
    if (key.IsFromVersion(3))
    {
        IO::Read(stream, m_unknownB8);
        IO::Read(stream, count);
        for (int i = 0; i < count; ++i)
        {
            Entry entry;
            IO::Read(stream, entry.m_unknown00);
            IO::Read(stream, entry.m_unknown08);
            m_entries.push_back(entry);
        }
    }
    if (key.IsFromVersion(4))
        IO::Read(stream, m_unknown14);
    if (key.IsFromVersion(6))
    {
        IO::Read(stream, m_soundName);
        IO::Read(stream, m_soundSettings);
        int numNeighbours;
        IO::Read(stream, numNeighbours);
        m_neighbourNames.ResizeByPointer(numNeighbours);
        m_neighbours.ResizeByPointer(numNeighbours);
        for (int i = 0; i < numNeighbours; ++i)
        {
            IO::Read(stream, m_neighbourNames[i]);
            IO::Read(stream, m_neighbours[i].m_damping1);
            IO::Read(stream, m_neighbours[i].m_damping2);
        }
    }
    if (key.IsFromVersion(7))
        IO::Read(stream, m_mainPoint);
}

struct IsTextLess
{
    IsTextLess() {}
    bool operator()(const SharedWString& a, const SharedWString& b) const { return wcscmp(a.GetText(), b.GetText()) < 0; }
};
typedef std::map<SharedWString, AreaOfOperation*, IsTextLess, GaiaAllocator<std::pair<const SharedWString, AreaOfOperation*> > > AreasByName;

// Links the areas of a mission to the areas next to them, which the files give by name.
// FUNCTION: 005a1eb0 ?LinkAreas@AreaOfOperation@gaia@@SAXPAV?$vector@V?$ObjectHandle@VAreaOfOperation@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAreaOfOperation@gaia@@@@@@@std@@@Z
void AreaOfOperation::LinkAreas(Areas* lists)
{
    AreasByName areasByName;
    for (int list = 0; list < 8; ++list)
    {
        Areas& areas = lists[list];
        Areas::iterator i = areas.begin();
        Areas::iterator end = areas.end();
        for (; i != end; ++i)
        {
            AreaOfOperation* area = i->LookUp();
            areasByName[area->m_scriptName] = area;
        }
        AreasByName::iterator notFound = areasByName.end();
        i = areas.begin();
        end = areas.end();
        for (; i != end; ++i)
        {
            AreaOfOperation* area = i->LookUp();
            int numNeighbours = area->m_neighbourNames.GetSize();
            for (int j = 0; j < numNeighbours; ++j)
            {
                AreasByName::iterator found = areasByName.find(area->m_neighbourNames[j]);
                if (found != notFound)
                    area->m_neighbours[j].m_area = found->second;
            }
        }
        areasByName.clear();
    }
}
}

// INLINE: 005a1350 ??_GAreaOfOperation@gaia@@UAEPAXI@Z
// INSTANTIATE: template bool Node::IsA<gaia::AreaOfOperation>() const;
// INSTANTIATE: template class std::map<SharedWString, gaia::AreaOfOperation*, gaia::IsTextLess, GaiaAllocator<std::pair<const SharedWString, gaia::AreaOfOperation*> > >;
// INLINE: 0059d930 ?_Max@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0059d950 ?_Min@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0059d980 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0059d9e0 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0059dd20 ?_Xlen@?$vector@PAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@std@@KAXXZ
// INLINE: 0059de30 ??$fill@PAPAUOrientedBox@@PAU1@@std@@YAXPAPAUOrientedBox@@0ABQAU1@@Z
// INLINE: 0059e180 ?_Lbound@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@2@ABVSharedWString@@@Z
// INLINE: 0059e210 ?_Xlen@?$vector@UEntry@AreaOfOperation@gaia@@V?$HeapAllocator@UEntry@AreaOfOperation@gaia@@@@@std@@KAXXZ
// INLINE: 0059e2a0 ?_Lrotate@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0059e2f0 ?_Rrotate@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0059e600 ??$_Uninit_copy@PAUEntry@AreaOfOperation@gaia@@PAU123@V?$HeapAllocator@UEntry@AreaOfOperation@gaia@@@@@std@@YAPAUEntry@AreaOfOperation@gaia@@PAU123@00AAV?$HeapAllocator@UEntry@AreaOfOperation@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// Gets memory for a list of 4-byte entries; used when such a list grows.
// INLINE: 0059e6a0 ?allocate@?$HeapAllocator@PAUOrientedBox@@@@QAEPAPAUOrientedBox@@I@Z
// INLINE: 0059e710 ??$_Unchecked_move_backward@PAPAUOrientedBox@@PAPAU1@@stdext@@YAPAPAUOrientedBox@@PAPAU1@00@Z
// Gets memory for a list of 16-byte entries; used when such a list grows.
// INLINE: 0059ea50 ?allocate@?$HeapAllocator@UEntry@AreaOfOperation@gaia@@@@QAEPAUEntry@AreaOfOperation@gaia@@I@Z
// INLINE: 0059ec10 ??$_Uninit_fill_n@PAUEntry@AreaOfOperation@gaia@@IU123@V?$HeapAllocator@UEntry@AreaOfOperation@gaia@@@@@std@@YAXPAUEntry@AreaOfOperation@gaia@@IABU123@AAV?$HeapAllocator@UEntry@AreaOfOperation@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0059f850 ?_Buynode@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0059fa80 ??$fill@PAUEntry@AreaOfOperation@gaia@@U123@@std@@YAXPAUEntry@AreaOfOperation@gaia@@0ABU123@@Z
// INLINE: 0059fab0 ??$_Unchecked_move_backward@PAUEntry@AreaOfOperation@gaia@@PAU123@@stdext@@YAPAUEntry@AreaOfOperation@gaia@@PAU123@00@Z
// INLINE: 0059fb40 ??$_Umove@PAPAUOrientedBox@@@?$vector@PAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@std@@IAEPAPAUOrientedBox@@PAPAU2@00@Z
// INLINE: 0059fe50 ?_Ufill@?$vector@UEntry@AreaOfOperation@gaia@@V?$HeapAllocator@UEntry@AreaOfOperation@gaia@@@@@std@@IAEPAUEntry@AreaOfOperation@gaia@@PAU345@IABU345@@Z
// INLINE: 0059fef0 ?erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 005a01d0 ?_Buynode@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@2@D@Z
// INLINE: 005a0290 ?_Ufill@?$vector@PAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@std@@IAEPAPAUOrientedBox@@PAPAU3@IABQAU3@@Z
// INLINE: 005a02c0 ?_Insert_n@?$vector@PAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@std@@IAEXV?$_Vector_iterator@PAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@2@IABQAUOrientedBox@@@Z
// INLINE: 005a0550 ?_Erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 005a05c0 ?_Insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@2@@Z
// INLINE: 005a07b0 ??$_Umove@PAUEntry@AreaOfOperation@gaia@@@?$vector@UEntry@AreaOfOperation@gaia@@V?$HeapAllocator@UEntry@AreaOfOperation@gaia@@@@@std@@IAEPAUEntry@AreaOfOperation@gaia@@PAU234@00@Z
// INLINE: 005a08b0 ?insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@2@@Z
// INLINE: 005a09c0 ?erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 005a0a80 ?_Insert_n@?$vector@UEntry@AreaOfOperation@gaia@@V?$HeapAllocator@UEntry@AreaOfOperation@gaia@@@@@std@@IAEXV?$_Vector_iterator@UEntry@AreaOfOperation@gaia@@V?$HeapAllocator@UEntry@AreaOfOperation@gaia@@@@@2@IABUEntry@AreaOfOperation@gaia@@@Z
// INLINE: 005a10a0 ?insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@2@@Z
// INLINE: 005a1380 ??A?$map@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@@std@@QAEAAPAVAreaOfOperation@gaia@@ABVSharedWString@@@Z
// INLINE: 0059d6a0 ?size@?$vector@UEntry@AreaOfOperation@gaia@@V?$HeapAllocator@UEntry@AreaOfOperation@gaia@@@@@std@@QBEIXZ
// INLINE: 0059d7b0 ?capacity@?$vector@UEntry@AreaOfOperation@gaia@@V?$HeapAllocator@UEntry@AreaOfOperation@gaia@@@@@std@@QBEIXZ
// INLINE: 0059d7f0 ?_Isnil@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0059d810 ?_Parent@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0059d820 ?_Right@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0059db90 ??$_Fill_n@PAPAUOrientedBox@@IPAU1@@std@@YAXPAPAUOrientedBox@@IABQAU1@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0059e0e0 ?_Rmost@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0059e0f0 ?_Root@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0059e8e0 ?lower_bound@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABVSharedWString@@@Z
// INLINE: 0059ead0 ??Eiterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 0059f8c0 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@2@D@Z
// INLINE: 0059fdd0 ?clear@?$vector@PAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@std@@QAEXXZ
// INLINE: 0059fec0 ?destroy@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@@Z
// INLINE: 005a0880 ?clear@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 005a1280 ?insert@?$vector@UEntry@AreaOfOperation@gaia@@V?$HeapAllocator@UEntry@AreaOfOperation@gaia@@@@@std@@QAE?AV?$_Vector_iterator@UEntry@AreaOfOperation@gaia@@V?$HeapAllocator@UEntry@AreaOfOperation@gaia@@@@@2@V32@ABUEntry@AreaOfOperation@gaia@@@Z
// INLINE: 005a14a0 ?push_back@?$vector@UEntry@AreaOfOperation@gaia@@V?$HeapAllocator@UEntry@AreaOfOperation@gaia@@@@@std@@QAEXABUEntry@AreaOfOperation@gaia@@@Z
// INLINE: 005a1660 ??0?$map@VSharedWString@@PAVAreaOfOperation@gaia@@UIsTextLess@3@V?$GaiaAllocator@U?$pair@$$CBVSharedWString@@PAVAreaOfOperation@gaia@@@std@@@@@std@@QAE@XZ
// INSTANTIATE: template class std::vector<OrientedBox*, HeapAllocator<OrientedBox*> >;
