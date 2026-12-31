// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptSectorMap.cpp - the name is ours, the exe does not give the original one away.
// The map of a level: it knows all sectors and the portals between them, finds the sector of a thing and draws what can be seen from a
// sector. The functions are at 0x004d06f0-0x004d284f in the exe; the part before them (0x004cdd90-0x004cfd00) is not here yet.
#include "AdeptSector.h"

#include "AdeptBSPQuery.h"
#include "AdeptBSPTree.h"
#include "AdeptDecalManager.h"
#include "ErrorList.h"
#include "PixelStormSnapshot.h"
#include "SrSectorMapCalls.h"
#include "Stream.h"
#include "Thread.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long slot);

namespace Adept
{
extern bool g_drawOneSector;                                           // 0x01279214  a switch for tests; the name is ours

NodeClassData* SectorMap::s_class;                                     // 0x01278c74
unsigned long g_foundSectorsSlot;                                      // 0x01278c7c  each thread has its own list of the sectors that it finds

static const unsigned short s_versions[] = { 0 };                      // 0x00f1ec7c

typedef ArrayList<short> SectorNumbers;

// FUNCTION: 004d06f0 ?Create@SectorMap@Adept@@SAPAXW4HandlePool@@@Z
void* SectorMap::Create(HandlePool pool)
{
    return new (pool) SectorMap(s_class);
}

inline SectorMap::SectorMap(ClassData* classData) : Cell(classData) {}

// FUNCTION: 004d0750 ??1SectorMap@Adept@@UAE@XZ
// FUNCTION: 004d15c0 ??_GSectorMap@Adept@@UAEPAXI@Z
SectorMap::~SectorMap()
{
    m_tree->Release();
    for (int i = 0; i < m_sectors.GetSize(); i++)
    {
        Sector* sector = m_sectors[i].LookUp();
        if (sector)
            sector->Release();
    }
    for (int i = 0; i < m_portals.GetSize(); i++)
    {
        Portal* portal = m_portals[i].LookUp();
        if (portal)
            portal->Release();
    }
    {
        DecalManager* decals = m_decals.LookUp();
        if (decals)
            decals->RemoveAll();
    }
    {
        DecalManager* decals = m_decals.LookUp();
        if (decals)
            decals->Release();
    }
}

// FUNCTION: 004d0940 ?Load@SectorMap@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void SectorMap::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Cell::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_tree = (BSPTree*)CreateFromStream(stream, errors, (HandlePool)4, BSPTree::s_class);
    int numSectors;
    stream->ReadBytes(&numSectors, sizeof(numSectors));
    m_sectors.Resize(numSectors);
    for (int i = 0; i < numSectors; i++)
    {
        Sector* sector = (Sector*)CreateFromStream(stream, errors, (HandlePool)4, Sector::s_class);
        m_sectors[i] = sector;
    }
    int numPortals;
    stream->ReadBytes(&numPortals, sizeof(numPortals));
    m_portals.Resize(numPortals);
    for (int i = 0; i < numPortals; i++)
    {
        Portal* portal = (Portal*)CreateFromStream(stream, errors, (HandlePool)4, Portal::s_class);
        m_portals[i] = portal;
    }
    m_currentSector = (unsigned short)-1;
}

// The player looks at the map from another place. The sectors are told when that is in another one.
// FUNCTION: 004d0c00 ?AddViewPoint@SectorMap@Adept@@UAEXPBX@Z
void SectorMap::AddViewPoint(const void* viewPoint)
{
    sr::ViewPoint* ownViewPoint = (sr::ViewPoint*)m_viewPoint;
    if (m_state != kStateOn)
        SetState(kStateOn);
    Sector* oldSector = m_sectors[m_currentSector].LookUp();
    Sector* sector = FindSector(viewPoint);
    if (oldSector != sector)
    {
        sector->Vf27((int)viewPoint);
        oldSector->Vf28((int)ownViewPoint);
        m_currentSector = sector->GetIndex();
    }
    ownViewPoint->m_rotation = ((const sr::ViewPoint*)viewPoint)->m_rotation;
    ownViewPoint->m_scale = ((const sr::ViewPoint*)viewPoint)->m_scale;
    ownViewPoint->m_position = ((const sr::ViewPoint*)viewPoint)->m_position;
    ownViewPoint->m_size = ((const sr::ViewPoint*)viewPoint)->m_size;
    m_viewPlace[0] = ((const float*)viewPoint)[0];
    m_viewPlace[1] = ((const float*)viewPoint)[1];
    m_viewPlace[2] = ((const float*)viewPoint)[2];
}

// Sorts the numbers and throws out those that are there twice. Returns how many are left.
// FUNCTION: 004d0d20 ?SortSectors@Adept@@YAHPAV?$ArrayList@F@@@Z
int SortSectors(SectorNumbers* sectors)
{
    int count = sectors->GetCount();
    for (int i = 0; i < count - 1; i++)
    {
        short smallest = (*sectors)[i];
        for (int j = i + 1; j < count; j++)
        {
            short number = (*sectors)[j];
            if (smallest == number)
            {
                count--;
                (*sectors)[j] = (*sectors)[count];
                j--;
            }
            else if (smallest > number)
            {
                (*sectors)[i] = number;
                (*sectors)[j] = smallest;
                smallest = number;
            }
        }
    }
    sectors->SetCount(count);
    return count;
}

// The same for the list of the thread. Its caller holds a copy of it.
// FUNCTION: 004d0e90 ?SortFoundSectors@Adept@@YAHXZ
int SortFoundSectors()
{
    return SortSectors((SectorNumbers*)TlsGetValue(g_foundSectorsSlot));
}

// The numbers of all sectors that a box is in, in order.
// FUNCTION: 004d0eb0 ?CollectSectors@SectorMap@Adept@@QAEXAAV?$ArrayList@G@@ABUOrientedBox@@@Z
void SectorMap::CollectSectors(ArrayList<unsigned short>& sectors, const OrientedBox& box)
{
    sectors.SetCount(0);
    BSPBoxQuery query(box, &m_tree->GetPlanes(), &m_tree->GetBranches(), g_epsilon);
    query.CollectSectors(sectors, m_tree->GetBranch(0));
    SortSectors((SectorNumbers*)&sectors);
}

// Empties the volume to use it again. It either lets everything through or nothing.
// FUNCTION: 004d12f0 ?Reset@ViewVolume@Adept@@QAEX_N@Z
void ViewVolume::Reset(bool mayBeSeen)
{
    m_sector = 0;
    m_planes.SetCountDirectly(0);
    m_openings.SetCount(0);
    m_unknown30 = false;
    m_firstOpening = mayBeSeen ? -1 : 0;
}

// FUNCTION: 004d1400 ?RegisterClass@SectorMap@Adept@@SAXXZ
void SectorMap::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::SectorMap", Cell::s_class, kClassGroupAdept, 43, 6, s_versions, Create);
    g_foundSectorsSlot = TlsAlloc();
    TlsSetValue(g_foundSectorsSlot, new SectorNumbers);
}

// Only the list of the main thread is freed.
// FUNCTION: 004d1560 ?UnregisterClass@SectorMap@Adept@@SAXXZ
void SectorMap::UnregisterClass()
{
    SectorNumbers* sectors = (SectorNumbers*)TlsGetValue(g_foundSectorsSlot);
    if (sectors)
        delete sectors;
    TlsFree(g_foundSectorsSlot);
    delete s_class;
    s_class = 0;
}

// Left out: FindCell (0x004d15f0, 53 %): the exe reads m_tree twice where cl reads it once; the matched text needs a volatile cast for that.

// DrawFrom, which holds all of it in the exe.
__forceinline void SectorMap::DrawAllFrom(SectorMapSnapshot* snapshot, Elemental::ParameterScope* scope, Sector* start)
{
    SectorMapSnapshot& lists = *snapshot;
    if (!start)
        return;
    Vec4 tolerance(0.0001f, 0.0001f, 0.0001f, 0.0001f);
    if (g_drawOneSector)
    {
        ViewVolume volume;
        volume.SetOpen(start);
        start->DrawVisible(snapshot, scope, &volume, tolerance);
        return;
    }
    unsigned numSectors = m_sectors.GetSize();
    lists.m_volumes.SetCountByReference(numSectors);
    for (unsigned i = 0; i < numSectors; ++i)
    {
        bool canSee = start->CanSee(i);
        lists.m_volumes[i].Reset(canSee);
    }
    unsigned numPortals = m_portals.GetSize();
    lists.m_portals.SetCount(numPortals);
    for (unsigned i = 0; i < numPortals; ++i)
    {
        ViewVolumePair& pair = lists.m_portals[i];
        pair.m_portal = 0;
        pair.m_first = 0;
        pair.m_second = 0;
    }
    lists.m_visibleSectors.SetCapacity(numSectors);
    lists.m_visiblePortals.SetCapacity(numPortals);
    start->CollectVisibleSectors(snapshot, start, lists.m_visibleSectors, lists.m_volumes, lists.m_visiblePortals, lists.m_portals);
    unsigned numVisible = lists.m_visibleSectors.GetCount();
    for (unsigned i = 0; i < numVisible; ++i)
    {
        ViewVolume* volume = lists.m_visibleSectors[i];
        Sector* sector = volume->m_sector;
        sector->DrawVisible(snapshot, scope, volume, tolerance);
    }
    unsigned numVisiblePortals = lists.m_visiblePortals.GetCount();
    for (unsigned i = 0; i < numVisiblePortals; ++i)
    {
        ViewVolumePair* pair = lists.m_visiblePortals[i];
        Portal* portal = pair->m_portal;
        portal->DrawVisible(snapshot, scope, pair, tolerance);
    }
}

// Draws the sectors and portals that can be seen from the given sector.
// FUNCTION: 004d21c0 ?DrawFrom@SectorMap@Adept@@UAEXPAVSectorMapSnapshot@2@PAVParameterScope@Elemental@@PAVSector@2@@Z
void SectorMap::DrawFrom(SectorMapSnapshot* snapshot, Elemental::ParameterScope* scope, Sector* start)
{
    DrawAllFrom(snapshot, scope, start);
}
}

// The compiler-written copies of the lists that the sectors and openings stand in.
// INSTANTIATE: template class Array<Adept::ViewVolume>;
// INLINE: 004cea10 ?SetSize@?$Array@UOpeningLink@Adept@@@@QAEXH@Z
// INLINE: 004cea80 ?SetSize@?$Array@UOpeningPlanes@Adept@@@@QAEXH@Z
// INLINE: 004ceaf0 ?SetSize@?$Array@UPlane@Elemental@@@@QAEXH@Z
// INLINE: 004cef50 ?Resize@?$Array@UPlane@Elemental@@@@QAEXHH@Z
// INLINE: 004cfd20 ?SetCount@?$ArrayList@UViewVolumePair@Adept@@@@QAEXH@Z
// INLINE: 004cfe10 ?SetCapacity@?$ArrayList@PAVViewVolume@Adept@@@@QAEXH@Z
// INLINE: 004cfeb0 ?SetCapacity@?$ArrayList@PAUViewVolumePair@Adept@@@@QAEXH@Z
// INLINE: 004cff50 ?SetCount@?$ArrayList@F@@QAEXH@Z
// INLINE: 004d0010 ?Resize@?$Array@UOpeningPlanes@Adept@@@@QAEXHH@Z
// INLINE: 004d00c0 ?Resize@?$Array@V?$ObjectHandle@VSector@Adept@@@@@@QAEXH@Z
// INLINE: 004d0170 ?Resize@?$Array@V?$ObjectHandle@VPortal@Adept@@@@@@QAEXH@Z
// INLINE: 004d0220 ?Assign@?$Array@UOpeningLink@Adept@@@@QAEXPBUOpeningLink@Adept@@H@Z
// INLINE: 004d02b0 ?Assign@?$Array@UOpeningPlanes@Adept@@@@QAEXPBUOpeningPlanes@Adept@@H@Z
// INLINE: 004d03a0 ?Assign@?$Array@UPlane@Elemental@@@@QAEXPBUPlane@Elemental@@H@Z
// INLINE: 004d0440 ??1OpeningList@Adept@@QAE@XZ
// INLINE: 004d0480 ?SetCountDirectly@?$ArrayList@UPlane@Elemental@@@@QAEXH@Z
// INLINE: 004d0fc0 ??1ViewVolume@Adept@@QAE@XZ
// INLINE: 004d1000 ??_EViewVolume@Adept@@QAEPAXI@Z
// INLINE: 004d1090 ?CopyFrom@?$Array@UOpeningLink@Adept@@@@QAEXPBV1@@Z
// INLINE: 004d1130 ?CopyFrom@?$Array@UOpeningPlanes@Adept@@@@QAEXPBV1@@Z
// INLINE: 004d1230 ?CopyFrom@?$Array@UPlane@Elemental@@@@QAEXPBV1@@Z
// INLINE: 004d13e0 ??0OpeningList@Adept@@QAE@XZ
// INLINE: 004d1950 ??4?$Array@UPlane@Elemental@@@@QAEAAV0@ABV0@@Z
// INLINE: 004d1a20 ??4?$Array@UOpeningPlanes@Adept@@@@QAEAAV0@ABV0@@Z
// INLINE: 004d1b30 ??4?$Array@UOpeningLink@Adept@@@@QAEAAV0@ABV0@@Z
// INLINE: 004d1bd0 ??0ViewVolume@Adept@@QAE@XZ
// INLINE: 004d1c00 ??4?$ArrayList@UPlane@Elemental@@@@QAEAAV0@ABV0@@Z
// INLINE: 004d1ce0 ??4?$ArrayList@UOpeningPlanes@Adept@@@@QAEAAV0@ABV0@@Z
// INLINE: 004d1e00 ??4OpeningList@Adept@@QAEAAV01@ABV01@@Z
// INLINE: 004d1eb0 ??4ViewVolume@Adept@@QAEAAV01@ABV01@@Z
// INLINE: 004d2030 ?SetCountByReference@?$ArrayList@VViewVolume@Adept@@@@QAEXH@Z
// Left out: Array<ViewVolume>::Resize (0x004d1ef0) - 98.7 %: one instruction stands in another place.
