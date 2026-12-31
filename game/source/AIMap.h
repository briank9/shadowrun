// The map on which the AI looks for its ways. Only what the files here use so far.
#pragma once

#include "GameMath.h"
#include "GaiaHeap.h"
#include "OrientedBox.h"
#include "TeamId.h"
#include <vector>

namespace gaia
{
class AIMap_Data;
class AreaOfOperation;
class SearchRequest;

class AIMap
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_gameHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    AIMap();                                                           // 0x005d86b0
    ~AIMap();                                                          // 0x005d87a0

    // A place on the map.
    struct Cell
    {
        Cell();                                                        // 0x005e6e40
        // The same code as operator=, so the linker kept only one of them.
        Cell(const Cell& other);                                       // 0x005e6eb0
        Cell& operator=(const Cell& other);                            // 0x005e6eb0
        bool Equals(const Cell& other) const;                          // 0x005e6d50
        bool operator!=(const Cell& other) const;                      // 0x005e6d90
        // Without the size: all four numbers have to be smaller. Nobody calls it.
        bool IsSmaller(const Cell& other) const;                       // 0x005e6dd0
        // With room -1 it becomes g_noCell at the place.
        void Set(const Vec3& place, int grid, int room, int area, int block, int cell);   // 0x005e7570
        bool IsValid() const { return m_index != -1; }

        int  m_grid;                                                   // +0x00  0 or 1, see AIMap_Data::m_grids
        int  m_index;                                                  // +0x04  the room; -1: no cell
        int  m_area;                                                   // +0x08
        int  m_block;                                                  // +0x0c  of the 16 of the area
        int  m_cell;                                                   // +0x10  of the 16 of the block
        Vec3 m_place;                                                  // +0x14
    };

    typedef AIMap_Data Data;

    // Looks for a path, see AISearch.h.
    class PathFinder;
    class PathRequest;

    // A place that the paths have to keep away from, or prefer.
    class PositionInfo
    {
    public:
        PositionInfo();                                                // 0x005f9ce0
        PositionInfo(const Vec3& place, float radius, int kind) : m_team(0xff)
        {
            m_place = place;
            m_radius = radius;
            m_kind = kind;
            m_shape = 0;
            m_object = 0;
        }
        // ORIGINAL BUG: it does not use the team, the circle counts for all.
        // 0x00598a20
        PositionInfo(const Vec3& place, float radius, int kind, const TeamId& team) : m_team(0xff)
        {
            m_place = place;
            m_radius = radius;
            m_kind = kind;
            m_shape = 0;
            m_object = 0;
        }
        // Around an object. Only a box with three long sides, seen from the size of its ball, is noted as a ball alone.
        PositionInfo(const OrientedBox& box, int kind, const TeamId& team, unsigned short object);   // 0x005e70c0
        PositionInfo(const PositionInfo& other) : m_team(0xff)
        {
            m_shape = 0;
            *this = other;
        }
        virtual ~PositionInfo();                                       // 0x005e6e10
        PositionInfo& operator=(const PositionInfo& other);            // 0x005e7470
        unsigned short GetObject() const { return m_object; }
        const Vec3& GetPlace() const { return m_place; }
        // That of the shape, when there is one.
        Vec3 GetShapePlace() const { return m_shape ? m_shape->center : m_place; }
        const TeamId& GetTeam() const { return m_team; }
        int GetKind() const { return m_kind; }
        bool Overlaps(const PositionInfo& other) const;                // 0x005e7230

    private:
        OrientedBox* m_shape;                                          // +0x04  0: only the ball
        Vec3   m_place;                                                // +0x08
        float  m_radius;                                               // +0x14
        int    m_kind;                                                 // +0x18
        unsigned short m_object;                                       // +0x1c  its place in the handle table, 0: none
        TeamId m_team;                                                 // +0x20
    };
    // Which grid of the map is for an object. Most functions here get it as an int; the exe loads it like a structure. The names are ours.
    struct ObjectSize
    {
        int m_value;
    };
    static const ObjectSize& AsObjectSize(const int& size) { return (const ObjectSize&)size; }
    class PositionList
    {
    public:
        PositionList() : m_unknown10(0), m_unknown14(0) {}
        ~PositionList() {}
        void operator=(const PositionList& other);                     // 0x005fbfd0
        void Add(const PositionInfo& position) { m_positions.push_back(position); }
        void Clear() { m_positions.clear(); }
        int GetSize() const { return m_positions.size(); }
        const PositionInfo& operator[](int i) const { return m_positions[i]; }
        typedef std::vector<PositionInfo, GaiaAllocator<PositionInfo> > Positions;
        const Positions& GetPositions() const { return m_positions; }
        void Reserve(int number) { m_positions.reserve(number); }
        // Goes through the list without its limits at hand, as sr::WalkableList::Walk.
        class Walk
        {
        public:
            Walk(PositionList* list)
            {
                m_list = &list->m_positions;
                m_current = m_list->begin();
                m_end = m_list->end();
            }
            bool IsAtEnd() const { return m_current == m_end; }
            Walk& Next()
            {
                ++m_current;
                return *this;
            }
            const PositionInfo& Get() const { return *m_current; }

        private:
            Positions*          m_list;                                // +0x00
            Positions::iterator m_current;                             // +0x04
            Positions::iterator m_end;                                 // +0x08
        };
        Walk GetWalk() { return Walk(this); }
        // The one that belongs to the object.
        __forceinline void Remove(unsigned short object)
        {
            Positions::iterator i = m_positions.begin();
            while (i != m_positions.end())
            {
                PositionInfo position(*i);
                if (position.GetObject() == object)
                {
                    m_positions.erase(i);
                    return;
                }
                ++i;
            }
        }

    private:
        Positions m_positions;                                         // +0x00
        int       m_unknown10;                                         // +0x10
        int       m_unknown14;                                         // +0x14
    };

    // Whether there is a grid for the size.
    bool HasGrid(int size);                                            // 0x00594550
    // Loads the map of the present level.
    void Load();                                                       // 0x005d8810
    Data* GetData() const { return m_data; }

    // Finds the room and in it the cell at the place.
    static void FindCell(const Vec3& place, Cell* cell, int size);     // 0x005dc540
    // The room that contains the place, or -1.
    static unsigned FindRoom(const Vec3& place, int size);

private:
    friend class SearchRequest;

    Data* m_data;                                                      // +0x00
    char  m_unknown04;                                                 // +0x04
    bool  m_unknown05;                                                 // +0x05
    bool  m_unknown06;                                                 // +0x06
    bool  m_unknown07;                                                 // +0x07
    bool  m_unknown08;                                                 // +0x08
    bool  m_unknown09;                                                 // +0x09
    bool  m_unknown0A;                                                 // +0x0a
};
}

#include "AIMapData.h"
