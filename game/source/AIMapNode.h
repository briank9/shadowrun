// A place on the AI map that the characters go through on a long way, with its links to other ones. Only what the files here use so far.
#pragma once

#include "AIMap.h"
#include "ColoredPoint.h"
#include "Stream.h"
#include <vector>

class TextLines;

namespace gaia
{
class AIMapGrid;
struct CompassDirection;
struct PathPoint;
struct PathStep;

// Which kinds of links AIMapNode::Draw shows besides the ways on foot. The name is ours.
struct AIMapDrawFlags
{
    bool ShowsJumps() const { return m_showsJumps; }
    bool ShowsSecondJumps() const { return m_showsSecondJumps; }
    bool ShowsStretches() const { return m_showsStretches; }

    unsigned m_showsJumps       : 1;
    unsigned m_showsSecondJumps : 1;
    unsigned m_showsStretches   : 1;
};

class AIMapNode
{
public:
    static AIMapNode* FromId(int id);                                  // 0x005eab80

    AIMapNode() throw();                                               // 0x005ec0c0
    AIMapNode& operator=(const AIMapNode& other);                      // 0x005ec190

    // Finds the ways to the other nodes.
    void MakeLinks(AIMapGrid* grid);                                   // 0x005ee850

    void Load(IO::Stream* stream);                                     // 0x005ec940
    void Save(IO::Stream* stream);                                     // 0x005ea940
    bool Read(TextLines* text, int* line);                             // 0x005eca80
    void Write(TextLines* text, int* line);                            // 0x005eaa80

    void Draw(AIMapGrid* grid, ColoredPoints* lines, const AIMapDrawFlags* flags);   // 0x005ed0f0

    void TurnOff() { m_isOff = true; }

    // The ways that need no search: to a node of another grid, by a jump, by the second kind of jump, and over a free stretch. For each
    // the largest kind of the obstacles on it, and what it costs because of the cover at its end; side: see AICoverRating::Side.
    int   GetOtherGridObstacles(const AIMap::PositionList* obstacles, int i, const AIMap::Cell& to);   // 0x005eafb0
    float GetOtherGridCoverCost(const CompassDirection& direction, const int& side, int i);   // 0x005eb1c0
    int   GetJumpObstacles(const AIMap::PositionList* obstacles, int i, const AIMap::Cell& to);   // 0x005eb2a0
    float GetJumpCoverCost(const CompassDirection& direction, const int& side, int i);   // 0x005eb4b0
    int   GetSecondJumpObstacles(const AIMap::PositionList* obstacles, int i, const AIMap::Cell& to);   // 0x005eb590
    float GetSecondJumpCoverCost(const CompassDirection& direction, const int& side, int i);   // 0x005eb7a0
    int   GetStretchObstacles(const AIMap::PositionList* obstacles, int i, const AIMap::Cell& to);   // 0x005eb980
    float GetStretchCoverCost(const CompassDirection& direction, const int& side, int i);   // 0x005ebb90
    // The same for a way on foot.
    int   GetLinkObstacles(const AIMap::PositionList* obstacles, int i, const AIMap::Cell* from);   // 0x005ea900
    float GetLinkCoverCost(const CompassDirection& direction, const int& side, int i);   // 0x005ea920

    // A way on foot to another node. The name is a guess.
    struct Link
    {
        Link()                                                         // 0x005ebe00
        {
            m_node = -1;
            m_length = 0.0f;
        }
        // INLINE: 00596a00 ??1Link@AIMapNode@gaia@@QAE@XZ
        ~Link() {}
        int   GetNode() const { return m_node; }                       // 0x005e9f70
        float GetLength() const { return m_length; }                   // 0x005e9f80
        bool  HasCells() const { return m_cells.size() != 0; }         // 0x005eae00
        // Adds the cells to a list, without marks.
        void AddCellsTo(std::vector<PathStep>* steps) const;           // 0x005efb10

        // Takes the cells of a path and puts more cells between those that are far apart.
        void Set(AIMapGrid* grid, int node, const std::vector<PathPoint, GaiaAllocator<PathPoint> >& path);   // 0x005ee1e0
        int   GetObstacles(const AIMap::PositionList* obstacles, const AIMap::Cell* from);   // 0x005ea3d0
        float GetCoverCost(const CompassDirection& direction, const int& side);   // 0x005ea660
        void Load(IO::Stream* stream);                                 // 0x005ec7b0
        void Save(IO::Stream* stream);                                 // 0x005ea7e0
        bool Read(TextLines* text, int* line);                         // 0x005ec860
        void Write(TextLines* text, int* line);                        // 0x005ea860
        void Draw(AIMapGrid* grid, ColoredPoints* lines, const AIMap::Cell* from);   // 0x005eced0

        int                   m_node;                                  // +0x00  -1: none
        float                 m_length;                                // +0x04  parts of kind kUnknownFF1 count twice
        std::vector<unsigned> m_cells;                                 // +0x08  packed, without the start; at most 6
    };

    int      m_id;                                                     // +0x000
    unsigned m_cell;                                                   // +0x004  packed, see UnpackCell
    Link     m_links[10];                                              // +0x008  0-7: one for each direction, 8: steeply up, 9: steeply down
    int      m_otherGrids[3];                                          // +0x0f8  nodes of other grids that lie close by
    int      m_jumps[6];                                               // +0x104  nodes that a jump or a drop reaches
    int      m_secondJumps[10];                                        // +0x11c  nodes that the second kind of jump reaches
    int      m_stretches[6];                                           // +0x144  nodes at the end of a free stretch; the name is a guess
    bool     m_isOff;                                                  // +0x15c  not connected to the rest

private:
    static void UnpackNodeCell(unsigned id, AIMap::Cell* cell);
    bool AddSecondJump(AIMapGrid* grid, const AIMap::Cell& from, int node, int i);   // 0x005eae30
};
void UnpackCell(unsigned key, AIMap::Cell* cell);                      // 0x005e8da0
void UnpackCellNumbers(unsigned key, AIMap::Cell* cell);               // 0x005e8cd0  without its place
unsigned PackCell(const AIMap::Cell* cell);                                // 0x005e8cb0
int  MakeNodeId(int size, int room, int i);                            // 0x005e9cf0
}
