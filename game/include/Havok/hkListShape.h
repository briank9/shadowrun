// Shapes that hold other shapes.
#pragma once

#include "Havok/hkArray.h"
#include "Havok/hkShapeContainer.h"

class hkListShape : public hkShapeCollection
{
public:
    // INLINE: 006186b0 ??A?$hkArray@UChild@hkListShape@@@@QBEABUChild@hkListShape@@H@Z
    // INLINE: 00618990 ?GetChild@hkListShape@@QBEPAVhkShape@@H@Z
    hkShape* GetChild(int i) const { return m_children[i].m_shape; }

private:
    struct Child
    {
        hkShape* m_shape;                                              // +0x00
        unsigned m_collisionFilterInfo;                                // +0x04
        int      m_unknown08[2];                                       // +0x08
    };

    hkArray<Child> m_children;                                         // +0x18
};

// Helps to find the parts of the shape inside. The part at +0x10 is a container with one shape.
class hkMoppShape : public hkShape
{
public:
    virtual void Vf08() const; virtual void Vf09() const;
    // The keys of the parts that a box may touch.
    virtual void QueryAabb(const hkAabb& box, hkArray<unsigned>& keys) const;
    // Whether it really is one: callers cast first and ask then. The name is ours. As a question of its own cl compares in memory
    // (Adept::DecalManager::CollectTriangles).
    bool IsMopp() const { return m_type == kTypeMopp; }
    hkShape* GetChild() const { return m_child; }

private:
    void*    m_containerVtable;                                        // +0x10  of the container
    hkShape* m_child;                                                  // +0x14
};

// Puts another shape at another place. The part at +0x10 is a container with one shape.
class hkTransformShape : public hkShape
{
public:
    // INLINE: 00618660 ?GetChild@hkTransformShape@@QBEPAVhkShape@@XZ
    hkShape* GetChild() const { return m_child; }

private:
    void*    m_containerVtable;                                        // +0x10  of the container
    hkShape* m_child;                                                  // +0x14
};
