// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIMapBlock.cpp - the name is ours, the exe does not give the original one away.
// The blocks of 4 times 4 cells of which the areas of the AI map consist: which of their cells can be used, how the ground under them is
// found when a map is made, and how they are drawn. The functions are at 0x005fcb00-0x006014ef in the exe.
#include "AIMapGridCode.h"
#include "AIMapNode.h"
#include "AnglesCode.h"
#include "RayCaster.h"
#include "TextLines.h"
#include "World.h"
#include <wchar.h>

void Convert(hkVector4& to, const Vec3& from);                         // 0x00609fd0
float WrapAngleWithFmod(float angle);                                  // 0x00bc1f70
bool Angle_AreWithinTolerance(const float* a, const float* b, float tolerance);   // 0x00bc21c0

namespace gaia
{
extern unsigned short g_testPhantomFilter;                             // 0x01279bf8

// The blocks lie in their area as the cells in a block (see AIMap.cpp).
struct BlockOffset { int x, z; };
static const BlockOffset s_blockOffsets[16] =                          // 0x00f2e4b0
    { { 0, 0 }, { 1, 0 }, { 2, 0 }, { 3, 0 }, { 0, 1 }, { 1, 1 }, { 2, 1 }, { 3, 1 },
      { 0, 2 }, { 1, 2 }, { 2, 2 }, { 3, 2 }, { 0, 3 }, { 1, 3 }, { 2, 3 }, { 3, 3 } };
static const int s_blocks[4][4] =                                      // 0x00f2e530
    { { 0, 4, 8, 12 }, { 1, 5, 9, 13 }, { 2, 6, 10, 14 }, { 3, 7, 11, 15 } };

// Nothing to do in this version.
// FUNCTION: 005fcb00 ?IsChanged@Block@AIMapArea@gaia@@QAE_NPBUCell@AIMap@3@@Z
bool AIMapArea::Block::IsChanged(const AIMap::Cell* cell) { return false; }

// FUNCTION: 005fcb10 ?Save@Block@AIMapArea@gaia@@QAEXPAVStream@IO@@@Z
void AIMapArea::Block::Save(IO::Stream* stream)
{
    ((Code*)&m_unknown00)->Save(stream);
    ((Code*)&m_marks)->Save(stream);
    m_codes.Save(stream);
    m_heights.Save(stream);
    ((Code*)&m_unknown04)->Save(stream);
    ((Code*)&m_unknown06)->Save(stream);
}

// FUNCTION: 005fcb50 ?Load@Block@AIMapArea@gaia@@QAEXPAVStream@IO@@@Z
void AIMapArea::Block::Load(IO::Stream* stream)
{
    ((Code*)&m_unknown00)->Load(stream);
    ((Code*)&m_marks)->Load(stream);
    m_codes.Load(stream);
    m_heights.Load(stream);
    ((Code*)&m_unknown04)->Load(stream);
    ((Code*)&m_unknown06)->Load(stream);
}

// FUNCTION: 005fcb90 ?GetNeighbourBlock@gaia@@YAHHHPAH0@Z
int GetNeighbourBlock(int block, int direction, int* areaX, int* areaZ)
{
    int x = 0;
    int z = 0;
    GetDirectionOffset(direction, &x, &z);
    x += s_blockOffsets[block].x;
    z += s_blockOffsets[block].z;
    if (x >= 4)
    {
        x = 0;
        *areaX = 1;
    }
    else if (x < 0)
    {
        x = 3;
        *areaX = -1;
    }
    else
        *areaX = 0;
    if (z >= 4)
    {
        z = 0;
        *areaZ = 1;
    }
    else if (z < 0)
    {
        z = 3;
        *areaZ = -1;
    }
    else
        *areaZ = 0;
    return s_blocks[x][z];
}

// FUNCTION: 005fcc50 ?GetBlockOffset@gaia@@YAXHPAH0@Z
void GetBlockOffset(int block, int* x, int* z)
{
    *x = s_blockOffsets[block].x;
    *z = s_blockOffsets[block].z;
}

// FUNCTION: 005fcc70 ?GetBlockAt@gaia@@YAHHH@Z
int GetBlockAt(int x, int z) { return s_blocks[x][z]; }

// A color with four parts from 0 to 1. Nobody calls the function, probably because cl worked the colors of GetZoneColor out.
struct FloatColor
{
    static __forceinline unsigned ToByte(float part)
    {
        if (part >= 1.0f)
            return 255;
        if (part <= 0.0f)
            return 0;
        return (unsigned)(part * 255.0 + 0.5);
    }
    unsigned Pack() const;

    float m_red, m_green, m_blue, m_alpha;
};

// One number with 8 bits each for alpha, red, green and blue.
// FUNCTION: 005fccb0 ?Pack@FloatColor@gaia@@QBEIXZ
unsigned FloatColor::Pack() const
{
    unsigned red = ToByte(m_red);
    unsigned green = ToByte(m_green);
    unsigned blue = ToByte(m_blue);
    unsigned alpha = ToByte(m_alpha);
    return (((alpha << 8) | red) << 8 | green) << 8 | blue;
}

// FUNCTION: 005fcf40 ??4Block@AIMapArea@gaia@@QAEAAU012@ABU012@@Z
AIMapArea::Block& AIMapArea::Block::operator=(const Block& other)
{
    m_unknown00 = other.m_unknown00;
    m_marks = other.m_marks;
    m_codes = other.m_codes;
    m_heights = other.m_heights;
    m_unknown04 = other.m_unknown04;
    m_unknown06 = other.m_unknown06;
    return *this;
}

// FUNCTION: 005fcf90 ??8Block@AIMapArea@gaia@@QBE_NABU012@@Z
bool AIMapArea::Block::operator==(const Block& other) const
{
    if (m_unknown00 == other.m_unknown00 && m_marks == other.m_marks && m_codes == other.m_codes && m_heights == other.m_heights
        && m_unknown04 == other.m_unknown04 && m_unknown06 == other.m_unknown06)
        return true;
    return false;
}

// FUNCTION: 005fcff0 ??9Block@AIMapArea@gaia@@QBE_NABU012@@Z
bool AIMapArea::Block::operator!=(const Block& other) const { return !(*this == other); }

// Whether a cell of the block belongs to a zone and can be used with the given kinds of movement; for cell 16 one of all cells is enough.
// FUNCTION: 005fd010 ?CheckCell@Block@AIMapArea@gaia@@QAE_NHHABUPathFlags@3@@Z
bool AIMapArea::Block::CheckCell(int cell, int code, const PathFlags& flags)
{
    if (cell == 16)
    {
        for (int i = 0; i < 16; i++)
            if (CheckCell(i, code, flags))
                goto isFree;
        return false;
    }
    if (code == kNoCode || code == kAnyZone)
    {
        if (flags.HasUnknown8() && (m_unknown00 & (1 << cell)))
        {
isFree:
            return true;
        }
        if (!(m_unknown04 & (1 << cell)))
            return false;
        return m_codes.GetShort(cell) < kLedgeCode || m_codes.GetShort(cell) == kUnknownFF1 || m_codes.GetShort(cell) == 0xffe;
    }
    if (m_codes.GetShort(cell) == 0xffe || code == 0xffe || m_codes.GetShort(cell) == kUnknownFF1 || code == kUnknownFF1)
        return (m_unknown04 & (1 << cell)) != 0;
    if (flags.HasUnknown2() && IsBit15Free(cell) || flags.HasUnknown4() && IsBit14Free(cell))
        return (m_unknown04 & (1 << cell)) && m_codes.GetShort(cell) != kUnknownFF0 && m_codes.GetShort(cell) != kLedgeCode;
    return (m_unknown04 & (1 << cell)) && (m_codes.GetShort(cell) == code || (!GetMapData()->HasUnknown16() && m_codes.GetShort(cell) == 0));
}

// FUNCTION: 005fd1c0 ?HasCode@Block@AIMapArea@gaia@@QBE_NHABUPathFlags@3@@Z
bool AIMapArea::Block::HasCode(int code, const PathFlags& flags) const
{
    if (code == kAnyZone)
        return true;
    for (int i = 0; i < 16; ++i)
    {
        if (flags.HasUnknown2() && IsBit15Free(i))
            return true;
        if (flags.HasUnknown4() && IsBit14Free(i))
            return true;
        if (m_codes.GetShort(i) == code)
            return true;
    }
    return false;
}

// Whether a character has room above the place: it asks for its own capsule at that height, or at the double one.
// FUNCTION: 005fd240 ?HasHeadroom@gaia@@YA_NABUVec3@@HPA_N_N2@Z
bool HasHeadroom(const Vec3& place, int size, bool* unused1, bool isDouble, bool unused2)
{
    Vec3 middle = place;
    float factor = isDouble == true ? 2.0f : 1.0f;
    const AIMap_Data* data = GetMapData();
    middle.y = data->GetSettingsFor(size).m_body.m_height * 0.5 + data->GetSettingsFor(size).m_body.m_stepHeight * factor + middle.y;
    if (GetMapData()->IsPlaceFree(middle))
        return true;
    return false;
}

// FUNCTION: 005fd320 ?HasRoom@gaia@@YA_NABUVec3@@H@Z
bool HasRoom(const Vec3& place, int size)
{
    const AIMap_Data* data = GetMapData();
    float stepHeight = data->GetSettingsFor(size).m_body.m_stepHeight;
    float height = data->GetSettingsFor(size).m_body.m_height;
    Vec3 middle = place;
    middle.y = height * 0.5 + stepHeight + 0.05000000074505806 + middle.y;
    if (GetMapData()->IsPlaceFree(middle))
        return true;
    return false;
}

// FUNCTION: 005fd3e0 ?GetZoneColor@gaia@@YAIH@Z
unsigned GetZoneColor(int code)
{
    if (code == kNoCode)
        return 0xffff0000;
    if (code == 0xffe)
        return 0xffffffff;
    if (code == 0xffb)
        return 0xff000000;
    if (code == kUnknownFF0)
        return 0xff8c4512;
    if (code == kLedgeCode)
        return 0xfff21212;
    if (code == 0xff2)
        return 0x80b0eded;
    if (code == kUnknownFF1)
        return 0xff7dfc00;
    if (code == kAnyZone)
        return 0xff4d4d4d;
    if (code == 0)
        return 0xff4069e0;
    switch (code % 10)
    {
    case 0: return 0xff80ffd4;
    case 1: return 0xff808000;
    case 2: return 0xff66ccab;
    case 3: return 0xffadff2e;
    case 4: return 0xfff5deb2;
    case 5: return 0xff3db270;
    case 6: return 0xffb88770;
    case 7: return 0xff6b8f24;
    case 8: return 0xff8a2be3;
    case 9: return 0xff5e9ea1;
    default: return 0xffffffff;
    }
}

// The cell of a zone that has the most cells of the same zone around it.
// FUNCTION: 005fd5c0 ?FindInnerCell@Block@AIMapArea@gaia@@QAEHH@Z
int AIMapArea::Block::FindInnerCell(int code)
{
    int most = 0;
    int best = -1;
    for (int i = 0; i < 16; i++)
    {
        if (CheckCell(i, code, g_pathFlags))
        {
            int x, stepX, z, stepZ;
            int count = 0;
            GetCellOffset(i, &x, &z);
            for (int direction = 0; direction < 9; direction++)
            {
                GetDirectionOffset(direction, &stepX, &stepZ);
                if (stepX + x < 4 && stepX + x >= 0 && stepZ + z < 4 && stepZ + z >= 0)
                {
                    int cell = GetCellAt(stepX + x, stepZ + z);
                    if (CheckCell(cell, code, g_pathFlags))
                    {
                        count++;
                        if (direction == 8)
                            count += 3;
                    }
                }
            }
            if (count > most)
            {
                most = count;
                best = i;
            }
        }
    }
    return best;
}

// Cell 5 when there is none.
// FUNCTION: 005fd6b0 ?FindCellWithZone@Block@AIMapArea@gaia@@QAEHHABUPathFlags@3@@Z
int AIMapArea::Block::FindCellWithZone(int code, const PathFlags& flags)
{
    if (CheckCell(5, code, flags))
        return 5;
    if (CheckCell(6, code, flags))
        return 6;
    if (CheckCell(9, code, flags))
        return 9;
    if (CheckCell(10, code, flags))
        return 10;
    if (CheckCell(4, code, flags))
        return 4;
    if (CheckCell(8, code, flags))
        return 8;
    if (CheckCell(7, code, flags))
        return 7;
    if (CheckCell(11, code, flags))
        return 11;
    if (CheckCell(1, code, flags))
        return 1;
    if (CheckCell(2, code, flags))
        return 2;
    if (CheckCell(13, code, flags))
        return 13;
    if (CheckCell(14, code, flags))
        return 14;
    if (CheckCell(0, code, flags))
        return 0;
    if (CheckCell(12, code, flags))
        return 12;
    if (CheckCell(3, code, flags))
        return 3;
    return CheckCell(15, code, flags) ? 15 : 5;
}

// The mark of a height, probably stairs, allows a higher step.
// FUNCTION: 005fd860 ?CanStepTo@Block@AIMapArea@gaia@@QAE_NHMPAU123@HMMMM@Z
bool AIMapArea::Block::CanStepTo(int cell, float height, Block* other, int otherCell, float otherHeight, float stepHeight, float unknown1,
                                 float cellWidth)
{
    if (!other->CheckCell(otherCell, kAnyZone, g_pathFlags))
        return false;
    if (m_codes.GetShort(cell) == kUnknownFF1 && other->m_codes.GetShort(otherCell) == kUnknownFF1)
        return true;
    if (m_heights.IsMarked(cell) && other->m_heights.IsMarked(otherCell))
        stepHeight *= 3.25;
    else if (m_heights.IsMarked(cell) || other->m_heights.IsMarked(otherCell))
        stepHeight *= 2.25;
    if (fabsf(height - otherHeight) < stepHeight)
        return true;
    return false;
}

// FUNCTION: 005fd970 ?Write@Block@AIMapArea@gaia@@QAEXPAVTextLines@@PAH@Z
void AIMapArea::Block::Write(TextLines* text, int* line)
{
    int i = (*line)++;
    Format((*text)[i], L"%d %d %d %d", m_unknown00, m_marks, m_unknown04, m_unknown06);
    m_codes.Write(text, line);
    m_heights.Write(text, line);
}

// FUNCTION: 005fd9d0 ?Read@Block@AIMapArea@gaia@@QAE_NPAVTextLines@@PAH@Z
bool AIMapArea::Block::Read(TextLines* text, int* line)
{
    int i = (*line)++;
    int unknown00, marks, unknown04, unknown06;
    swscanf_s((*text)[i].GetText(), L"%d %d %d %d", &unknown00, &marks, &unknown04, &unknown06);
    *(Code*)&m_unknown00 = unknown00;
    *(Code*)&m_marks = marks;
    *(Code*)&m_unknown04 = unknown04;
    *(Code*)&m_unknown06 = unknown06;
    if (!m_codes.Read(text, line))
        return false;
    if (m_heights.Read(text, line))
        return true;
    return false;
}

static inline float GetYaw(const Angles& angles) { return angles.yaw; }
static inline bool AreAnglesNear(const float& a, const float& b, float tolerance) { return Angle_AreWithinTolerance(&a, &b, tolerance); }
static inline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }

const float kPi = 3.1415927f;
const float kThirtyDegrees = 0.52359879f;
const float kFortyFiveDegrees = 0.785398185f;

// Sends rays down at the four sides of a place on the ground. A slope at the place or at a side makes the ray longer, so that it still
// finds the ground. isOpen: one side has no ground at all, not even further away. The result: there is a side without ground.
// FUNCTION: 005fda70 ?TestGroundAround@gaia@@YA_NABUVec3@@0MMPA_N@Z
bool TestGroundAround(const Vec3& place, const Vec3& normal, float radius, float height, bool* isOpen)
{
    Havok::World* world = g_physicsWorld;
    *isOpen = false;
    bool isAtEdge = false;
    Vec3 above(place);
    above.y += height;
    for (int i = 0; i < 8; i += 2)
    {
        int x, z;
        GetDirectionOffset(i, &x, &z);
        Vec3 top(place);
        top.x += x * radius * 0.9f;
        top.z += z * radius * 0.9f;
        Vec3 bottom(top);
        bool isSlope = false;
        MapDirection direction = { i };
        float yaw = 0.0f, opposite = 0.0f;
        Angles side;
        direction.GetAngles(side);
        top.y += height;
        bottom.y -= height;
        if (normal.y > 0.4f && normal.y < 0.975f)
        {
            isSlope = true;
            Angles slope;
            slope.SetFromDirection(normal);
            yaw = GetYaw(slope);
            opposite = WrapAngleWithFmod(yaw + kPi);
            if (AreAnglesNear(yaw, GetYaw(side), kThirtyDegrees))
                bottom.y -= height;
            else if (AreAnglesNear(opposite, GetYaw(side), kThirtyDegrees))
                top.y += height;
            else
            {
                bottom.y -= height * 0.5f;
                top.y += height * 0.5f;
            }
        }
        {
            Vec3 high(top), low(bottom);
            high.y += height * 2.0f;
            low.y -= height * 2.0f;
            hkVector4 from, to;
            Convert(from, high);
            Convert(to, low);
            Havok::RayCaster ray(g_testPhantomFilter, 0, from, to);
            if (!world->CastRay(ray))
            {
                isAtEdge = true;
                Vec3 further;
                further.y = low.y - 5.0f;
                further.x = low.x + x * radius * 2.0f;
                further.z = low.z + z * radius * 2.0f;
                Convert(to, further);
                Havok::RayCaster secondRay(g_testPhantomFilter, 0, from, to);
                if (!world->CastRay(secondRay))
                {
                    Convert(from, above);
                    Convert(to, top);
                    Havok::RayCaster sideRay(g_testPhantomFilter, 0, from, to);
                    if (!world->CastRay(sideRay))
                    {
                        *isOpen = true;
                        return true;
                    }
                }
            }
            else
            {
                Vec3 hitNormal;
                ray.GetHitNormal(hitNormal);
                if (hitNormal.y > 0.4f && hitNormal.y < 0.975f)
                {
                    Angles slope;
                    slope.SetFromDirection(hitNormal);
                    if (isSlope)
                    {
                        if (AreAnglesNear(GetYaw(slope), yaw, kThirtyDegrees))
                        {
                            if (AreAnglesNear(GetYaw(slope), GetYaw(side), kFortyFiveDegrees))
                            {
                                bottom.y -= height;
                                if (hitNormal.y < 0.8f && normal.y < 0.8f)
                                    bottom.y -= height;
                            }
                            else
                            {
                                float back = WrapAngleWithFmod(GetYaw(slope) + kPi);
                                if (AreAnglesNear(back, GetYaw(side), kFortyFiveDegrees))
                                {
                                    top.y += height;
                                    if (hitNormal.y < 0.8f && normal.y < 0.8f)
                                        top.y += height;
                                }
                            }
                        }
                    }
                    else
                    {
                        if (AreAnglesNear(GetYaw(slope), GetYaw(side), kFortyFiveDegrees))
                            bottom.y -= height;
                        else
                        {
                            float back = WrapAngleWithFmod(GetYaw(slope) + kPi);
                            if (AreAnglesNear(back, GetYaw(side), kFortyFiveDegrees))
                                top.y += height;
                        }
                    }
                }
            }
        }
        {
            hkVector4 from, to;
            Convert(from, top);
            Convert(to, bottom);
            Havok::RayCaster ray(g_testPhantomFilter, 0, from, to);
            if (!world->CastRay(ray))
            {
                isAtEdge = true;
                Vec3 further;
                further.y = bottom.y - 5.0f;
                further.x = bottom.x + x * radius * 2.0f;
                further.z = bottom.z + z * radius * 2.0f;
                Convert(to, further);
                Havok::RayCaster secondRay(g_testPhantomFilter, 0, from, to);
                if (!world->CastRay(secondRay))
                {
                    Convert(from, above);
                    Convert(to, top);
                    Havok::RayCaster sideRay(g_testPhantomFilter, 0, from, to);
                    if (!world->CastRay(sideRay))
                    {
                        *isOpen = true;
                        return true;
                    }
                }
            }
        }
    }
    return isAtEdge;
}


// Left out: HitsSpecialWall (0x005fe550) - 99 %, 8 lines: one product of the first Normalize has its two factors the other way round

// Left out: TraceCell (0x005fe840) - all but the test for isFound in the last branch, which only gives it the right register, 4 bytes too many
bool TraceCell(const Vec3* place, int size, int room, float radius, float height, float* distance, bool* isSlope, bool* isMoved,
               bool* hasContact, bool* isAtEdge, bool* isOpen, bool* hasGround);   // 0x005fe840


// Left out: FindSpecialWall (0x005ff070) - 99.7 %, 12 lines: x and y of the first vector are read in the other order

bool FindSpecialWall(const Vec3& place, int size, bool unused, bool* isAtSide);   // 0x005ff070

static inline int GetSizeOf(const AIMap::Cell& cell) { return cell.m_grid; }
static inline int GetAreaOf(const AIMap::Cell& cell) { return cell.m_area; }
static inline int GetBlockOf(const AIMap::Cell& cell) { return cell.m_block; }
static inline AIMapArea::Block& GetBlock(AIMapArea& area, const int& block) { return area.m_blocks[block]; }
static inline float CutBelowZero(float value) { return 0.0 > value ? 0.0f : value; }

// Fills a block: looks down at each of the sixteen points, notes the height of the ground and which points can be walked on, are raised or
// blocked, and which special zone they belong to.
// FUNCTION: 005ff970 ?Build@Block@AIMapArea@gaia@@QAEXPBUCell@AIMap@3@@Z
void AIMapArea::Block::Build(const AIMap::Cell* cell)
{
    int room = cell->m_index;
    int size = cell->m_grid;
    AIMap_Data* data = GetMapData();
    AIMapGrid* grid = data->GetGrid(room, size);
    float cellSize = grid->m_cellSize;
    float layerHeight = grid->m_layerHeight;
    m_unknown00 = 0;
    m_marks = 0;
    m_unknown04 = 0;
    m_unknown06 = 0;
    double half = cellSize * 0.5;
    for (int i = 0; i < 16; ++i)
    {
        m_heights.Set(i, 0.0f, layerHeight, false);
        m_codes.Set(i, 0xffe);
        int x, z;
        GetCellOffset(i, &x, &z);
        float startZ = cell->m_place.z;
        int cellRoom = cell->m_index;
        int cellGrid = cell->m_grid;
        float offsetX = (float)x * cellSize + half;
        float offsetZ = (float)z * cellSize + half;
        Vec3 place = Vec3(cell->m_place.x, cell->m_place.y, startZ) + Vec3(offsetX, 0.0f, offsetZ);
        float distance;
        bool isSlope, isMoved, hasContact, isAtEdge, isOpen, hasGround;
        if (TraceCell(&place, cellGrid, cellRoom, cellSize, layerHeight, &distance, &isSlope, &isMoved, &hasContact, &isAtEdge, &isOpen, &hasGround)
            && distance > 0.01f)
            m_marks |= 1 << i;
        if (distance == -1.0f)
        {
            m_codes.Set(i, 0xffb);
            continue;
        }
        double rise = (double)layerHeight - distance;
        float height = rise;
        m_heights.Set(i, CutBelowZero(height), layerHeight, isSlope);
        Vec3 ground;
        ground.x = place.x;
        ground.z = place.z;
        ground.y = place.y + rise;
        if (isMoved)
        {
            if (!grid->Contains(ground))
                continue;
            int found = AIMap::FindRoom(ground, GetSizeOf(*cell));
            if (found != cell->m_index && found != -1)
            {
                m_codes.Set(i, kUnknownFFA);
                continue;
            }
            m_unknown00 |= 1 << i;
            if (grid->IsInRoom(ground))
                m_codes.Set(i, 0xff2);
            if (GetMapData()->GetRoom(grid->m_room)->IsInFourthBoxes(ground))
            {
                if (!IsMarked(i))
                    m_codes.Set(i, 0xff2);
            }
            else if (GetMapData()->GetRoom(grid->m_room)->IsInFifthBoxes(ground))
            {
                m_codes.Set(i, kUnknownFF1);
                m_unknown04 |= 1 << i;
            }
            if (hasContact)
                m_unknown06 |= 1 << i;
            if (m_codes.Get(i) == 0xffe)
            {
                bool isAtSide;
                bool isMarked = IsMarked(i);
                int wallSize = cell->m_grid;
                if (FindSpecialWall(ground, wallSize, isMarked, &isAtSide))
                {
                    AIMap::Cell current, below;
                    grid->FindCellAt(place, &current, false);
                    if (grid->GetNeighbour(&current, &below, kNoStep, kLayerBelow))
                    {
                        if (!isAtSide && grid->CheckCell(&below, kAnyZone, g_pathFlags))
                        {
                            int area = grid->m_areas[below.m_area];
                            AIMapArea* areas = &GetMapData()->m_areas[0];
                            if (GetBlock(areas[area], below.m_block).m_codes.Get(below.m_cell) != kUnknownFF1
                                || GetBlock(areas[area], below.m_block).IsMarked(below.m_cell))
                                goto isDone;
                        }
                        m_unknown04 |= 1 << i;
                        m_codes.Set(i, kUnknownFF1);
                        m_heights.Set(i, CutBelowZero(height), layerHeight, false);
                    }
                }
                else if (IsMarked(i))
                {
                    m_unknown04 |= 1 << i;
                    if (isAtEdge)
                    {
                        if (isOpen)
                            m_codes.Set(i, kLedgeCode);
                        else
                            m_codes.Set(i, kUnknownFF0);
                    }
                    // The cell below has too little room when the ground is close above it.
                    AIMap::Cell current, below;
                    grid->FindCellAt(place, &current, false);
                    if (grid->GetNeighbour(&current, &below, kNoStep, kLayerBelow) && grid->IsCellUsable(&below))
                    {
                        AIMap_Data* map = GetMapData();
                        double gap = (double)layerHeight
                            - map->m_areas.GetData()[grid->m_areas.GetData()[below.m_area]].m_blocks[below.m_block].CallGetHeight(below.m_cell, grid->m_heightStep)
                            + layerHeight - distance;
                        if (gap < map->GetSettings(current.m_grid)->m_body.m_height)
                        {
                            map->ClearCellMarks(&below);
                            GetMapData()->SetCellCode(&below, kNoCode);
                        }
                    }
                }
                else if (hasGround)
                    m_unknown00 |= 1 << i;
            }
        }
        else if (GetMapData()->GetRoom(grid->m_room)->IsInFifthBoxes(ground))
        {
            m_unknown00 |= 1 << i;
            m_unknown04 |= 1 << i;
            m_codes.Set(i, kUnknownFF1);
        }
isDone:
        if (!(m_unknown00 & (1 << i)) || m_codes.Get(i) == kNoCode)
            m_codes.Set(i, kNoCode);
    }
}

// Left out: UpdateZones (0x00600080) - in the second of the three loops over the seen cells the index of the block is worked out twice in another order, all else follows from that

// The cells that one can reach by flying get the code 0xff2, the others are closed.
// FUNCTION: 006005d0 ?UpdateFlights@Block@AIMapArea@gaia@@QAEXPBUCell@AIMap@3@ABU453@PAU123@@Z
void AIMapArea::Block::UpdateFlights(const AIMap::Cell* cell, const AIMap::Cell& to, Block* blocks)
{
    AIMapGrid* grid = GetGridOf(GetMapData(), GridKey(*cell));
    for (int i = 0; i < 16; ++i)
    {
        AIMap::Cell current;
        grid->GetCell(GetAreaOf(*cell), GetBlockOf(*cell), i, &current);
        if (m_codes.Get(i) == 0 || m_codes.Get(i) == 0xff2)
            continue;
        if (!(m_unknown00 & (1 << i)) || m_codes.Get(i) == kNoCode)
        {
            m_codes.Set(i, kNoCode);
            continue;
        }
        AIMap::PathRequest request;
        TeamId team(0xfe);
        request.Begin(current, to, g_noCell, g_pathFlags, team, 0, true, 1, 0, 9999.0f);
        AIMap_FlyPath path;
        if (!request.IsPossible())
            blocks[current.m_block].ClearMarks(current.m_cell);
        else if (path.Find(request, true, 0xff2) >= 1)
        {
            if (m_codes.Get(i) == 0xffe)
                m_codes.Set(i, 0xff2);
            for (SearchNodes::const_iterator it = path.GetVisitedNodes().begin(); it != path.GetVisitedNodes().end(); ++it)
            {
                const SearchNode* node = *it;
                unsigned number = node->m_node;
                AIMap::Cell seen;
                UnpackCellNumbers(number, &seen);
                if (seen.m_area != GetAreaOf(*cell))
                {
                    if (GetMapData()->m_areas[grid->m_areas[seen.m_area]].m_blocks[seen.m_block].m_codes.Get(seen.m_cell) == 0xffe)
                        GetMapData()->SetCellCode(&seen, 0xff2);
                }
                else if (blocks[seen.m_block].m_codes.Get(seen.m_cell) == 0xffe)
                    blocks[seen.m_block].m_codes.Set(seen.m_cell, 0xff2);
            }
        }
        else
        {
            ClearMarks(i);
            m_codes.Set(i, 0xffb);
            for (SearchNodes::const_iterator it = path.GetVisitedNodes().begin(); it != path.GetVisitedNodes().end(); ++it)
            {
                const SearchNode* node = *it;
                unsigned number = node->m_node;
                AIMap::Cell seen;
                UnpackCellNumbers(number, &seen);
                if (seen.m_area != GetAreaOf(*cell))
                {
                    GetMapData()->ClearCellMarks(&seen);
                    GetMapData()->SetCellCode(&seen, 0xffb);
                }
                else
                {
                    blocks[seen.m_block].ClearMarks(seen.m_cell);
                    blocks[seen.m_block].m_codes.Set(seen.m_cell, 0xffb);
                }
            }
        }
    }
}

// A square for each cell on which one can stand, or a large one when all cells are the same.
// FUNCTION: 006009d0 ?Draw@Block@AIMapArea@gaia@@QAEXABUCell@AIMap@3@PAV?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@@Z
void AIMapArea::Block::Draw(const AIMap::Cell& cell, ColoredPoints* lines)
{
    AIMapGrid* grid = GetGridOf(GetMapData(), GridKey(cell));
    if (m_unknown04 == 0)
        return;
    if (m_marks == 0xffff && m_unknown04 == 0xffff && m_unknown00 == 0xffff && m_unknown06 == 0 && m_heights.AreAllEqual() && m_codes.AreAllEqual())
    {
        Vec3 place = cell.m_place;
        double width = grid->m_cellSize * 3.0;
        Vec3 half(width * 0.125, 0.0f, width * 0.125);
        place.y += 0.1f;
        ColoredPoint point;
        float startX = (double)place.x - half.x;
        point.m_place.x = startX;
        point.m_place.y = place.y;
        float startZ = (double)place.z - half.z;
        point.m_place.z = startZ;
        point.m_color = GetZoneColor(m_codes.Get(0));
        lines->push_back(point);
        float endZ = place.z + width + half.z;
        point.m_place.z = endZ;
        lines->push_back(point);
        lines->push_back(point);
        float endX = place.x + width + half.x;
        point.m_place.x = endX;
        point.m_place.z = endZ;
        lines->push_back(point);
        lines->push_back(point);
        point.m_place.x = endX;
        point.m_place.z = startZ;
        lines->push_back(point);
        lines->push_back(point);
        point.m_place.x = startX;
        lines->push_back(point);
        return;
    }
    for (int i = 0; i < 16; i++)
    {
        int bit = 1 << i;
        if (!(m_unknown00 & bit))
            continue;
        if (!(m_unknown04 & bit) && m_heights.GetHeight(i, grid->m_heightStep) == 0.0f)
            continue;
        if (m_codes.GetShort(i) == 0xff2)
            continue;
        float cellSize = grid->m_cellSize;
        int x, z;
        GetCellOffset(i, &x, &z);
        Vec3 offset((float)x * cellSize, 0.0f, (float)z * cellSize);
        Vec3 place = cell.m_place;
        place.x += offset.x;
        place.z += offset.z;
        Vec3 half(cellSize * 3.0 * 0.125, 0.0f, cellSize * 3.0 * 0.125);
        unsigned color = GetZoneColor(m_codes.Get(i));
        if (!(m_unknown04 & bit))
            color = 0xff33334d;
        place.y = m_heights.GetHeight(i, grid->m_heightStep) - m_heights.GetHeight(0, grid->m_heightStep) + 0.1f + place.y;
        ColoredPoint point;
        float startX = (double)place.x - half.x;
        point.m_place.x = startX;
        point.m_place.y = place.y;
        float startZ = (double)place.z - half.z;
        point.m_place.z = startZ;
        point.m_color = color;
        lines->push_back(point);
        float endZ = (double)half.z + place.z;
        point.m_place.z = endZ;
        lines->push_back(point);
        lines->push_back(point);
        float endX = (double)half.x + place.x;
        point.m_place.x = endX;
        point.m_place.z = endZ;
        lines->push_back(point);
        lines->push_back(point);
        point.m_place.x = endX;
        point.m_place.z = startZ;
        lines->push_back(point);
        lines->push_back(point);
        point.m_place.x = startX;
        lines->push_back(point);
        if (m_heights.IsMarked(i))
        {
            point.m_place.x = place.x;
            point.m_place.y = place.y;
            point.m_place.z = startZ;
            lines->push_back(point);
            point.m_place.x = place.x;
            point.m_place.z = endZ;
            lines->push_back(point);
        }
        if (!m_codes.IsBit15Free(i))
        {
            point.m_color = 0xffffd9ba;
            point.m_place.x = startX;
            point.m_place.y = place.y;
            point.m_place.z = startZ;
            lines->push_back(point);
            point.m_place.x = endX;
            point.m_place.z = endZ;
            lines->push_back(point);
        }
        if (!m_codes.IsBit14Free(i))
        {
            point.m_color = 0xfffff200;
            point.m_place.x = startX;
            point.m_place.y = place.y;
            point.m_place.z = endZ;
            lines->push_back(point);
            point.m_place.x = endX;
            point.m_place.z = startZ;
            lines->push_back(point);
        }
        // Up to the end of the layer.
        point.m_color = color;
        point.m_place.x = place.x;
        point.m_place.y = place.y;
        point.m_place.z = place.z;
        lines->push_back(point);
        point.m_place.y = (double)grid->m_layerHeight - m_heights.GetHeight(i, grid->m_heightStep) + place.y;
        lines->push_back(point);
    }
}

// The same for the cells that cannot be used.
// FUNCTION: 006010c0 ?DrawBlocked@Block@AIMapArea@gaia@@QAEXABUCell@AIMap@3@PAV?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@@Z
void AIMapArea::Block::DrawBlocked(const AIMap::Cell& cell, ColoredPoints* lines)
{
    AIMapGrid* grid = GetGridOf(GetMapData(), GridKey(cell));
    if (m_unknown00 == 0)
    {
        float cellSize = grid->m_cellSize;
        float halfSize = cellSize * 3.0 * 0.125;
        Vec3 place(cell.m_place);
        Vec3 half = Vec3(1, 0, 1) * halfSize;
        ColoredPoint point;
        place.y += 0.1f;
        float startX = place.x - half.x;
        point.m_place.x = startX;
        point.m_place.y = place.y;
        float startZ = place.z - half.z;
        point.m_place.z = startZ;
        point.m_color = 0xffcc1a1a;
        lines->push_back(point);
        float endZ = place.z + cellSize * 3.0 + half.z;
        point.m_place.z = endZ;
        lines->push_back(point);
        lines->push_back(point);
        float endX = place.x + cellSize * 3.0 + half.x;
        point.m_place.x = endX;
        point.m_place.z = endZ;
        lines->push_back(point);
        lines->push_back(point);
        point.m_place.x = endX;
        point.m_place.z = startZ;
        lines->push_back(point);
        lines->push_back(point);
        point.m_place.x = startX;
        lines->push_back(point);
    }
    else
    {
        for (int i = 0; i < 16; ++i)
        {
            if (!(m_unknown00 & (1 << i)))
            {
                float cellSize = grid->m_cellSize;
                int x, z;
                GetCellOffset(i, &x, &z);
                Vec3 offset(x * cellSize, 0, z * cellSize);
                Vec3 place = cell.m_place;
                place.x += offset.x;
                place.z += offset.z;
                Vec3 half = Vec3(1, 0, 1) * (cellSize * 3.0 * 0.125);
                place.y = m_heights.GetHeight(i, grid->m_heightStep) - m_heights.GetHeight(0, grid->m_heightStep) + 0.1f + place.y;
                ColoredPoint point;
                float startX = place.x - half.x;
                point.m_place.x = startX;
                point.m_place.y = place.y;
                float startZ = place.z - half.z;
                point.m_place.z = startZ;
                point.m_color = 0xffcc334d;
                lines->push_back(point);
                float endZ = half.z + place.z;
                point.m_place.z = endZ;
                lines->push_back(point);
                lines->push_back(point);
                float endX = half.x + place.x;
                point.m_place.x = endX;
                point.m_place.z = endZ;
                lines->push_back(point);
                lines->push_back(point);
                point.m_place.x = endX;
                point.m_place.z = startZ;
                lines->push_back(point);
                lines->push_back(point);
                point.m_place.x = startX;
                lines->push_back(point);
            }
        }
    }
}
}

// INLINE: 005fcec0 ?GetUnknown@MaterialId@@QBEIXZ
// INLINE: 005fcee0 ?GetVisitedNodes@AIUtil_AStar@gaia@@QBEABV?$list@PAUSearchNode@gaia@@V?$GaiaAllocator@PAUSearchNode@gaia@@@@@std@@XZ
// INLINE: 005fcf00 ?HasUnknown16@AIMap_Data@gaia@@QBE_NXZ
