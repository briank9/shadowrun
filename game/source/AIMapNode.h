// A place on the AI map that the characters go through on a long way, with its links to other ones. Only what the files here use so far.
#pragma once

#include "AIMap.h"
#include "Stream.h"

class TextLines;

namespace gaia
{
class AIMapGrid;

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

    void TurnOff() { m_isOff = true; }

    // A way to another node. The name is a guess.
    struct Link
    {
        ~Link();                                                       // 0x00596a00

        int m_unknown00[6];                                            // +0x00
    };

    int      m_id;                                                     // +0x000
    unsigned m_cell;                                                   // +0x004  packed, see UnpackCell
    Link     m_links[10];                                              // +0x008
    int      m_otherGrids[3];                                          // +0x0f8  nodes of other grids that lie close by
    int      m_unknown104[22];                                         // +0x104
    bool     m_isOff;                                                  // +0x15c  not connected to the rest
};
void UnpackCell(unsigned key, AIMap::Cell* cell);                      // 0x005e8da0
void UnpackCellNumbers(unsigned key, AIMap::Cell* cell);               // 0x005e8cd0  without its place
unsigned PackCell(const AIMap::Cell* cell);                                // 0x005e8cb0
int  MakeNodeId(int size, int room, int i);                            // 0x005e9cf0
}
