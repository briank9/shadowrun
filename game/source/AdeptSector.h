// The three kinds of cells that a level is made of: sectors, the portals between them and the map that holds both.
#pragma once

#include "AdeptCell.h"
#include "Array.h"
#include "ElementalView.h"
#include "ObjectHandle.h"
#include "OrientedBox.h"
#include "SharedWString.h"
#include "ViewVolume.h"

namespace Adept
{
// A flat box in the world and the side of it that counts. The names are ours.
struct BoxFace
{
    // The five planes around what the face hides from the place. False when there are none, because the place lies on an edge.
    bool GetHidingPlanes(Elemental::Plane* planes, const Vec3& place) const;   // 0x004fedb0
    // The same for the camera, but false when the box is not on the screen.
    bool GetHidingPlanes(Elemental::Plane* planes, const ArrayList<Elemental::Plane>& screen, const ViewVolume* volume, const Vec3& place,
                         const Vec4& tolerance) const;                 // 0x00500ff0

    OrientedBox      m_box;                                            // +0x00
    Elemental::Plane m_plane;                                          // +0x30
    Vec3             m_corners[4];                                     // +0x40
};

// An opening of a sector, as the sector knows it. The names are ours.
struct PortalPlace : public BoxFace
{
    PortalPlace& operator=(const PortalPlace& other);                  // 0x005000b0
    // The planes from the place through the sides of the opening. False when the place lies on an edge.
    bool GetSidePlanes(OpeningPlanes& planes, const Vec3& place) const;   // 0x004feb40
    // Whether something can be seen through it. isInFront: the place is not on it or behind it, then it gives out the planes, too.
    bool IsVisible(OpeningPlanes& planes, bool* isInFront, const void* unknown, const ViewVolume* volume, const Vec3& place,
                   const Vec4& tolerance) const;                       // 0x00500f10

    unsigned short m_portal;                                           // +0x70  the number of the portal in the map
    unsigned short m_numMore;                                          // +0x72  so many after it lead into the same sector
};

// Two places and two numbers, all 0 at first. Not understood.
struct SectorBounds
{
    SectorBounds() {}
    SectorBounds(const Vec3& first, const Vec3& second) : m_unknown18(0.0f), m_unknown1c(0.0f)
    {
        m_unknown0c = second;
        m_unknown00 = first;
    }

    Vec3  m_unknown00;                                                 // +0x00
    Vec3  m_unknown0c;                                                 // +0x0c
    float m_unknown18;                                                 // +0x18
    float m_unknown1c;                                                 // +0x1c
};

class __declspec(novtable) Sector : public Cell
{
public:
    Sector(ClassData* classData);                                      // 0x004ff460
    virtual ~Sector();                                                 // 0x004ff580
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00501c30
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00502080
    virtual bool CanSeeEntity(Entity* entity);                         // 0x004ff620
    virtual bool CanSeePlace(const Vec3& place);                       // 0x004ff680
    virtual void MergeMeshes(void* unknown) = 0;
    // Goes on with the search in a sector behind an opening.
    virtual void CollectThroughPortals(const Elemental::Snapshot* snapshot, Sector* start, ArrayList<ViewVolume*>& visible,
                                       ArrayList<ViewVolume>& volumes, ArrayList<ViewVolumePair*>& visiblePortals,
                                       ArrayList<ViewVolumePair>& portals, Sector* from, ArrayList<OpeningPlanes>& openings,
                                       const Vec4& tolerance);         // 0x00503620
    // Looks for all sectors that are in view, through the portals. The camera is in this one.
    virtual void CollectVisibleSectors(const Elemental::Snapshot* snapshot, Sector* start, ArrayList<ViewVolume*>& visible,
                                       ArrayList<ViewVolume>& volumes, ArrayList<ViewVolumePair*>& visiblePortals,
                                       ArrayList<ViewVolumePair>& portals);   // 0x00502230
    virtual void DrawVisible(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, ViewVolume* volume, const Vec4& tolerance) = 0;

    // The portal of the sector that the element is in, or 0.
    Cell* FindPortal(Elemental::Element* element);                     // 0x004ff730
    // The sector behind the opening that the way from one place to the other goes through, or 0. Nobody calls it.
    Sector* FindNextSector(const Vec3& from, const Vec3& to);          // 0x004ffb60
    // Whether an opening leads to the sector with this number.
    bool IsNeighbor(unsigned index) const;                             // 0x004ffa60
    static void RegisterClass();                                       // 0x004ff360
    static void UnregisterClass();                                     // 0x004fa920
    unsigned short GetIndex() const { return m_index; }
    const SharedWString& GetName() const { return m_name; }
    void ClearName();                                                  // 0x004fa960
    void AddName(const SharedWString& name);                           // 0x005013a0  with a separator in front when there is one already
    // Takes over what the file says about the sectors that can be seen from here.
    void ResetVisibleSectors();                                        // 0x00708a30
    bool CanSee(unsigned index) const { return (m_visibleSectors[index >> 5] & (1 << (index & 31))) != 0; }
    void HideSector(unsigned index) { m_visibleSectors[index >> 5] &= ~(1u << (index & 31)); }   // 0x006fd0d0

    static NodeClassData* s_class;                                     // 0x01279218

protected:
    friend class ViewVolume;                                           // goes through the hiding faces
    // Whether the point, which lies in the plane of the opening, is between the corners. It does not use the sector.
    bool IsInOpening(const Vec3& point, const PortalPlace* opening) const;   // 0x004fc990

    Array<PortalPlace> m_portals;                                      // +0x120
    Array<BoxFace>     m_hidingFaces;                                  // +0x128  one cannot see through them
    Array<unsigned>    m_visibleSectors;                               // +0x130  one bit for each
    Array<unsigned>    m_visibleInFile;                                // +0x138
    unsigned short     m_index;                                        // +0x140  its number in the map
    SharedWString      m_name;                                         // +0x144
    SectorBounds       m_unknown148;                                   // +0x148
    int                m_unknown168[6];                                // +0x168
};

// A door or window between two sectors.
class __declspec(novtable) Portal : public Cell
{
public:
    static void RegisterClass();                                       // 0x00509e30
    static void UnregisterClass();                                     // 0x00509db0

    Portal(ClassData* classData);                                      // 0x00509de0
    virtual ~Portal() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00509f30
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00509fa0
    virtual void MergeMeshes(void* unknown) = 0;
    virtual void DrawVisible(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, const ViewVolumePair* volumes, const Vec4& tolerance) = 0;

    // The number of the sector on one side.
    int GetFirstSector() const { return m_firstSector; }
    int GetSecondSector() const { return m_bothSectors ^ m_firstSector; }
    // The sector on the other side.
    unsigned short GetOtherSector(unsigned short sector) const { return m_bothSectors ^ sector; }

    static NodeClassData* s_class;                                     // 0x0127923c

protected:
    unsigned short m_index;                                            // +0x120  its number in the map
    unsigned short m_firstSector;                                      // +0x122
    unsigned short m_bothSectors;                                      // +0x124  the numbers of both sectors, joined by exclusive or
};

}
namespace sr { struct SectorQuery; }
namespace Adept
{
class DecalManager;

class BSPTree;
class SectorMapSnapshot;

class SectorMap : public Cell
{
public:
    static void RegisterClass();                                       // 0x004d1400
    static void UnregisterClass();                                     // 0x004d1560
    static void* Create(HandlePool pool);                              // 0x004d06f0

    SectorMap(ClassData* classData);                                   // 0x004cf010
    virtual ~SectorMap();                                              // 0x004d0750
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x004d0940
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x004cf1b0
    virtual void AddViewPoint(const void* viewPoint);                  // 0x004d0c00
    virtual Cell* FindCell(Elemental::Element* element, int unknown);  // 0x004d15f0
    virtual void Vf30(sr::SectorQuery* query) {}
    // Draws what can be seen from a sector: it, the sectors in view and the portals between them.
    virtual void DrawFrom(SectorMapSnapshot* snapshot, Elemental::ParameterScope* scope, Sector* start);   // 0x004d21c0
    virtual void Vf32(int unknown);                                    // 0x004cdd90

    const ObjectHandle<Sector>& GetSector(int index) const { return m_sectors[index]; }
    int GetNumSectors() const { return m_sectors.GetSize(); }
    const ObjectHandle<Portal>& GetPortal(int index) const { return m_portals[index]; }
    void MakeDecal(const ResourceId& decal, const Matrix4x3& place, int unknown);   // 0x004cfc60
    void ShutDownDecals();                                             // 0x004cfcc0
    // The sector where a player looks from.
    Sector* FindSector(const void* viewPoint);                         // 0x004cf2f0
    // The numbers of all sectors that a box is in.
    void CollectSectors(ArrayList<unsigned short>& sectors, const OrientedBox& box);   // 0x004d0eb0

    static NodeClassData* s_class;                                     // 0x01278c74

private:
    void DrawAllFrom(SectorMapSnapshot* snapshot, Elemental::ParameterScope* scope, Sector* start);

protected:
    int                           m_unknown120[4];                     // +0x120
    char                          m_viewPoint[0x30];                   // +0x130  an sr::ViewPoint; the constructor does not set it
    unsigned short                m_currentSector;                     // +0x160  the number of the one with the view point
    float                         m_viewPlace[3];                      // +0x164  the place of the view point
    BSPTree*                      m_tree;                              // +0x170  which sector a place is in
    Array<ObjectHandle<Sector> >  m_sectors;                           // +0x174
    Array<ObjectHandle<Portal> >  m_portals;                           // +0x17c
    ObjectHandle<DecalManager>    m_decals;                            // +0x184
    int                           m_unknown188[2];                     // +0x188
};
}
