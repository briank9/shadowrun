// The parts of the map of Shadowrun, as far as the meshes need them. The classes come when their files are built.
#pragma once

#include "AdeptCell.h"
#include "Array.h"
#include "ClassData.h"
#include "ElementalBounds.h"
#include "ObjectHandle.h"
#include "ObjectList.h"
#include "SharedWString.h"

namespace sr
{
class DebrisMesh;
class SimpleMesh;

// Stands for sr::srSector, sr::srSectorMap and sr::srPortal. The names of the functions are ours.
class Sector : public Adept::Cell
{
public:
    virtual void Vf30(); virtual void Vf31();
    virtual void RemovePortalMesh(SimpleMesh* mesh);                   // 0x00502230, for a portal 0x008efd20
    virtual void Vf33();
    virtual void AddMesh(SimpleMesh* mesh);                            // 0x007a2250, for the whole map 0x007bf9c0
    virtual void RemoveMesh(SimpleMesh* mesh);                         // 0x007a0410, for the whole map 0x007bed40

    bool IsA(const ClassData* classData) const { return m_class->IsDerivedFrom(classData); }
    // The portal of the sector that the element is in, or 0.
    Sector* FindPortal(Elemental::Element* element);                   // 0x004ff730
    void AddDebris(DebrisMesh* mesh);                                  // 0x007a2560
    unsigned short GetIndex() const { return m_index; }
    const ObjectHandle<Sector>& GetSector(int index) const { return m_sectors[index]; }
    int GetNumSectors() const { return m_numSectors; }
    const SharedWString& GetName() const { return m_name; }
    const Elemental::Bounds& GetWorldBounds() const { return m_bounds; }
    void ClearName();                                                  // 0x004fa960
    void AddName(const SharedWString& name);                           // 0x005013a0  with a separator in front when there is one already
    // Takes over what the file says about the sectors that can be seen from here.
    void ResetVisibleSectors();                                        // 0x00708a30
    void HideSector(unsigned index) { m_visibleSectors[index >> 5] &= ~(1u << (index & 31)); }   // 0x006fd0d0
    // Both for the parts with a place in the light maps. The caller deletes the iterator.
    ObjectList<SimpleMesh>::Iterator* NewMeshIterator();               // 0x00706000  for a sector
    ObjectList<SimpleMesh>::Iterator* NewMapMeshIterator();            // 0x007060a0  for the map

private:
    ClassData*            m_class;                                     // +0x08
    char                  m_unknown0C[0x34];                           // +0x0c
    Elemental::Bounds     m_bounds;                                    // +0x40
    char                  m_unknown70[0xc0];                           // +0x70
    Array<unsigned>       m_visibleSectors;                            // +0x130  one bit for each
    Array<unsigned>       m_visibleInFile;                             // +0x138
    unsigned short        m_index;                                     // +0x140  its number in the map
    SharedWString         m_name;                                      // +0x144
    char                  m_unknown148[0x2c];                          // +0x148
    // From here on the map and a sector are different.
    ObjectHandle<Sector>* m_sectors;                                   // +0x174
    int                   m_numSectors;                                // +0x178
    char                  m_unknown17C[0x14];                          // +0x17c
    ObjectList<SimpleMesh> m_mapMeshes;                                // +0x190  of the map
    char                  m_unknown1A0[0x78];                          // +0x1a0
    ObjectList<SimpleMesh> m_meshes;                                   // +0x218  of a sector
};

// A door or window between two sectors.
class Portal : public Sector
{
public:
    void AttachDebris(DebrisMesh* mesh);                               // 0x008f04c0
};
}
