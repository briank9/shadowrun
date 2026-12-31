// Many parts of a sector joined into one, so that they are drawn faster. The name of the class comes from the exe, the other names are ours.
#pragma once

#include "AdeptShape.h"
#include "ElementalBounds.h"
#include "ObjectList.h"
#include "ViewVolume.h"

namespace sr
{
class SimpleMesh;
class srAggregateShape;
class srSector;

void MergeMeshLists(ObjectList<SimpleMesh>* meshes, ObjectList<Elemental::Element>* elements, ObjectList<srAggregateShape>* merged, int sector);

class srAggregateShape : public Adept::Shape
{
public:
    // How much of the bounds of a part is looked at.
    enum BoundsKind { kBall = 0, kBox = 8, kAlwaysVisible = 16 };

    static void RegisterClass();                                       // 0x008d87d0
    static void UnregisterClass();                                     // 0x008d83a0
    static void* Create(HandlePool pool);                              // 0x008d8570

    srAggregateShape(ClassData* classData);                            // 0x008d84e0
    virtual ~srAggregateShape();                                       // 0x008d8530
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008d8470
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008d84a0
    virtual void CancelRequests();                                     // 0x008d83c0
    virtual bool Vf1E();                                               // 0x008d8520

    // Chooses the parts that are in view and counts both kinds. False when there are none.
    bool ChooseParts(srSector* sector, Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, const Adept::ViewVolume* volume,
                     const Vec4& tolerance, int& numVisible, int& numHidden);   // 0x008d8930
    // The same for what is seen through a portal.
    bool ChooseParts(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, const Adept::ViewVolumePair* volumes, const Vec4& tolerance,
                     int& numVisible, int& numHidden);                 // 0x008d8bd0

    static NodeClassData* s_class;                                     // 0x01959f30

private:
    friend void MergeMeshLists(ObjectList<SimpleMesh>* meshes, ObjectList<Elemental::Element>* elements, ObjectList<srAggregateShape>* merged, int sector);

    Array<Elemental::Bounds> m_partBounds;                             // +0x170
    Array<int>               m_boundsKinds;                            // +0x178  a BoundsKind for each part
};

// Joins debris into large meshes.
void MergeDebris(void* unknown, ObjectList<SimpleMesh>* meshes, ObjectList<Elemental::Element>* elements, ObjectList<srAggregateShape>* merged);   // 0x008e8bd0
// The same for other meshes.
void MergeMeshLists(ObjectList<SimpleMesh>* meshes, ObjectList<Elemental::Element>* elements, ObjectList<srAggregateShape>* merged, int sector);   // 0x008d9cb0
}
