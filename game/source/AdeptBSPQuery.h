// Questions to the tree that divides a map into its sectors: which of them a ray, a ball or a box is in. All names are ours.
#pragma once

#include <float.h>
#include "AdeptBSPTree.h"
#include "ArrayList.h"
#include "OrientedBox.h"

namespace Adept
{
class BSPRayQuery;

// Gets the parts of a ray, one for each sector that it goes through, the nearest one first. An object starts with the function.
struct BSPRayVisitor
{
    // sector: the address of the last branch, and 1 more when the sector lies in front of it. True ends the search.
    // The distances are where the ray enters the sector, where the branch cuts it and where it leaves.
    typedef bool (__cdecl* Function)(BSPRayQuery* query, BSPRayVisitor* visitor, unsigned sector, float start, float middle, float end);

    Function m_function;                                               // +0x00
};

// A point that moves from an origin.
struct BSPRay
{
    Vec3  m_direction;                                                 // +0x00
    float m_unknown0C;                                                 // +0x0c
    Vec3  m_origin;                                                    // +0x10
};

class BSPRayQuery
{
public:
    // Both go through the tree from the branch on, for the part of the ray between the two distances, and return what the visitor
    // returned. Nobody calls them.
    bool CastRay(const BSPTree::Branch* branch, BSPRayVisitor* visitor, float start, float end);    // 0x004f89b0
    bool CastBall(const BSPTree::Branch* branch, BSPRayVisitor* visitor, float start, float end);   // 0x004f8da0

private:
    const BSPTree* m_tree;                                             // +0x00
    int            m_unknown04[2];                                     // +0x04
    const BSPRay*  m_ray;                                              // +0x0c
    float          m_unknown10;                                        // +0x10
    float          m_radius;                                           // +0x14  of the ball
};

// The sector that a point is in.
struct BSPPointQuery
{
    int FindSector(const BSPTree::Branch* branch);                     // 0x004f9ae0

    Elemental::Plane              m_nearest;                           // +0x00  the plane that is nearest to the point, turned to it
    Vec3                          m_point;                             // +0x10
    float                         m_tolerance;                         // +0x1c
    const Array<BSPTree::Plane>*  m_planes;                            // +0x20
    const Array<BSPTree::Branch>* m_branches;                          // +0x24
    const BSPTree::Branch*        m_last;                              // +0x28  the one that led to the sector
};

enum { kManySectors = -0x8000 };

// The sectors that a ball is in.
struct BSPBallQuery
{
    BSPBallQuery() {}
    BSPBallQuery(const Vec4& ball, const Array<BSPTree::Plane>* planes, const Array<BSPTree::Branch>* branches, float tolerance)
        : m_tolerance(tolerance), m_planes(planes), m_branches(branches), m_last(0)
    {
        m_ball.x = ball.x;
        m_ball.y = ball.y;
        m_ball.z = ball.z;
        m_ball.w = ball.w;
        m_nearest.m_distance = -FLT_MAX;
    }

    // kManySectors when it lies on a border.
    short FindSector(const BSPTree::Branch* branch);                   // 0x004f9c30
    void CollectSectors(ArrayList<unsigned short>& sectors, const BSPTree::Branch* branch);   // 0x004f9ff0

    Elemental::Plane              m_nearest;                           // +0x00
    Vec4                          m_ball;                              // +0x10
    float                         m_tolerance;                         // +0x20
    const Array<BSPTree::Plane>*  m_planes;                            // +0x24
    const Array<BSPTree::Branch>* m_branches;                          // +0x28
    const BSPTree::Branch*        m_last;                              // +0x2c

private:
    void CollectBehind(ArrayList<unsigned short>& sectors, const BSPTree::Branch* branch);
    void CollectInFront(ArrayList<unsigned short>& sectors, const BSPTree::Branch* branch);
};

// The same for a box.
struct BSPBoxQuery
{
    BSPBoxQuery() {}
    BSPBoxQuery(const OrientedBox& box, const Array<BSPTree::Plane>* planes, const Array<BSPTree::Branch>* branches, float tolerance); // 0x004cee30

    short FindSector(const BSPTree::Branch* branch);                   // 0x004f9df0
    void CollectSectors(ArrayList<unsigned short>& sectors, const BSPTree::Branch* branch);   // 0x004fa4d0

    OrientedBox                   m_box;                               // +0x00
    Elemental::Plane              m_nearest;                           // +0x30
    float                         m_tolerance;                         // +0x40
    const Array<BSPTree::Plane>*  m_planes;                            // +0x44
    const Array<BSPTree::Branch>* m_branches;                          // +0x48
    const BSPTree::Branch*        m_last;                              // +0x4c

private:
    void CollectBehind(ArrayList<unsigned short>& sectors, const BSPTree::Branch* branch);
    void CollectInFront(ArrayList<unsigned short>& sectors, const BSPTree::Branch* branch);
};
}
