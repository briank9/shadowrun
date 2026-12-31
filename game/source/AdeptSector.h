// The three kinds of cells that a level is made of: sectors, the portals between them and the map that holds both.
#pragma once

#include "AdeptCell.h"
#include "Array.h"
#include "ElementalView.h"
#include "ObjectHandle.h"
#include "SharedWString.h"
#include "ViewVolume.h"

namespace Adept
{
// An opening of a sector, as the sector knows it. The names are ours.
struct __declspec(align(16)) PortalPlace
{
    // False when the ball does not reach the opening.
    bool IsTouched(const Vec4& ball) const;                            // 0x004fb030
    void MoveToOpening(Vec3& place) const;                             // 0x004fdb80  to the nearest point of it

    Elemental::Bounds m_bounds;                                        // +0x00
    Elemental::Plane m_plane;                                           // +0x30
    Vec3           m_corners[4];                                       // +0x40
    unsigned short m_portal;                                           // +0x70  the number of the portal in the map
    unsigned short m_unknown72;                                        // +0x72
};

class __declspec(novtable) Sector : public Cell
{
public:
    Sector(ClassData* classData);                                      // 0x004ff460
    virtual ~Sector();                                                 // 0x004ff580
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00501c30
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00502080
    virtual bool CanSeeElement(Elemental::Element* element);           // 0x004ff620
    virtual bool CanSeePlace(const Vec3& place);                       // 0x004ff680
    virtual void MergeMeshes(void* unknown) = 0;
    // These two look for all sectors that are in view, through the portals.
    virtual void CollectThroughPortals();                              // 0x00503620
    virtual void CollectVisibleSectors();                              // 0x00502230

    // The portal of the sector that the element is in, or 0.
    Cell* FindPortal(Elemental::Element* element);                     // 0x004ff730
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
    Array<PortalPlace> m_portals;                                      // +0x120
    Array<int>         m_unknown128;                                   // +0x128
    Array<unsigned>    m_visibleSectors;                               // +0x130  one bit for each
    Array<unsigned>    m_visibleInFile;                                // +0x138
    unsigned short     m_index;                                        // +0x140  its number in the map
    SharedWString      m_name;                                         // +0x144
    Vec3               m_unknown148;                                   // +0x148
    Vec3               m_unknown154;                                   // +0x154
    float              m_unknown160;                                   // +0x160
    float              m_unknown164;                                   // +0x164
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

class __declspec(novtable) SectorMap : public Cell
{
public:
    SectorMap(ClassData* classData);                                   // 0x004cf010
    virtual ~SectorMap();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x004d0940
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x004cf1b0
    virtual void Vf30(sr::SectorQuery* query) {}
    virtual void DrawSeenFrom();                                       // 0x004d21c0  the arguments are not known
    virtual void Vf32(int unknown);                                    // 0x004cdd90

    const ObjectHandle<Sector>& GetSector(int index) const { return m_sectors[index]; }
    int GetNumSectors() const { return m_sectors.GetSize(); }
    const ObjectHandle<Portal>& GetPortal(int index) const { return m_portals[index]; }
    void MakeDecal(const ResourceId& decal, const Matrix4x3& place, int unknown);   // 0x004cfc60
    void ShutDownDecals();                                             // 0x004cfcc0

    static NodeClassData* s_class;                                     // 0x01278c74

protected:
    int                           m_unknown120;                        // +0x120
    char                          m_unknown124[0x3c];                  // +0x124
    short                         m_unknown160;                        // +0x160
    char                          m_unknown162[0x12];                  // +0x162
    Array<ObjectHandle<Sector> >  m_sectors;                           // +0x174
    Array<ObjectHandle<Portal> >  m_portals;                           // +0x17c
    ObjectHandle<DecalManager>    m_decals;                            // +0x184
    int                           m_unknown188[2];                     // +0x188
};
}
