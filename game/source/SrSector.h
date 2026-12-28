// The parts of the map of Shadowrun, as far as the meshes need them. The classes come when their files are built.
#pragma once

#include "AdeptCell.h"
#include "Array.h"
#include "ClassData.h"
#include "ObjectHandle.h"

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

private:
    ClassData*            m_class;                                     // +0x08
    char                  m_unknown0C[0x134];                          // +0x0c
    unsigned short        m_index;                                     // +0x140  its number in the map
    char                  m_unknown144[0x30];                          // +0x144
    ObjectHandle<Sector>* m_sectors;                                   // +0x174  only the map has it
};

// A door or window between two sectors.
class Portal : public Sector
{
public:
    void AttachDebris(DebrisMesh* mesh);                               // 0x008f04c0
};
}
