// The AI map of a level as it stands in the files: for each of two kinds of characters a grid of cells for every room.
#pragma once

#include "AIMap.h"
#include "AIMapSettings.h"
#include "AIRoom.h"
#include "GaiaArray.h"
#include "Node.h"
#include "SharedWString.h"

class TextLines;
class hkSimpleShapePhantom;

struct FloatRange;

namespace gaia
{
struct PathFlags;

class MovePoint;

// One of the eight directions in which a cell has a neighbour.
struct CompassDirection
{
    CompassDirection() : m_value(0) {}
    CompassDirection(const Angles& angles) : m_value(0) { Set(angles, 0); }
    // When the angle is close to the border between two directions, the second one gets the other.
    void Set(const Angles& angles, CompassDirection* second);          // 0x005efdb0

    int m_value;                                                       // +0x00
};

// An angle around the vertical axis.
struct Yaw
{
    // INLINE: 005940d0 ??0Yaw@gaia@@QAE@ABM@Z
    Yaw(const float& value) : m_value(value) {}

    float m_value;                                                     // +0x00
};

// The grid of one room. Most functions are not in the files here yet.
class AIMapGrid
{
public:
    // INLINE: 00596e90 ??0AIMapGrid@gaia@@QAE@XZ
    AIMapGrid()
    {
        m_areas = 0;
        m_unknown24 = 0;
        m_unknown28 = 0;
        m_unknown2C = 0;
        m_unknown30 = 0;
        m_unknown34 = 0;
        m_unknown38 = 0;
        m_unknown3C = 0;
        m_index = -1;
        m_unknown14 = 0;
        m_unknown18 = 0;
        m_unknown1C = 0;
    }
    ~AIMapGrid();                                                      // 0x005dfe10
    AIMapGrid& operator=(const AIMapGrid& other);                      // 0x005e1b50

    int  Load(IO::Stream* stream);                                     // 0x005e01b0
    void Save(IO::Stream* stream);                                     // 0x005db4b0
    void Read(TextLines* text, int* line);                             // 0x005e05f0
    void Write(TextLines* text, int* line);                            // 0x005db5d0
    void UpdateCellSize();                                             // 0x005d9a00

    void SetCellCode(const AIMap::Cell* cell, int code);               // 0x005da2d0
    void ClearCellMarks(const AIMap::Cell* cell);                      // 0x005da3a0
    bool GetNeighbour(const AIMap::Cell* cell, int direction, AIMap::Cell* neighbour, int unknown);   // 0x005da6c0
    bool IsCellUsable(const AIMap::Cell* cell);                        // 0x005da8e0
    bool CheckCell(const AIMap::Cell* cell, int marks, const PathFlags& flags);   // 0x005daa10
    bool HasCover(const AIMap::Cell* cell, const Vec3& from, int unknown);   // 0x005daad0
    bool IsLedgeNear(const AIMap::Cell* cell, CompassDirection direction);   // 0x005dabf0
    bool FindStandingLayer(const AIMap::Cell* cell, AIMap::Cell* found, int unknown1, int unknown2);   // 0x005dbb80
    bool FindStandingCellNear(const AIMap::Cell* cell, AIMap::Cell* found, int unknown1, int unknown2);   // 0x005dbd00
    bool FindOpenCellNear(const AIMap::Cell* cell, AIMap::Cell* found);   // 0x005dc050
    bool CanStep(const AIMap::Cell* cell, int direction, int unknown1, int unknown2);   // 0x005dc230
    bool IsAtEdge(const AIMap::Cell* cell, int direction);             // 0x005dc4b0
    void PickRandomCellAround(const AIMap::Cell* cell, float distance, AIMap::Cell* found);   // 0x005dd310
    bool IsWayFree(const AIMap::Cell* cell, Yaw direction, float distance);   // 0x005de560
    bool CanJump(const AIMap::Cell* from, const AIMap::Cell* to, int unknown1, int unknown2, int unknown3, int unknown4, int unknown5);   // 0x005de8f0
    bool CanJumpOnGrid(const AIMap::Cell* from, const AIMap::Cell* to, int unknown1, int unknown2, float maxFall, int unknown3);   // 0x005ded50
    bool CanSecondJump(const AIMap::Cell* from, const AIMap::Cell* to, int unknown1, int unknown2, int unknown3);   // 0x005df1b0
    int  FindNearestNode(AreaOfOperation* area, const Vec3& place, int size);   // 0x005dfee0
    bool CanWalkStraight(const AIMap::Cell* from, const AIMap::Cell* to, int unknown);   // 0x005e1de0
    bool CanReach(const AIMap::Cell* from, const AIMap::Cell* to, const FloatRange& range, const float& unknown);   // 0x005e2930
    bool FindJumpPoints(const AIMap::Cell* from, const AIMap::Cell* to, int unknown1, int unknown2, float unknown3, int unknown4, int unknown5, int unknown6);   // 0x005e2d30
    bool FindFreeStretch(const AIMap::Cell* from, const AIMap::Cell* to, int unknown1, int unknown2, int unknown3, int unknown4);   // 0x005e3f10
    bool IsStraightWayFree(const AIMap::Cell* from, const AIMap::Cell* to, int unknown);   // 0x005e4600
    bool CanDropDown(const AIMap::Cell* from, const AIMap::Cell* to, float radius, int unknown);   // 0x005e57d0

    int GetArea(int i) const { return m_areas[i]; }

private:
    int    m_index;                                                    // +0x00  the name is a guess
    char   m_unknown04[0x10];                                          // +0x04
    int    m_unknown14;                                                // +0x14
    int    m_unknown18;                                                // +0x18
    int    m_unknown1C;                                                // +0x1c
    short* m_areas;                                                    // +0x20  numbers in AIMap_Data::m_areas
    int    m_unknown24;                                                // +0x24
    int    m_unknown28;                                                // +0x28
    int    m_unknown2C;                                                // +0x2c
    char*  m_unknown30;                                                // +0x30  entries of 0x160 bytes
    int    m_unknown34;                                                // +0x34
    int    m_unknown38;                                                // +0x38
    int    m_unknown3C;                                                // +0x3c
};

// 16 blocks of 16 cells. Equal areas are stored only once.
class AIMapArea
{
public:
    // The zone codes of the cells of a block.
    struct Codes
    {
        void Reset();                                                  // 0x005d8cc0
        int Get(int cell) const { return m_values[cell] & 0xfff; }

        unsigned short m_values[16];                                   // +0x00
    };
    struct Heights
    {
        void Reset();                                                  // 0x005d8a20

        int m_unknown00[4];                                            // +0x00
    };
    struct Block
    {
        Block()
        {
            m_unknown00 = 0;
            m_marks = 0;
            m_unknown04 = 0;
            m_unknown06 = 0;
            m_codes.Reset();
            m_heights.Reset();
        }
        bool IsMarked(int cell) const { return (m_marks & (1 << cell)) != 0; }

        unsigned short m_unknown00;                                    // +0x00
        unsigned short m_marks;                                        // +0x02  a bit for each cell
        unsigned short m_unknown04;                                    // +0x04
        unsigned short m_unknown06;                                    // +0x06
        Codes          m_codes;                                        // +0x08
        Heights        m_heights;                                      // +0x28  the name is a guess
    };

    AIMapArea() : m_numUsers(0) {}
    AIMapArea& operator=(const AIMapArea& other);                      // 0x005e7690
    bool operator==(const AIMapArea& other) const;                     // 0x005e76d0

    bool IsUsed() const { return m_numUsers > 0; }
    void AddUser() { ++m_numUsers; }
    void SetFirstUser() { m_numUsers = 1; }
    void Release() { --m_numUsers; }

    int  Load(IO::Stream* stream);                                     // 0x005e7f60
    void Save(IO::Stream* stream);                                     // 0x005e7f20
    void Read(TextLines* text, int* line);                             // 0x005e7ff0
    void Write(TextLines* text, int* line);                            // 0x005e7fa0

    Block m_blocks[16];                                                // +0x000
    int   m_numUsers;                                                  // +0x380
};

// How good the cover in an area is. Equal ones are stored only once.
class AICoverRating
{
public:
    struct Number
    {
        // INLINE: 005943b0 ??0Number@AICoverRating@gaia@@QAE@XZ
        Number() : m_value(0) {}

        int m_value;                                                   // +0x00
    };
    struct Entry
    {
        Number m_values[3];                                            // +0x00
    };

    // INLINE: 005943d0 ??0AICoverRating@gaia@@QAE@XZ
    AICoverRating() : m_numUsers(0) {}
    AICoverRating& operator=(const AICoverRating& other);              // 0x005e86f0
    bool operator==(const AICoverRating& other) const;                 // 0x005e8740

    bool IsUsed() const { return m_numUsers > 0; }
    void AddUser() { ++m_numUsers; }
    void SetFirstUser() { m_numUsers = 1; }

    int  Load(IO::Stream* stream);                                     // 0x005e8950
    void Save(IO::Stream* stream);                                     // 0x005e88f0
    void Read(TextLines* text, int* line);                             // 0x005e8a10
    void Write(TextLines* text, int* line);                            // 0x005e89b0

    Entry m_unknown00;                                                 // +0x00
    Entry m_entries[16];                                               // +0x0c
    int   m_numUsers;                                                  // +0xcc
};

// Which of the two grids is for a character of the size.
inline int GetGridOfSize(int size)
{
    if (size == 1 || size == 4 || size == 3)
        return 1;
    return 0;
}

class AIMap_Data : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    AIMap_Data(ClassData* classData);
    virtual ~AIMap_Data();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    void LoadBinary(IO::Stream* stream, const ClassKey& key);
    void SaveBinary(IO::Stream* stream);
    // The same as text. False when the file is too old.
    bool ReadText(TextLines* text);
    void WriteText(TextLines* text);

    // Return the number of the entry.
    int  AddArea(const AIMapArea& area);
    int  AddCoverRating(const AICoverRating& rating);
    void ReleaseArea(int i);

    void UpdateCellSizes();
    // The capsule of the size of a character with which IsPlaceFree looks for walls.
    void CreateTestPhantom(int grid);
    bool IsPlaceFree(const Vec3& place);

    // INLINE: 005be950 ?GetSettings@AIMap_Data@gaia@@QAEPAVAIMapSettings@2@H@Z
    // INSTANTIATE: gaia::AIMapSettings* (gaia::AIMap_Data::*g_getSettings)(int) = &gaia::AIMap_Data::GetSettings;
    AIMapSettings* GetSettings(int size)
    {
        int index;
        if (size == 1 || size == 4 || size == 3)
            index = 1;
        else
            index = 0;
        return &m_settings[index];
    }
    AIMapGrid* GetGrid(int room, int size)
    {
        int index;
        if (size == 1 || size == 4 || size == 3)
            index = 1;
        else
            index = 0;
        return &m_grids[index][room];
    }
    // The same as the function above. Load and ReadText call this one; everywhere else the exe has the code in place.
    // INLINE: 00594220 ?GetGridNumber@AIMap_Data@gaia@@SAHH@Z
    static __declspec(noinline) int GetGridNumber(int size)
    {
        if (size == 1 || size == 4 || size == 3)
            return 1;
        return 0;
    }
    // The pointer and the reference decide the order of base and index in the exe.
    bool HasGrid(const unsigned& grid) const
    {
        const bool* hasGrid = m_hasGrid;
        return hasGrid[grid];
    }
    unsigned GetNumGrids(int size) const { return m_grids[GetGridOfSize(size)].GetSize(); }
    Adept::AIRoom* GetRoom(unsigned i) { return &m_rooms[i]; }
    const AIMapSettings& GetSettingsFor(int size) const { return m_settings[GetGridOfSize(size)]; }

    // Most of these only find the grid of a cell, or the cell at a place, and ask the grid.
    void SetCellCode(const AIMap::Cell* cell, int code);
    void ClearCellMarks(const AIMap::Cell* cell);
    int  GetCellCode(const AIMap::Cell& cell) const;
    bool IsCellMarked(const AIMap::Cell& cell) const;
    void GetNeighbour(const AIMap::Cell* cell, int direction, AIMap::Cell* neighbour, int unknown);
    bool CanStep(const AIMap::Cell* cell, int direction, int unknown1, int unknown2);
    bool IsAtEdge(const AIMap::Cell* cell, int direction);
    bool HasCover(const AIMap::Cell* cell, const Vec3& from, int unknown);
    bool CheckCell(const AIMap::Cell* cell, int marks, const PathFlags& flags);
    bool CheckCellAt(const Vec3& place, int size, int marks, const PathFlags& flags);
    bool IsCellUsable(const AIMap::Cell* cell);
    bool IsPlaceUsable(const Vec3& place, int size);
    bool IsLedgeNear(const Vec3& place, int size, const Angles& direction);
    bool FindStandingLayer(const AIMap::Cell* cell, AIMap::Cell* found, int unknown1, int unknown2);
    bool FindCellAt(const Vec3& place, int size, AIMap::Cell* cell, int unknown1, int unknown2);
    bool FindStandingPlaceNear(const Vec3& place, int size, AIMap::Cell* cell, int unknown1, int unknown2);
    bool FindOpenCellNear(const Vec3& place, int size, AIMap::Cell* cell);
    void PickRandomCellAround(const Vec3& place, int size, float distance, AIMap::Cell* found);
    Vec3 GetNearestNode(AreaOfOperation* area, const Vec3& place, int size);

    bool IsWayFree(const Vec3& place, int size, Yaw yaw, float distance);
    bool CanWalkStraight(const AIMap::Cell* from, const AIMap::Cell* to, int unknown);
    bool CanWalkStraight(const Vec3& from, const Vec3& to, int size, int unknown);
    bool CanReach(const AIMap::Cell* from, const AIMap::Cell* to, const FloatRange& range, const float& unknown);
    bool CanReach(const Vec3& from, const Vec3& to, int size, const FloatRange& range, const float& unknown);
    // Also through the air. The name is a guess: whether the place can be seen from the position, or is reached.
    bool IsPlaceReached(const AIMap::Cell* from, const AIMap::Cell* to, int unknown);
    bool IsPlaceReached(const Vec3& position, const Vec3& place, int size, int unknown);
    bool CanDropDown(const Vec3& from, const Vec3& to, int size, const float* radius, int unknown);
    bool FindFreeStretch(const Vec3& from, const Vec3& to, int size, int unknown1, int unknown2, int unknown3, int unknown4);
    bool CanJump(const Vec3& from, const Vec3& to, int size, int unknown1, int unknown2, int unknown3, int unknown4, int unknown5);
    bool CanJumpOnGrid(const Vec3& from, const Vec3& to, int size, int unknown1, int unknown2, float maxFall, int unknown3);
    bool CanSecondJump(const Vec3& from, const Vec3& to, int size, int unknown1, int unknown2, int unknown3);
    bool FindJumpPoints(const Vec3& from, const Vec3& to, int size, int unknown1, int unknown2, float unknown3, int unknown4, int unknown5, int unknown6);

    static NodeClassData* s_class;                                     // 0x01279c50

private:
    friend class AIMap;

    void SaveGrids(IO::Stream* stream, int count, int size);
    AIMapGrid* FindGrid(const AIMap::Cell* cell) { return &m_grids[cell->m_grid][cell->m_index]; }

    SharedWString             m_name;                                  // +0x0c
    hkSimpleShapePhantom*     m_testPhantom;                           // +0x10
    bool                      m_hasGrid[2];                            // +0x14
    bool                      m_unknown16;                             // +0x16
    GaiaArray<AIMapArea>      m_areas;                                 // +0x18
    int                       m_numAreas;                              // +0x20
    GaiaArray<AICoverRating>  m_coverRatings;                          // +0x24
    int                       m_numCoverRatings;                       // +0x2c
    GaiaArray<AIMapGrid>      m_grids[2];                              // +0x30
    AIMapSettings             m_settings[2];                           // +0x40
    GaiaArray<Adept::AIRoom>  m_rooms;                                 // +0xf8
    int                       m_numBytes;                              // +0x100  how much was read
};
}
