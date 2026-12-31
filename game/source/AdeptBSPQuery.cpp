// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptBSPQuery.cpp - the name is ours, the exe does not give the original one away.
// Goes through the tree that divides a map into its sectors. The functions are at 0x004f8860-0x004fa90f in the exe.
#include "AdeptBSPQuery.h"

extern const float g_rayTolerance;                                     // 0x00f1e40c  0.0001

namespace Adept
{
// Follows the ray through the tree, the nearer side first. The visitor gets every leaf that the ray crosses, true from it ends the way.
// FUNCTION: 004f89b0 ?CastRay@BSPRayQuery@Adept@@QAE_NPBUBranch@BSPTree@2@PAUBSPRayVisitor@2@MM@Z
bool BSPRayQuery::CastRay(const BSPTree::Branch* branch, BSPRayVisitor* visitor, float start, float end)
{
    const BSPTree* tree = m_tree;
    for (;;)
    {
        const Vec3& origin = m_ray->m_origin;
        const Elemental::Plane& plane = tree->GetPlanes()[branch->m_plane];
        float slope = plane.GetNormal().Dot(m_ray->m_direction);
        const Vec3& normal = plane.GetNormal();
        float distance = origin.y * normal.y + origin.x * normal.x + origin.z * normal.z + plane.m_distance;
        if (slope < -g_rayTolerance)
        {
            float inverse = 1.0f / slope;
            float middle = -distance * inverse;
            if (middle > end)
            {
                if (branch->m_inFront <= 0)
                    return visitor->m_function(this, visitor, (unsigned)branch | 1, start, end, end);
                branch = &tree->GetBranches()[branch->m_inFront];
                continue;
            }
            if (middle < start)
            {
                if (branch->m_behind <= 0)
                    return visitor->m_function(this, visitor, (unsigned)branch, start, start, end);
                branch = &tree->GetBranches()[branch->m_behind];
                continue;
            }
            if (branch->m_inFront > 0)
            {
                if (CastRay(tree->GetBranch(branch->m_inFront), visitor, start, middle))
                    return true;
            }
            else if (visitor->m_function(this, visitor, (unsigned)branch | 1, start, middle, middle))
                return true;
            if (branch->m_behind <= 0)
                return visitor->m_function(this, visitor, (unsigned)branch, middle, middle, end);
            branch = tree->GetBranch(branch->m_behind);
        }
        else if (slope > g_rayTolerance)
        {
            float inverse = 1.0f / slope;
            float middle = -distance * inverse;
            if (middle > end)
            {
                if (branch->m_behind <= 0)
                    return visitor->m_function(this, visitor, (unsigned)branch, start, start, end);
                branch = &tree->GetBranches()[branch->m_behind];
            }
            else
            {
                if (middle < start)
                {
                    if (branch->m_inFront <= 0)
                        return visitor->m_function(this, visitor, (unsigned)branch | 1, start, start, end);
                    branch = &tree->GetBranches()[branch->m_inFront];
                    continue;
                }
                if (branch->m_behind <= 0)
                {
                    if (visitor->m_function(this, visitor, (unsigned)branch, start, middle, middle))
                        return true;
                }
                else if (CastRay(tree->GetBranch(branch->m_behind), visitor, start, middle))
                    return true;
                if (branch->m_inFront <= 0)
                    return visitor->m_function(this, visitor, (unsigned)branch | 1, middle, middle, end);
                branch = &tree->GetBranches()[branch->m_inFront];
            }
        }
        else if (distance <= 0.0f)
        {
            if (branch->m_behind <= 0)
                return visitor->m_function(this, visitor, (unsigned)branch, start, start, end);
            branch = &tree->GetBranches()[branch->m_behind];
        }
        else
        {
            if (branch->m_inFront <= 0)
            {
                BSPRayVisitor::Function function = visitor->m_function;
                return function(this, visitor, (unsigned)branch | 1, start, end, end);
            }
            branch = &tree->GetBranches()[branch->m_inFront];
        }
    }
}

// The order was found by trying: y stands in front of x in the exe.
static inline Vec3 CopyDirection(const Vec3& v)
{
    Vec3 out;
    out.y = v.y;
    out.x = v.x;
    out.z = v.z;
    return out;
}

// The same for a ball that moves along the ray: it may be on both sides of a plane.
// FUNCTION: 004f8da0 ?CastBall@BSPRayQuery@Adept@@QAE_NPBUBranch@BSPTree@2@PAUBSPRayVisitor@2@MM@Z
bool BSPRayQuery::CastBall(const BSPTree::Branch* branch, BSPRayVisitor* visitor, float start, float end)
{
    Vec3 direction = CopyDirection(m_ray->m_direction);
    Vec3 origin;
    origin.y = m_ray->m_origin.y;
    origin.x = m_ray->m_origin.x;
    origin.z = m_ray->m_origin.z;
    const BSPTree* tree = m_tree;
    for (;;)
    {
        const Elemental::Plane& plane = tree->GetPlanes()[branch->m_plane];
        const float y = plane.m_y, x = plane.m_x, z = plane.m_z;
        float slope = direction.x * x + direction.y * y + direction.z * z;
        float distance = origin.x * x + origin.y * y + origin.z * z + plane.m_distance;
        if (slope < -g_rayTolerance)
        {
            float inverse = 1.0f / slope;
            float middle = -distance * inverse;
            float overlap = -m_radius * inverse;
            if (middle - overlap > end)
            {
                if (branch->m_inFront > 0)
                {
                    branch = &tree->GetBranches()[branch->m_inFront];
                    continue;
                }
                return visitor->m_function(this, visitor, (unsigned)branch | 1, start, end, end);
            }
            else if (middle + overlap < start)
            {
                if (branch->m_behind > 0)
                {
                    branch = &tree->GetBranches()[branch->m_behind];
                    continue;
                }
                return visitor->m_function(this, visitor, (unsigned)branch, start, start, end);
            }
            else
            {
                if (middle < start)
                    middle = start;
                else if (middle > end)
                    middle = end;
                bool isDone = branch->m_inFront > 0 ? CastBall(tree->GetBranch(branch->m_inFront), visitor, start, middle)
                                                    : visitor->m_function(this, visitor, (unsigned)branch | 1, start, middle, middle);
                if (branch->m_behind <= 0)
                    return isDone || visitor->m_function(this, visitor, (unsigned)branch, middle, middle, end);
                return isDone || CastBall(tree->GetBranch(branch->m_behind), visitor, middle, end);
            }
        }
        else if (slope > g_rayTolerance)
        {
            float inverse = 1.0f / slope;
            float middle = -distance * inverse;
            float overlap = m_radius * inverse;
            if (middle - overlap > end)
            {
                if (branch->m_behind > 0)
                {
                    branch = &tree->GetBranches()[branch->m_behind];
                    continue;
                }
                return visitor->m_function(this, visitor, (unsigned)branch, start, start, end);
            }
            else if (middle + overlap < start)
            {
                if (branch->m_inFront > 0)
                {
                    branch = &tree->GetBranches()[branch->m_inFront];
                    continue;
                }
                return visitor->m_function(this, visitor, (unsigned)branch | 1, start, start, end);
            }
            else
            {
                if (middle < start)
                    middle = start;
                else if (middle > end)
                    middle = end;
                bool isDone;
                if (branch->m_behind <= 0)
                    isDone = visitor->m_function(this, visitor, (unsigned)branch, start, middle, middle);
                else
                    isDone = CastBall(tree->GetBranch(branch->m_behind), visitor, start, middle);
                if (branch->m_inFront <= 0)
                    return isDone || visitor->m_function(this, visitor, (unsigned)branch | 1, middle, middle, end);
                return isDone || CastBall(tree->GetBranch(branch->m_inFront), visitor, middle, end);
            }
        }
        else if (distance < -m_radius)
        {
            if (branch->m_behind > 0)
            {
                branch = &tree->GetBranches()[branch->m_behind];
                continue;
            }
            return visitor->m_function(this, visitor, (unsigned)branch, start, start, end);
        }
        else if (distance > m_radius)
        {
            if (branch->m_inFront > 0)
            {
                branch = &tree->GetBranches()[branch->m_inFront];
                continue;
            }
            return visitor->m_function(this, visitor, (unsigned)branch | 1, start, end, end);
        }
        else
        {
            bool isDone;
            if (branch->m_behind <= 0)
                isDone = visitor->m_function(this, visitor, (unsigned)branch, start, start, end);
            else
                isDone = CastBall(tree->GetBranch(branch->m_behind), visitor, start, end);
            if (branch->m_inFront <= 0)
                return isDone || visitor->m_function(this, visitor, (unsigned)branch | 1, start, end, end);
            return isDone || CastBall(tree->GetBranch(branch->m_inFront), visitor, start, end);
        }
    }
}

// Chooses one side at every plane.
// FUNCTION: 004f9ae0 ?FindSector@BSPPointQuery@Adept@@QAEHPBUBranch@BSPTree@2@@Z
int BSPPointQuery::FindSector(const BSPTree::Branch* branch)
{
    float tolerance = -m_tolerance;
    const Array<BSPTree::Plane>* planes = m_planes;
    for (;;)
    {
        const Elemental::Plane* plane = &(*planes)[branch->m_plane];
        const Vec3& point = m_point;
        const Vec3& normal = plane->GetNormal();
        float distance = point.x * normal.x + normal.y * point.y + normal.z * point.z + plane->m_distance;
        if (distance < tolerance)
        {
            if (distance > m_nearest.m_distance)
            {
                m_nearest.GetNormal() = plane->GetNormal();
                m_nearest.m_distance = distance;
            }
            if (branch->m_behind <= 0)
            {
                m_nearest.m_distance = -m_nearest.m_distance;
                m_last = branch;
                return -(int)(unsigned short)branch->m_behind;
            }
            branch = &(*m_branches)[branch->m_behind];
        }
        else
        {
            float other = -distance;
            if (other > m_nearest.m_distance)
            {
                m_nearest.m_x = -plane->m_x;
                m_nearest.m_y = -plane->m_y;
                m_nearest.m_z = -plane->m_z;
                m_nearest.m_distance = other;
            }
            if (branch->m_inFront <= 0)
            {
                m_nearest.m_distance = -m_nearest.m_distance;
                m_last = branch;
                return -(int)(unsigned short)branch->m_inFront;
            }
            branch = &(*m_branches)[branch->m_inFront];
        }
    }
}

// The number of the sector that the ball lies in completely. It remembers the plane that is nearest to the ball.
// FUNCTION: 004f9c30 ?FindSector@BSPBallQuery@Adept@@QAEFPBUBranch@BSPTree@2@@Z
short BSPBallQuery::FindSector(const BSPTree::Branch* branch)
{
    float tolerance = -m_tolerance;
    for (;;)
    {
        const Elemental::Plane* plane = &(*m_planes)[branch->m_plane];
        const Vec3& middle = (const Vec3&)m_ball;
        const Vec3& normal = plane->GetNormal();
        float distance = middle.x * normal.x + middle.y * normal.y + middle.z * normal.z + plane->m_distance;
        const float& radius = m_ball.w;
        if (distance > radius)
            distance = distance - radius;
        else if (distance < -radius)
            distance = radius + distance;
        else
            distance = g_zero;
        if (distance < tolerance)
        {
            if (distance > m_nearest.m_distance)
            {
                m_nearest.m_x = plane->m_x;
                m_nearest.m_y = plane->m_y;
                m_nearest.m_z = plane->m_z;
                m_nearest.m_distance = distance;
            }
            short next = branch->m_behind;
            if (next <= 0)
            {
                m_nearest.m_distance = -m_nearest.m_distance;
                m_last = branch;
                return -branch->m_behind;
            }
            branch = &(*m_branches)[next];
        }
        else if (distance > m_tolerance)
        {
            float other = -distance;
            if (other > m_nearest.m_distance)
            {
                m_nearest.m_x = -plane->m_x;
                m_nearest.m_y = -plane->m_y;
                m_nearest.m_z = -plane->m_z;
                m_nearest.m_distance = other;
            }
            short next = branch->m_inFront;
            if (next <= 0)
            {
                m_nearest.m_distance = -m_nearest.m_distance;
                m_last = branch;
                return -branch->m_inFront;
            }
            branch = &(*m_branches)[next];
        }
        else
            return kManySectors;
    }
}

// The same for a turned box.
// FUNCTION: 004f9df0 ?FindSector@BSPBoxQuery@Adept@@QAEFPBUBranch@BSPTree@2@@Z
short BSPBoxQuery::FindSector(const BSPTree::Branch* branch)
{
    for (;;)
    {
        const Elemental::Plane* plane = &(*m_planes)[branch->m_plane];
        float distance = plane->GetDistanceToBox(m_box);
        if (distance < -m_tolerance)
        {
            if (distance > m_nearest.m_distance)
            {
                m_nearest.m_x = plane->m_x;
                m_nearest.m_y = plane->m_y;
                m_nearest.m_z = plane->m_z;
                m_nearest.m_distance = distance;
            }
            short next = branch->m_behind;
            if (next <= 0)
            {
                float& nearest = m_nearest.m_distance;
                nearest = -nearest;
                m_last = branch;
                return -branch->m_behind;
            }
            branch = &(*m_branches)[next];
        }
        else if (distance > m_tolerance)
        {
            float other = -distance;
            if (other > m_nearest.m_distance)
            {
                m_nearest.m_x = -plane->m_x;
                m_nearest.m_y = -plane->m_y;
                m_nearest.m_z = -plane->m_z;
                m_nearest.m_distance = other;
            }
            short next = branch->m_inFront;
            if (next <= 0)
            {
                float& nearest = m_nearest.m_distance;
                nearest = -nearest;
                m_last = branch;
                return -branch->m_inFront;
            }
            branch = &(*m_branches)[next];
        }
        else
            return kManySectors;
    }
}

__forceinline void BSPBallQuery::CollectBehind(ArrayList<unsigned short>& sectors, const BSPTree::Branch* branch)
{
    if (branch->m_behind <= 0)
    {
        m_nearest.m_distance = -m_nearest.m_distance;
        m_last = branch;
        sectors.Add(-branch->m_behind);
    }
    else
        CollectSectors(sectors, &(*m_branches)[branch->m_behind]);
}
__forceinline void BSPBallQuery::CollectInFront(ArrayList<unsigned short>& sectors, const BSPTree::Branch* branch)
{
    if (branch->m_inFront <= 0)
    {
        m_nearest.m_distance = -m_nearest.m_distance;
        m_last = branch;
        sectors.Add(-branch->m_inFront);
    }
    else
        CollectSectors(sectors, &(*m_branches)[branch->m_inFront]);
}

// Follows both sides when the plane cuts the ball. A sector may come more than once.
// FUNCTION: 004f9ff0 ?CollectSectors@BSPBallQuery@Adept@@QAEXAAV?$ArrayList@G@@PBUBranch@BSPTree@2@@Z
void BSPBallQuery::CollectSectors(ArrayList<unsigned short>& sectors, const BSPTree::Branch* branch)
{
    const Elemental::Plane* plane = &(*m_planes)[branch->m_plane];
    const Vec3& middle = (const Vec3&)m_ball;
    const Vec3& normal = plane->GetNormal();
    float distance = normal.x * middle.x + normal.y * middle.y + normal.z * middle.z + plane->m_distance;
    if (distance > m_ball.w)
        distance = distance - m_ball.w;
    else if (distance < -m_ball.w)
        distance = m_ball.w + distance;
    else
        distance = g_zero;
    if (distance < -m_tolerance)
    {
        if (distance > m_nearest.m_distance)
        {
            m_nearest.GetNormal() = plane->GetNormal();
            m_nearest.m_distance = distance;
        }
        CollectBehind(sectors, branch);
    }
    else if (distance > m_tolerance)
    {
        if (-distance > m_nearest.m_distance)
        {
            m_nearest.m_x = -plane->m_x;
            m_nearest.m_y = -plane->m_y;
            m_nearest.m_z = -plane->m_z;
            m_nearest.m_distance = -distance;
        }
        CollectInFront(sectors, branch);
    }
    else
    {
        CollectBehind(sectors, branch);
        CollectInFront(sectors, branch);
    }
}

__forceinline void BSPBoxQuery::CollectBehind(ArrayList<unsigned short>& sectors, const BSPTree::Branch* branch)
{
    if (branch->m_behind <= 0)
    {
        m_nearest.m_distance = -m_nearest.m_distance;
        m_last = branch;
        sectors.Add(-branch->m_behind);
    }
    else
        CollectSectors(sectors, &(*m_branches)[branch->m_behind]);
}
__forceinline void BSPBoxQuery::CollectInFront(ArrayList<unsigned short>& sectors, const BSPTree::Branch* branch)
{
    if (branch->m_inFront <= 0)
    {
        m_nearest.m_distance = -m_nearest.m_distance;
        m_last = branch;
        sectors.Add(-branch->m_inFront);
    }
    else
        CollectSectors(sectors, &(*m_branches)[branch->m_inFront]);
}

// The numbers of all sectors that the box touches.
// FUNCTION: 004fa4d0 ?CollectSectors@BSPBoxQuery@Adept@@QAEXAAV?$ArrayList@G@@PBUBranch@BSPTree@2@@Z
void BSPBoxQuery::CollectSectors(ArrayList<unsigned short>& sectors, const BSPTree::Branch* branch)
{
    const Elemental::Plane* plane = &(*m_planes)[branch->m_plane];
    float distance = plane->GetDistanceToBox(m_box);
    if (distance < -m_tolerance)
    {
        if (distance > m_nearest.m_distance)
        {
            m_nearest.m_x = plane->m_x;
            m_nearest.m_y = plane->m_y;
            m_nearest.m_z = plane->m_z;
            m_nearest.m_distance = distance;
        }
        CollectBehind(sectors, branch);
    }
    else if (distance > m_tolerance)
    {
        if (-distance > m_nearest.m_distance)
        {
            m_nearest.m_x = -plane->m_x;
            m_nearest.m_y = -plane->m_y;
            m_nearest.m_z = -plane->m_z;
            m_nearest.m_distance = -distance;
        }
        CollectInFront(sectors, branch);
    }
    else
    {
        CollectBehind(sectors, branch);
        CollectInFront(sectors, branch);
    }
}
}

// What cl writes here besides.
// INLINE: 004f8890 ??A?$Array@UBranch@BSPTree@Adept@@@@QBEABUBranch@BSPTree@Adept@@H@Z
// INSTANTIATE: template int ArrayList<unsigned short>::Add(const unsigned short&);
// INLINE: 004f9f30 ?Add@?$ArrayList@G@@QAEHABG@Z
