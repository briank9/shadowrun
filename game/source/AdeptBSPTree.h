// A tree that divides space by planes. The names of the class and of its base come from the exe, the names of the members are ours.
#pragma once

#include "Array.h"
#include "Node.h"
#include "Transform.h"

namespace Adept
{
class BSPTree : public Node
{
public:
    // Probably a direction and a distance.
    struct Plane : public Vec4 {};

    // Probably the numbers of what lies on the two sides of a plane.
    struct Branch
    {
        int m_unknown0;                                                // +0x0
        int m_unknown4;                                                // +0x4
    };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    BSPTree(ClassData* classData);
    virtual ~BSPTree();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual int  GetNumBytes();

    static NodeClassData* s_class;                                     // 0x01279240

private:
    Transform     m_place;                                             // +0x10
    Array<Plane>  m_planes;                                            // +0x40
    Array<Branch> m_branches;                                          // +0x48
};
}
