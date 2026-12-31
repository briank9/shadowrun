// The grid of one room of the AI map. AIMapData.h includes it, because the map holds its grids by value; use that one.
#pragma once

#include "Array.h"
#include "ColoredPoint.h"

namespace gaia
{
// The grid is a box of areas, 16 cells long and wide and one layer high. Each area is only a number, because equal ones are stored once.
class AIMapGrid
{
public:
    // INLINE: 00596e90 ??0AIMapGrid@gaia@@QAE@XZ
    AIMapGrid()
    {
        m_room = -1;
        m_numX = 0;
        m_numLayers = 0;
        m_numZ = 0;
    }
    ~AIMapGrid();                                                      // 0x005dfe10
    AIMapGrid& operator=(const AIMapGrid& other);                      // 0x005e1b50

    // The size comes from the box of the room.
    void Init(int room, int size);                                     // 0x005da100
    int  Load(IO::Stream* stream);                                     // 0x005e01b0
    void Save(IO::Stream* stream);                                     // 0x005db4b0
    bool Read(TextLines* text, int* line);                             // 0x005e05f0
    void Write(TextLines* text, int* line);                            // 0x005db5d0
    void UpdateCellSize();                                             // 0x005d9a00

    int  GetArea(int i) const { return m_areas[i]; }
    // INLINE: 005d9f10 ?GetCoverRating@AIMapGrid@gaia@@QBEHH@Z
    int  GetCoverRating(int i) const { return m_coverRatings[i]; }
    bool HasArea(int number);                                          // 0x005d9a80
    bool HasCoverRating(int number);                                   // 0x005d9ac0
    int  GetRoomNumber() const { return m_room; }
    int  GetNumber(int x, int z, int layer) const { return (m_numZ * layer + z) * m_numX + x; }
    int  GetAreaIndex(int x, int layer, int z);                        // 0x005d9170  -1 outside
    // The same, built into the function that calls it.
    int  FindArea(int x, int layer, int z) const
    {
        if (x < m_numX && x >= 0 && layer < m_numLayers && layer >= 0 && z < m_numZ && z >= 0)
            return x + m_numX * m_numZ * layer + m_numX * z;
        return -1;
    }
    void GetAreaPlace(int area, int* x, int* layer, int* z);           // 0x005d9800
    // Whether the place is in the room of this grid.
    bool Contains(const Vec3& place);                                  // 0x005d9140

    void BlockCell(const AIMap::Cell* cell);                           // 0x005da1f0
    void SetCellCode(const AIMap::Cell* cell, int code);               // 0x005da2d0
    void ClearCellMarks(const AIMap::Cell* cell);                      // 0x005da3a0
    // With the place of its centre.
    void GetCell(int area, int block, int cell, AIMap::Cell* result);  // 0x005da4a0
    // layer: 0 the layer below, 1 the same, 2 the one above. Direction 8 goes to no side.
    bool GetNeighbour(const AIMap::Cell* cell, AIMap::Cell* neighbour, int direction, int layer);   // 0x005da6c0
    // The first cell of the next block.
    bool GetNeighbourBlock(const AIMap::Cell* cell, AIMap::Cell* neighbour, int direction, int layer);   // 0x005da810
    bool MovePoint(const Vec3* from, Vec3* to, int direction, int layer);   // 0x005d9b00
    unsigned char IsCellUsable(const AIMap::Cell* cell);               // 0x005da8e0
    bool CheckCell(const AIMap::Cell* cell, int code, const PathFlags& flags);   // 0x005daa10
    int  GetCellCode(const AIMap::Cell* cell);                         // 0x005daa60
    bool IsInRoom(const Vec3& place);                                  // 0x005daab0  the third list of boxes of the room
    bool HasCover(const AIMap::Cell* cell, const Vec3& from, int* isLow);   // 0x005daad0
    bool IsLedgeNear(const AIMap::Cell* cell, CompassDirection direction);   // 0x005dabf0
    bool HasEnoughNeighbours(const AIMap::Cell& cell);                 // 0x005dace0
    void GetAreaCorner(int x, int layer, int z, Vec3* corner);         // 0x005daf00
    void GetAreaCenter(int x, int layer, int z, Vec3* center);         // 0x005dafd0
    AIMap::Cell GetNearestNodeCell(const Vec3* place);                 // 0x005db110
    void LinkToOtherGrids();                                           // 0x005db210
    bool CheckNodeCell(AIMapNode* node, int code, AIMap::Cell* cell);   // 0x005db430

    void FindCellAt(const Vec3& place, AIMap::Cell* cell, bool centers);   // 0x005db8f0
    bool FindStandingLayer(const AIMap::Cell* cell, AIMap::Cell* found, bool unknown, bool centers);   // 0x005dbb80
    bool FindStandingCellNear(const AIMap::Cell* cell, AIMap::Cell* found, bool centers, bool unknown);   // 0x005dbd00
    bool FindOpenCellNear(const AIMap::Cell* cell, AIMap::Cell* found);   // 0x005dc050
    bool CanStep(const AIMap::Cell* cell, AIMap::Cell* neighbour, int direction, int layer);   // 0x005dc230
    bool FindNextCell(const AIMap::Cell* cell, AIMap::Cell* next, int direction);   // 0x005dc370
    bool CheckCellAt(const Vec3& place, int code, const PathFlags& flags);   // 0x005dc440
    bool IsAtEdge(const AIMap::Cell* cell, int direction);             // 0x005dc4b0
    void UpdateAreas();                                                // 0x005dc7f0
    bool ChangeAreas(const Vec3* from, bool isFlying);                   // 0x005dca00
    bool RateCover();                                                  // 0x005dccb0
    bool FindCellInOtherGrid(int area, int block, int* cell);          // 0x005dcf70
    void PickRandomCellAround(const AIMap::Cell* cell, float distance, AIMap::Cell* found);   // 0x005dd310
    bool StepToNeighbour(const Vec3* from, Vec3* to, int direction, int layer);   // 0x005dd520
    bool TraceJump(const AIMap::Cell* from, const Vec3& velocity, Array<Vec3>* points, float duration);   // 0x005dd5e0
    bool TraceSecondJump(const AIMap::Cell* from, const Vec3& velocity, Array<Vec3>* points, float duration);   // 0x005ddbe0
    bool CanCrossStraight(const AIMap::Cell* from, const AIMap::Cell* to, const FloatRange& range, const float& height);   // 0x005de1d0
    bool IsWayFree(const AIMap::Cell* cell, Yaw yaw, float distance);   // 0x005de560
    bool CanJump(const AIMap::Cell* from, const AIMap::Cell* to, const FloatRange& range, const float& height, float* distance, float* rise,
                 Array<Vec3>* points);                                 // 0x005de8f0
    bool CanJumpOnGrid(const AIMap::Cell* from, const AIMap::Cell* to, const FloatRange& range, const float& height, float maxFall,
                       Array<Vec3>* points);                           // 0x005ded50
    bool CanSecondJump(const AIMap::Cell* from, const AIMap::Cell* to, const FloatRange& range, const float& height, Array<Vec3>* points);   // 0x005df1b0
    void SortNodes();                                                  // 0x005df830
    // Makes the nodes when the zones are ready, and joins or closes the zones that belong together or cannot be reached.
    bool MakeNodes();                                                  // 0x005e5ca0
    int  FindNearestNode(AreaOfOperation* area, const Vec3& place, int size);   // 0x005dfee0
    void FindNearestNodes(const AIMap::Cell* cell, std::vector<int>& nodes, int count, float maxDistance);   // 0x005e0c70
    bool CanWalkStraight(const AIMap::Cell* from, const AIMap::Cell* to, const AIMap::PositionList* obstacles);   // 0x005e1de0
    bool CanReach(const AIMap::Cell* from, const AIMap::Cell* to, const FloatRange& range, const float& unknown);   // 0x005e2930
    bool FindJumpPoints(const AIMap::Cell* from, const AIMap::Cell* to, const FloatRange& range, const float& height, float maxFall,
                        Array<Vec3>* points, Vec3& start, Vec3& end);  // 0x005e2d30
    bool GetDropPath(const AIMap::Cell* before, const AIMap::Cell* from, const AIMap::Cell* to, float maxDrop, Array<Vec3>* points);   // 0x005e36f0
    bool FindFreeStretch(const AIMap::Cell* from, const AIMap::Cell* to, const FloatRange& range, const float& height, Vec3& start,
                         Vec3& end);                                   // 0x005e3f10
    bool IsStraightWayFree(const AIMap::Cell* from, const AIMap::Cell* to, const AIMap::PositionList* obstacles);   // 0x005e4600
    int  FindReachableNode(const AIMap::Cell& cell, int code, const AIMap::PositionList* obstacles, bool* isReached,
                           bool all);                                  // 0x005e4e70
    int  AddNode(int area, int block, int cell, bool always);          // 0x005e54b0
    bool CanDropDown(const AIMap::Cell* from, const AIMap::Cell* to, float maxDrop, Array<Vec3>* points);   // 0x005e57d0
    void DrawDrop(const AIMap::Cell* from, const AIMap::Cell* to, const Array<Vec3>* points, ColoredPoints* lines);   // 0x005e1160
    void DrawJump(const AIMap::Cell* from, const AIMap::Cell* to, const Array<Vec3>* points, ColoredPoints* lines, const Vec3* start,
                  const Vec3* end);                                    // 0x005e12b0
    void DrawWay(const AIMap::Cell* from, const AIMap::Cell* to, const Array<Vec3>* points, ColoredPoints* lines);   // 0x005e15f0
    void DrawSecondJump(const AIMap::Cell* from, const AIMap::Cell* to, const Array<Vec3>* points, ColoredPoints* lines);   // 0x005e1800

    float GetCellSize() const { return m_cellSize; }
    float GetHeightStep() const { return m_heightStep; }

private:
    friend class AIMapNode;
    friend struct AIMapAreaWalk;
    friend struct AIMapArea::Block;
    friend struct PlaceRating;

    __forceinline int GetSizeIndex() const { return m_size == 1 || m_size == 4 || m_size == 3 ? 1 : 0; }
    bool CheckPart(int area, int block, int cell, int code, const PathFlags& flags) const;
    AIMapArea& LookUpArea(int i) const;
    AIMapArea& LookUpAreaOf(const AIMap::Cell& cell) const;
    AIMapArea::Block& LookUpBlock(const AIMap::Cell& cell) const;

    int                          m_room;                               // +0x00
    int                          m_size;                               // +0x04  the kind of character
    float                        m_layerHeight;                        // +0x08
    float                        m_cellSize;                           // +0x0c  a cell is as long as it is wide
    float                        m_heightStep;                         // +0x10  a height in a cell is a number of these
    int                          m_numX;                               // +0x14  areas
    int                          m_numLayers;                          // +0x18
    int                          m_numZ;                               // +0x1c
    GaiaArray<short>             m_areas;                              // +0x20  numbers in AIMap_Data::m_areas
    GaiaArray<short>             m_coverRatings;                       // +0x28  in AIMap_Data::m_coverRatings, -1: none
    GaiaArray<AIMapNode>         m_nodes;                              // +0x30
    // The numbers of the nodes in each group of three layers, so that they are found faster.
    GaiaArray<Array<short> >     m_nodeGroups;                         // +0x38
};

// A walk through all areas that a box touches.
struct AIMapAreaWalk
{
    AIMapAreaWalk() : m_grid(0) {}
    void Begin(AIMapGrid* grid, int area, const OrientedBox& box);     // 0x005d9f20
    // All areas around one, up to a distance.
    void Begin(AIMapGrid* grid, int area, float distance);             // 0x005d9870
    int  Next();                                                       // 0x005d9920  -1 at the end
    int  GetStartX() const { return m_centerX - m_radiusX; }
    int  GetEndX() const { return m_centerX + m_radiusX; }
    int  GetStartLayer() const { return m_centerLayer - m_radiusLayer; }
    int  GetEndLayer() const { return m_centerLayer + m_radiusLayer; }
    int  GetStartZ() const { return m_centerZ - m_radiusZ; }
    int  GetEndZ() const { return m_centerZ + m_radiusZ; }

    AIMapGrid* m_grid;                                                 // +0x00
    int        m_radiusX;                                              // +0x04  in areas
    int        m_radiusLayer;                                          // +0x08
    int        m_radiusZ;                                              // +0x0c
    int        m_centerX;                                              // +0x10
    int        m_centerLayer;                                          // +0x14
    int        m_centerZ;                                              // +0x18
    int        m_placeX;                                               // +0x1c
    int        m_placeLayer;                                           // +0x20
    int        m_placeZ;                                               // +0x24
};
}
