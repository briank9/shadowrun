// The map on which the AI looks for its ways. Only what the files here use so far.
#pragma once

#include "GameMath.h"
#include "GaiaHeap.h"
#include "TeamId.h"
#include <vector>

namespace gaia
{
class AreaOfOperation;

class AIMap
{
public:
    // A place on the map.
    struct Cell
    {
        Cell();                                                        // 0x005e6e40
        bool IsValid() const { return m_index != -1; }

        int  m_grid;                                                   // +0x00
        int  m_index;                                                  // +0x04
        int  m_unknown08[3];                                           // +0x08
        Vec3 m_place;                                                  // +0x14
    };

    // Each grid is for characters of some sizes.
    struct Grid
    {
        char  m_unknown00[0x28];                                       // +0x00
        float m_radius;                                                // +0x28
        char  m_unknown2C[0x30];                                       // +0x2c
    };

    class Data
    {
    public:
        // INLINE: 005be950 ?GetGrid@Data@AIMap@gaia@@QAEPAUGrid@23@H@Z
        // INSTANTIATE: gaia::AIMap::Grid* (gaia::AIMap::Data::*g_getGrid)(int) = &gaia::AIMap::Data::GetGrid;
        Grid* GetGrid(int size)
        {
            int index;
            if (size == 1 || size == 4 || size == 3)
                index = 1;
            else
                index = 0;
            return &m_grids[index];
        }
        bool CanJump(const Vec3& from, const Vec3& to, int size, int unknown1, int unknown2, int unknown3, int unknown4, int unknown5);   // 0x00594730
        bool CanDropDown(const Vec3& from, const Vec3& to, int size, const float* radius, int unknown);   // 0x005949b0
        bool FindStandingPlaceNear(const Vec3& place, int size, Cell* cell, int unknown1, int unknown2);   // 0x00594c20
        bool IsPlaceUsable(const Vec3& place, int size);               // 0x00595cf0
        // The name is a guess: whether the place can be seen from the position, or is reached.
        bool IsPlaceReached(const Vec3& position, const Vec3& place, int unknown1, int unknown2);   // 0x00595c60
        Vec3 GetNearestNode(AreaOfOperation* area, const Vec3& place, int size);   // 0x00595db0

    private:
        char m_unknown00[0x40];                                        // +0x00
        Grid m_grids[2];                                               // +0x40
    };

    // A place that the paths have to keep away from, or prefer.
    class PositionInfo
    {
    public:
        // What it says beyond the circle. Nothing here makes one.
        struct __declspec(align(16)) Shape
        {
            float m_unknown00[11];                                     // +0x00
        };

        PositionInfo(const Vec3& place, float radius, int kind) : m_team(0xff)
        {
            m_place = place;
            m_radius = radius;
            m_kind = kind;
            m_shape = 0;
            m_unknown1C = 0;
        }
        PositionInfo(const PositionInfo& other) : m_team(0xff)
        {
            m_shape = 0;
            *this = other;
        }
        virtual ~PositionInfo();                                       // 0x005e6e10
        PositionInfo& operator=(const PositionInfo& other);            // 0x005e7470

    private:
        Shape* m_shape;                                                // +0x04
        Vec3   m_place;                                                // +0x08
        float  m_radius;                                               // +0x14
        int    m_kind;                                                 // +0x18
        short  m_unknown1C;                                            // +0x1c
        TeamId m_team;                                                 // +0x20
    };
    class PositionList
    {
    public:
        PositionList() : m_unknown10(0), m_unknown14(0) {}
        ~PositionList() {}
        void Add(const PositionInfo& position) { m_positions.push_back(position); }

    private:
        std::vector<PositionInfo, GaiaAllocator<PositionInfo> > m_positions;   // +0x00
        int                                                     m_unknown10;   // +0x10
        int                                                     m_unknown14;   // +0x14
    };

    // Whether there is a grid for the size.
    bool HasGrid(int size);                                            // 0x00594550
    Data* GetData() const { return m_data; }

private:
    Data* m_data;                                                      // +0x00
};
}
