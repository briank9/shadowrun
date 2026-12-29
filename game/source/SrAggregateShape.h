// Many parts of a sector joined into one, so that they are drawn faster. The name comes from the exe.
#pragma once

#include "ElementalElement.h"
#include "ViewVolume.h"

namespace sr
{
class SimpleMesh;
class srSector;

// Only what the files here use.
class srAggregateShape : public Elemental::Child
{
public:
    // Chooses the parts that are in view and counts both kinds. False when there are none.
    bool ChooseParts(srSector* sector, Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, const Adept::ViewVolume* volume,
                     const Vec4& tolerance, int& numVisible, int& numHidden);   // 0x008d8930
    // The same for what is seen through a portal.
    bool ChooseParts(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, const Adept::ViewVolumePair* volumes, const Vec4& tolerance,
                     int& numVisible, int& numHidden);                 // 0x008d8bd0
};

// Joins debris into large meshes.
void MergeDebris(void* unknown, ObjectList<SimpleMesh>* meshes, ObjectList<Elemental::Element>* elements, ObjectList<srAggregateShape>* merged);   // 0x008e8bd0
// The same for other meshes.
void MergeMeshLists(ObjectList<SimpleMesh>* meshes, ObjectList<Elemental::Element>* elements, ObjectList<srAggregateShape>* merged, unsigned short sector);   // 0x008d9cb0
}
