// A tree that divides space by planes. The names of the class and of its base come from the exe, the names of the members are ours.
#pragma once

#include "Array.h"
#include "ElementalView.h"
#include "Node.h"
#include "Transform.h"

namespace Adept
{
class BSPTree : public Node
{
public:
    // Divides a part of space in two.
    struct Plane : public Elemental::Plane {};

    // What lies on the two sides of a plane: the number of the next branch, or 0 or less for a sector, whose number is the negative of it.
    struct Branch
    {
        unsigned short m_plane;                                        // +0x0
        short          m_behind;                                       // +0x2
        short          m_inFront;                                      // +0x4
        short          m_unknown6;                                     // +0x6
    };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    BSPTree(ClassData* classData);
    virtual ~BSPTree();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual int  GetNumBytes();

    // The first one is the root.
    const Array<Branch>& GetBranches() const { return m_branches; }
    const Branch* GetBranch(int i) const { return &m_branches[i]; }
    const Array<Plane>& GetPlanes() const { return m_planes; }

    static NodeClassData* s_class;                                     // 0x01279240

private:
    Transform     m_place;                                             // +0x10
    Array<Plane>  m_planes;                                            // +0x40
    Array<Branch> m_branches;                                          // +0x48
};
}
