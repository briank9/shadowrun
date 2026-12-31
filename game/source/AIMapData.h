// The AI map of a level as it stands in the files: for each of two kinds of characters a grid of cells for every room.
#pragma once

#include "AIMap.h"
#include "AIMapNode.h"
#include "AIMapSettings.h"
#include "AIRoom.h"
#include "ColoredPoint.h"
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

// An angle around the vertical axis.
struct Yaw
{
    // INLINE: 005940d0 ??0Yaw@gaia@@QAE@ABM@Z
    Yaw(const float& value) : m_value(value) {}
    // INLINE: 00608dc0 ??ZYaw@gaia@@QAEAAU01@M@Z
    Yaw& operator-=(float angle)
    {
        m_value = (double)m_value - (double)angle;
        return *this;
    }
    // INLINE: 005efc50 ??YYaw@gaia@@QAEAAU01@M@Z
    Yaw& operator+=(float angle)
    {
        m_value = (double)m_value + (double)angle;
        return *this;
    }

    float m_value;                                                     // +0x00
};

// One of the eight directions in which a cell has a neighbour.
struct CompassDirection
{
    CompassDirection() : m_value(0) {}
    // Without a value, for a variable that gets it later.
    enum NoValue { kNoValue };
    explicit CompassDirection(NoValue) {}
    explicit CompassDirection(int value) : m_value(value) {}
    CompassDirection(const Angles& angles) : m_value(0) { Set(angles, 0); }
    // When the angle is close to the border between two directions, the second one gets the other.
    int Set(const Angles& angles, CompassDirection* second);           // 0x005efdb0
    int Set(const float& yaw);                                         // 0x005efc80
    void TurnForward(int steps);                                       // 0x005efbc0
    void TurnBack(int steps);                                          // 0x005efbf0
    Yaw GetYaw() const;                                                // 0x005efd00
    // INLINE: 005efc20 ??ECompassDirection@gaia@@QAEAAU01@XZ
    CompassDirection& operator++()
    {
        ++m_value;
        return *this;
    }

    int m_value;                                                       // +0x00
};

// 16 blocks of 16 cells. Equal areas are stored only once.
class AIMapArea
{
public:
    // The zone codes of the cells of a block.
    struct Codes
    {
        Codes& Reset();                                                // 0x005d8cc0
        void Set(int cell, int code);                                  // 0x005d8ce0
        void SetBit15(int cell);                                       // 0x005d8cf0
        void SetBit14(int cell);                                       // 0x005d8d00
        Codes& operator=(const Codes& other);                          // 0x005d8d10
        bool operator==(const Codes& other) const;                     // 0x005d8d40
        bool AreAllEqual() const;                                      // 0x005d8d70
        void Load(IO::Stream* stream);                                 // 0x005d8dc0
        void Save(IO::Stream* stream);                                 // 0x005d8d90
        bool Read(TextLines* text, int* line);                         // 0x005d8f80
        void Write(TextLines* text, int* line);                        // 0x005d8f00
        int Get(int cell) const { return m_values[cell] & 0xfff; }
        unsigned short GetShort(int cell) const { return m_values[cell] & 0xfff; }
        struct Bits
        {
            bool HasBit14() const { return m_isBit14; }
            bool HasBit15() const { return m_isBit15; }
            bool IsBit14Free() const { return !HasBit14(); }
            bool IsBit15Free() const { return !HasBit15(); }

            unsigned short m_code    : 12;
            unsigned short m_unused  : 2;
            unsigned short m_isBit14 : 1;
            unsigned short m_isBit15 : 1;
        };
        bool IsBit14Free(int cell) const { return ((const Bits&)m_values[cell]).IsBit14Free(); }
        bool IsBit15Free(int cell) const { return ((const Bits&)m_values[cell]).IsBit15Free(); }
        void Clear(int cell)
        {
            Set(cell, 0xfff);
            SetBit15(cell);
            SetBit14(cell);
        }

        unsigned short m_values[16];                                   // +0x00
    };
    // One of the codes. The old maps have two more of them behind each block, which nobody needs.
    struct Code
    {
        Code() : m_value(0) {}
        Code& operator=(int value)
        {
            m_value = value;
            return *this;
        }
        void Load(IO::Stream* stream);                                 // 0x005d8b20
        void Save(IO::Stream* stream);                                 // 0x005d8b00

        unsigned short m_value;                                        // +0x00
    };
    struct Heights
    {
        Heights& Reset();                                              // 0x005d8a20
        bool IsMarked(int cell);                                       // 0x005d8af0
        // range: the height that 127 stands for. It is rounded up.
        void Set(int cell, float height, float range, bool isMarked);  // 0x005d8a30
        Heights& operator=(const Heights& other);                      // 0x005d8a70
        bool operator==(const Heights& other) const;                   // 0x005d8aa0
        bool AreAllEqual() const;                                      // 0x005d8ad0
        void Load(IO::Stream* stream);                                 // 0x005d8b70
        void Save(IO::Stream* stream);                                 // 0x005d8b40
        bool Read(TextLines* text, int* line);                         // 0x005d8c20
        void Write(TextLines* text, int* line);                        // 0x005d8ba0
        float GetHeight(int cell, float step) const { return (m_values[cell] & 0x7f) * step; }
        int Get(int cell) const { return m_values[cell] & 0x7f; }

        unsigned char m_values[16];                                    // +0x00  above the ground of the layer, 127: its height; bit 7 is a mark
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
        // Whether the cell has the zone code and allows the kind of movement. Cell 16: any of them.
        bool CheckCell(int cell, int code, const PathFlags& flags);    // 0x005fd010
        // A cell with that code, the middle ones first.
        int  FindCellWithZone(int code, const PathFlags& flags);       // 0x005fd6b0
        bool IsUsable(int cell);                                       // 0x005d94f0
        bool IsBit14Free(int cell) const { return m_codes.IsBit14Free(cell); }
        bool IsBit15Free(int cell) const { return m_codes.IsBit15Free(cell); }
        float GetHeight(int cell, float step) const { return m_heights.GetHeight(cell, step); }
        // The same, for Build, which does not contain it.
        float CallGetHeight(int cell, float step) const;               // 0x005d9570
        bool IsHeightMarked(int cell) { return m_heights.IsMarked(cell); }
        // The same, built into the function that calls it.
        int IsOpen(int cell) const
        {
            if ((m_unknown00 & (1 << cell)) && m_codes.Get(cell) != 0xfff)
                return 1;
            return 0;
        }
        __forceinline bool IsOpenAt(int cell) const { return (m_unknown00 & (1u << cell)) && m_codes.Get(cell) != 0xfff; }
        void Close(int cell)
        {
            m_unknown04 &= (short)~(1 << cell);
            m_codes.Set(cell, 0xfff);
        }
        void ClearMarks(int cell)
        {
            int mask = ~(1 << cell);
            m_unknown00 &= mask;
            unsigned short& marks = m_marks;
            marks &= mask;
            m_codes.Clear(cell);
            m_unknown04 &= mask;
            m_unknown06 &= mask;
        }
        Block& operator=(const Block& other);                          // 0x005fcf40
        bool operator==(const Block& other) const;                     // 0x005fcf90
        bool operator!=(const Block& other) const;                     // 0x005fcff0
        bool IsFullyUsable() const { return m_unknown00 == 0xffff; }
        bool IsUnusable() const { return m_unknown00 == 0; }
        bool HasNoMarks() const { return m_marks == 0; }
        bool HasAllUnknown04() const { return m_unknown04 == 0xffff; }
        bool HasNoUnknown04() const { return m_unknown04 == 0; }
        // Whether a cell has the zone code, or, as far as the flags allow it, is open to all.
        bool HasCode(int code, const PathFlags& flags) const;          // 0x005fd1c0
        // The cell of the zone with the most cells of the zone around it, or -1.
        int  FindInnerCell(int code);                                  // 0x005fd5c0
        // Looks for the ground under each cell.
        void Build(const AIMap::Cell* cell);                           // 0x005ff970
        bool IsChanged(const AIMap::Cell* cell);                       // 0x005fcb00  always false
        // The two ways to find out where one can go from a place: on foot, and by flying.
        void UpdateZones(const AIMap::Cell* cell, const AIMap::Cell& from, int* result, Block* blocks);   // 0x00600080
        void UpdateFlights(const AIMap::Cell* cell, const AIMap::Cell& from, Block* blocks);   // 0x006005d0
        void Draw(const AIMap::Cell& cell, ColoredPoints* lines);      // 0x006009d0
        void DrawBlocked(const AIMap::Cell& cell, ColoredPoints* lines);   // 0x006010c0
        void Load(IO::Stream* stream);                                 // 0x005fcb50
        void Save(IO::Stream* stream);                                 // 0x005fcb10
        bool Read(TextLines* text, int* line);                         // 0x005fd9d0
        void Write(TextLines* text, int* line);                        // 0x005fd970
        bool CanStepTo(int cell, float height, Block* other, int otherCell, float otherHeight, float stepHeight, float unknown1,
                       float cellWidth);                               // 0x005fd860

        unsigned short m_unknown00;                                    // +0x00  a bit for each cell that can be used
        unsigned short m_marks;                                        // +0x02  a bit for each cell
        unsigned short m_unknown04;                                    // +0x04
        unsigned short m_unknown06;                                    // +0x06
        Codes          m_codes;                                        // +0x08
        Heights        m_heights;                                      // +0x28  the name is a guess
    };

    AIMapArea() : m_numUsers(0) {}
    AIMapArea(const AIMapArea& other);                                 // 0x005d1e00
    AIMapArea& operator=(const AIMapArea& other);                      // 0x005e7690
    bool operator==(const AIMapArea& other) const;                     // 0x005e76d0

    bool IsUsed() const { return m_numUsers > 0; }
    void AddUser() { ++m_numUsers; }
    void SetFirstUser() { m_numUsers = 1; }
    void Release() { --m_numUsers; }
    int FindBlock(int code, const PathFlags& flags) const;             // 0x005e7760
    // The block with a cell of the zone where most cells around it belong to the zone too, or -1.
    int FindInnerBlock(int code, int* cell);                           // 0x005e7d30
    bool IsUnused() const;                                             // 0x005e7f00  the name is a guess
    // These get the first cell of the area.
    void Build(const AIMap::Cell& cell);                               // 0x005e81f0
    bool IsAnyBlockChanged(const AIMap::Cell& cell);                   // 0x005e8290
    void UpdateBlocks(const AIMap::Cell& cell, const AIMap::Cell& from, int* result, bool isFlying);   // 0x005e8330
    void Draw(const AIMap::Cell& cell, ColoredPoints* lines);          // 0x005e83f0
    void DrawBlocked(const AIMap::Cell& cell, ColoredPoints* lines);   // 0x005e8050

    int  Load(IO::Stream* stream);                                     // 0x005e7f60
    void Save(IO::Stream* stream);                                     // 0x005e7f20
    bool Read(TextLines* text, int* line);                             // 0x005e7ff0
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

        void Clear() { m_value = 0; }
        Number& operator=(int value)
        {
            m_value = value;
            return *this;
        }
        void Clear(int direction);                                     // 0x00608d40
        bool operator!=(const Number& other) const { return m_value != other.m_value; }
        int  GetValue() const { return m_value; }
        // How good the cover is in one direction, 0 to 3. The other two values are written when they are asked for.
        int  Get(int direction, int* isBlocked, int* isLow) const;     // 0x00608d60
        void Set(int direction, int value, int isBlocked, int isLow);  // 0x00608e10
        void Load(IO::Stream* stream);                                 // 0x00608e90
        void Save(IO::Stream* stream);                                 // 0x00608e70

        int m_value;                                                   // +0x00
    };
    // A place is less than 45 degrees above or below, 1, or not. The name is a guess.
    struct Side
    {
        Side() : m_value(1) {}
        explicit Side(int value) : m_value(value) {}
        Yaw GetPitch() const;                                          // 0x00608cd0  60 degrees down, straight or 60 degrees up
        int Set(const float& pitch);                                   // 0x00608c40
        int SetFromDirection(const Angles& direction);                 // 0x00608d20  the same with its pitch

        int m_value;                                                   // +0x00
    };
    struct Entry
    {
        int  Get(int direction, int side, int* isBlocked, int* isLow) const;   // 0x006083a0  the values of the two classes
        Entry& operator=(const Entry& other);                          // 0x00608420
        bool operator==(const Entry& other) const;                     // 0x00608440
        bool operator!=(const Entry& other) const;                     // 0x00608470
        // Looks around from the best cell of the block of a cell.
        void Compute(const AIMap::Cell* cell);                         // 0x006084b0
        void Draw(const AIMap::Cell* cell, ColoredPoints* lines);      // 0x00608700
        void Load(IO::Stream* stream);                                 // 0x006083f0
        void Save(IO::Stream* stream);                                 // 0x006083c0
        bool Read(TextLines* text, int* line);                         // 0x006086a0
        void Write(TextLines* text, int* line);                        // 0x00608660

        Number m_values[3];                                            // +0x00
    };

    // INLINE: 005943d0 ??0AICoverRating@gaia@@QAE@XZ
    AICoverRating() : m_numUsers(0) {}
    AICoverRating(const AICoverRating& other);                         // 0x005f9bf0
    AICoverRating& operator=(const AICoverRating& other);              // 0x005e86f0
    bool operator==(const AICoverRating& other) const;                 // 0x005e8740

    bool IsUsed() const { return m_numUsers > 0; }
    void AddUser() { ++m_numUsers; }
    void SetFirstUser() { m_numUsers = 1; }
    const Entry& GetEntry(int block) const { return m_entries[block]; }
    // The best cover of all blocks.
    int  Get(int direction, int side, int* isBlocked, int* isLow) const;   // 0x005e8660
    // Gets the first cell of the area.
    void Compute(const AIMap::Cell& cell);                             // 0x005e87a0
    void Draw(const AIMap::Cell& cell, ColoredPoints* lines);          // 0x005e8aa0

    int  Load(IO::Stream* stream);                                     // 0x005e8950
    void Save(IO::Stream* stream);                                     // 0x005e88f0
    bool Read(TextLines* text, int* line);                             // 0x005e8a10
    void Write(TextLines* text, int* line);                            // 0x005e89b0

    Entry m_unknown00;                                                 // +0x00
    Entry m_entries[16];                                               // +0x0c
    int   m_numUsers;                                                  // +0xcc
};

// Works out the four bits of one direction. The name is ours.
void RateCover(int direction, int side, const Vec3& place, int size, AICoverRating::Number& number);   // 0x00609050
}

#include "AIMapGrid.h"

namespace gaia
{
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
    AIMapArea& GetArea(int i) { return m_areas[i]; }
    // The block of a cell in one of the grids.
    __forceinline const AIMapArea::Block& GetBlockOf(const AIMapGrid* grid, const AIMap::Cell& cell) const { return m_areas[grid->GetArea(cell.m_area)].m_blocks[cell.m_block]; }
    // The cover of the block of a cell, see AICoverRating::Entry::Get.
    __forceinline int GetCover(int size, int room, int area, int block, const CompassDirection& direction, const AICoverRating::Side& side,
                               int* isBlocked, int* isLow) const
    {
        return m_coverRatings[m_grids[GetGridOfSize(size)][room].GetCoverRating(area)].GetEntry(block)
            .Get(direction.m_value, side.m_value, isBlocked, isLow);
    }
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
    // The same, for a caller in the exe that does not know what it does.
    AIMapSettings* CallGetSettings(int size);                          // 0x005be950
    AIMapGrid* GetGrid(int room, int size)
    {
        int index;
        if (size == 1 || size == 4 || size == 3)
            index = 1;
        else
            index = 0;
        return &m_grids[index][room];
    }
    // GetGrid, for the callers that do not contain it.
    AIMapGrid* CallGetGrid(int room, int size);                        // 0x00595210
    // The same as the choice in GetGrid. Load and ReadText call this one; everywhere else the exe has the code in place.
    // INLINE: 00594220 ?GetGridNumber@AIMap_Data@gaia@@SAHH@Z
    static __declspec(noinline) int GetGridNumber(int size)
    {
        if (size == 1 || size == 4 || size == 3)
            return 1;
        return 0;
    }
    // The pointer and the reference decide the order of base and index in the exe.
    bool HasUnknown16() const { return m_unknown16; }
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
    // A cell without its place.
    struct CellNumbers
    {
        CellNumbers(const AIMap::Cell& cell)
        {
            m_cell = cell.m_cell;
            m_block = cell.m_block;
            m_area = cell.m_area;
            m_index = cell.m_index;
            m_grid = cell.m_grid;
        }

        int m_grid;
        int m_index;
        int m_area;
        int m_block;
        int m_cell;
    };
    // The same for a cell that surely belongs to a room.
    __forceinline unsigned short GetCodeInRoom(CellNumbers cell) const
    {
        int grid = cell.m_grid == 1 || cell.m_grid == 4 || cell.m_grid == 3 ? 1 : 0;
        int area = m_grids[grid][cell.m_index].GetArea(cell.m_area);
        return m_areas[area].m_blocks[cell.m_block].m_codes.GetShort(cell.m_cell);
    }
    bool IsCellMarked(const AIMap::Cell& cell) const;
    // layer: 0 the layer below, 1 the same, 2 the one above.
    void GetNeighbour(const AIMap::Cell* cell, AIMap::Cell* neighbour, int direction, int layer);
    bool CanStep(const AIMap::Cell* cell, AIMap::Cell* neighbour, int direction, int layer);
    bool IsAtEdge(const AIMap::Cell* cell, int direction);
    bool HasCover(const AIMap::Cell* cell, const Vec3& from, int* isLow);
    bool CheckCell(const AIMap::Cell* cell, int marks, const PathFlags& flags);
    bool CheckCellAt(const Vec3& place, int size, int marks, const PathFlags& flags);
    unsigned char IsCellUsable(const AIMap::Cell* cell);
    unsigned char IsPlaceUsable(const Vec3& place, int size);
    bool IsLedgeNear(const Vec3& place, int size, const Angles& direction);
    bool FindStandingLayer(const AIMap::Cell* cell, AIMap::Cell* found, bool unknown, bool centers);
    bool FindCellAt(const Vec3& place, int size, AIMap::Cell* cell, bool unknown, bool centers);
    bool FindStandingPlaceNear(const Vec3& place, int size, AIMap::Cell* cell, bool centers, bool unknown);
    bool FindOpenCellNear(const Vec3& place, int size, AIMap::Cell* cell);
    void PickRandomCellAround(const Vec3& place, int size, float distance, AIMap::Cell* found);
    Vec3 GetNearestNode(AreaOfOperation* area, const Vec3& place, int size);

    bool IsWayFree(const Vec3& place, int size, Yaw yaw, float distance);
    bool CanWalkStraight(const AIMap::Cell* from, const AIMap::Cell* to, const AIMap::PositionList* obstacles);
    bool CanWalkStraight(const Vec3& from, const Vec3& to, int size, const AIMap::PositionList* obstacles);
    bool CanReach(const AIMap::Cell* from, const AIMap::Cell* to, const FloatRange& range, const float& unknown);
    bool CanReach(const Vec3& from, const Vec3& to, int size, const FloatRange& range, const float& unknown);
    // Also through the air. The name is a guess: whether the place can be seen from the position, or is reached.
    bool IsPlaceReached(const AIMap::Cell* from, const AIMap::Cell* to, const AIMap::PositionList* obstacles);
    bool IsPlaceReached(const Vec3& position, const Vec3& place, int size, const AIMap::PositionList* obstacles);
    bool CanDropDown(const Vec3& from, const Vec3& to, int size, const float* maxDrop, Array<Vec3>* points);
    bool FindFreeStretch(const Vec3& from, const Vec3& to, int size, const FloatRange& range, const float& height, Vec3& start, Vec3& end);
    bool CanJump(const Vec3& from, const Vec3& to, int size, const FloatRange& range, const float& height, float* distance, float* rise,
                 Array<Vec3>* points);
    bool CanJumpOnGrid(const Vec3& from, const Vec3& to, int size, const FloatRange& range, const float& height, float maxFall, Array<Vec3>* points);
    bool CanSecondJump(const Vec3& from, const Vec3& to, int size, const FloatRange& range, const float& height, Array<Vec3>* points);
    bool FindJumpPoints(const Vec3& from, const Vec3& to, int size, const FloatRange& range, const float& height, float maxFall,
                        Array<Vec3>* points, Vec3& start, Vec3& end);

    static NodeClassData* s_class;                                     // 0x01279c50

private:
    friend class AIMap;
    friend class AIMapGrid;
    friend class AIMapNode;
    friend struct AIMapAreaWalk;
    friend struct AIMapArea::Block;
    friend struct PlaceRating;

    void SaveGrids(IO::Stream* stream, int count, int size);
    AIMapGrid* FindGrid(const AIMap::Cell* cell) { return &m_grids[cell->m_grid][cell->m_index]; }

    SharedWString             m_error;                                 // +0x0c  the last complaint about the map while it was made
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
