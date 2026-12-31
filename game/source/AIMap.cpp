// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIMap.cpp - the name follows from the class gaia::AIMap, the exe does not give the original one away.
// The object that holds the map of a level, and the heights and zone codes of its blocks of 16 cells. The functions are at
// 0x005d86b0-0x005d9137 in the exe.
#include "AIMap.h"
#include "AIMapCells.h"
#include "AIMapData.h"
#include "AISearch.h"
#include "AdeptGameType.h"
#include "AdeptMission.h"
#include "ErrorList.h"
#include "Stream.h"
#include "TextLines.h"
#include <emmintrin.h>
#include <wchar.h>

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(__int64* frequency);

namespace gaia
{
extern int g_version;                                                  // 0x010f3764  of the map that is read at the moment

static __int64 s_counterFrequency;                                     // 0x01279df8  per second
// Nobody but the constructor and the destructor uses these.
static AIMap::PathFinder* s_pathFinder;                                // 0x01279e04
int   s_unknown01279E08;
int   s_unknown01279E0C;
static int   s_unknown01279E10;
static void* s_unknown01279E14;
static int   s_unknown01279E18;
static void* s_unknown01279E1C;
static int   s_unknown01279E20;
static void* s_unknown01279E24;
static int   s_unknown01279E28;
static void* s_unknown01279E2C;
static AIMap::Cell s_unknown01279E30;
static AIMap::Cell s_unknown01279E50;
static AIMap::Cell s_unknown01279E70;

// The columns of a block are numbered from top to bottom.
struct CellOffset { int x, z; };
static const CellOffset s_cellOffsets[16] =                            // 0x00f2ddb8
    { { 0, 0 }, { 1, 0 }, { 2, 0 }, { 3, 0 }, { 0, 1 }, { 1, 1 }, { 2, 1 }, { 3, 1 },
      { 0, 2 }, { 1, 2 }, { 2, 2 }, { 3, 2 }, { 0, 3 }, { 1, 3 }, { 2, 3 }, { 3, 3 } };
static const int s_cells[4][4] =                                       // 0x00f2de38
    { { 0, 4, 8, 12 }, { 1, 5, 9, 13 }, { 2, 6, 10, 14 }, { 3, 7, 11, 15 } };

// FUNCTION: 005d86b0 ??0AIMap@gaia@@QAE@XZ
AIMap::AIMap()
{
    m_unknown05 = false;
    m_unknown06 = false;
    m_unknown07 = false;
    m_unknown08 = false;
    m_unknown0A = false;
    m_unknown09 = false;
    m_data = 0;
    s_unknown01279E2C = 0;
    s_unknown01279E28 = 0;
    s_unknown01279E24 = 0;
    s_unknown01279E20 = 0;
    s_unknown01279E1C = 0;
    s_unknown01279E18 = 0;
    s_unknown01279E14 = 0;
    s_unknown01279E10 = 0;
    s_unknown01279E0C = 0;
    s_unknown01279E08 = 0;
    s_unknown01279E30 = g_noCell;
    s_unknown01279E50 = g_noCell;
    s_unknown01279E70 = g_noCell;
    s_pathFinder = new (g_gaiaHeap) PathFinder;
    QueryPerformanceFrequency(&s_counterFrequency);
}

// FUNCTION: 005d87a0 ??1AIMap@gaia@@QAE@XZ
AIMap::~AIMap()
{
    Mem_FreeOrRelease(s_unknown01279E2C, g_gameHeap);
    Mem_FreeOrRelease(s_unknown01279E24, g_gameHeap);
    Mem_FreeOrRelease(s_unknown01279E1C, g_gameHeap);
    Mem_FreeOrRelease(s_unknown01279E14, g_gameHeap);
    if (s_pathFinder)
        s_pathFinder->Delete();
    if (m_data)
    {
        m_data->Release();
        m_data = 0;
    }
}

// A mission does not need to have a map.
// FUNCTION: 005d8810 ?Load@AIMap@gaia@@QAEXXZ
void AIMap::Load()
{
    ResourceId id = g_gameType->GetMission()->GetAIMapFile();
    if (id != g_noResource)
    {
        ErrorList errors;
        m_data = (Data*)CreateFromFileInBackground(id, &errors, (HandlePool)4, Node::s_class);
        if (errors.HasErrors())
            return;
        m_data->UpdateCellSizes();
    }
}

// FUNCTION: 005d8920 ?GetNeighbourCell@gaia@@YAHHHPAH0@Z
int GetNeighbourCell(int cell, int direction, int* blockX, int* blockZ)
{
    int x = 0;
    int z = 0;
    GetDirectionOffset(direction, &x, &z);
    x += s_cellOffsets[cell].x;
    z += s_cellOffsets[cell].z;
    if (x >= 4)
    {
        x = 0;
        *blockX = 1;
    }
    else if (x < 0)
    {
        x = 3;
        *blockX = -1;
    }
    else
        *blockX = 0;
    if (z >= 4)
    {
        z = 0;
        *blockZ = 1;
    }
    else if (z < 0)
    {
        z = 3;
        *blockZ = -1;
    }
    else
        *blockZ = 0;
    return s_cells[x][z];
}

// FUNCTION: 005d89e0 ?GetCellOffset@gaia@@YAXHPAH0@Z
void GetCellOffset(int cell, int* x, int* z)
{
    *x = s_cellOffsets[cell].x;
    *z = s_cellOffsets[cell].z;
}

// FUNCTION: 005d8a00 ?GetCellAt@gaia@@YAHHH@Z
int GetCellAt(int x, int z) { return s_cells[x][z]; }

// All cells are on the ground of their layer and have no mark.
// FUNCTION: 005d8a20 ?Reset@Heights@AIMapArea@gaia@@QAEAAU123@XZ
AIMapArea::Heights& AIMapArea::Heights::Reset()
{
    __m128i zero = _mm_setzero_si128();
    _mm_storel_epi64((__m128i*)&m_values[0], zero);
    _mm_storel_epi64((__m128i*)&m_values[8], zero);
    return *this;
}

// FUNCTION: 005d8a30 ?Set@Heights@AIMapArea@gaia@@QAEXHMM_N@Z
void AIMapArea::Heights::Set(int cell, float height, float range, bool isMarked)
{
    unsigned char value = (unsigned char)(int)(height * 127.0 / range + 0.9900000095367432);
    m_values[cell] = value;
    if (isMarked)
        m_values[cell] = value | 0x80;
}

// FUNCTION: 005d8a70 ??4Heights@AIMapArea@gaia@@QAEAAU012@ABU012@@Z
AIMapArea::Heights& AIMapArea::Heights::operator=(const Heights& other)
{
    for (int i = 0; i < 16; ++i)
        m_values[i] = other.m_values[i];
    return *this;
}

// FUNCTION: 005d8aa0 ??8Heights@AIMapArea@gaia@@QBE_NABU012@@Z
bool AIMapArea::Heights::operator==(const Heights& other) const
{
    for (int i = 0; i < 16; ++i)
    {
        if (other.m_values[i] != m_values[i])
            return false;
    }
    return true;
}

// Whether all cells have the same height and mark.
// FUNCTION: 005d8ad0 ?AreAllEqual@Heights@AIMapArea@gaia@@QBE_NXZ
bool AIMapArea::Heights::AreAllEqual() const
{
    unsigned char first = m_values[0];
    for (int i = 0; i < 16; i++)
    {
        if (m_values[i] != first)
            return false;
    }
    return true;
}

// FUNCTION: 005d8af0 ?IsMarked@Heights@AIMapArea@gaia@@QAE_NH@Z
bool AIMapArea::Heights::IsMarked(int cell) { return (bool)(m_values[cell] >> 7); }

// FUNCTION: 005d8b40 ?Save@Heights@AIMapArea@gaia@@QAEXPAVStream@IO@@@Z
void AIMapArea::Heights::Save(IO::Stream* stream)
{
    for (int i = 0; i < 16; ++i)
        stream->WriteBytes(&m_values[i], 1);
}

// FUNCTION: 005d8b70 ?Load@Heights@AIMapArea@gaia@@QAEXPAVStream@IO@@@Z
void AIMapArea::Heights::Load(IO::Stream* stream)
{
    for (int i = 0; i < 16; ++i)
        stream->ReadBytes(&m_values[i], 1);
}

// FUNCTION: 005d8ba0 ?Write@Heights@AIMapArea@gaia@@QAEXPAVTextLines@@PAH@Z
void AIMapArea::Heights::Write(TextLines* text, int* line)
{
    int i = (*line)++;
    Format((*text)[i], L"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d", m_values[0], m_values[1], m_values[2], m_values[3], m_values[4],
           m_values[5], m_values[6], m_values[7], m_values[8], m_values[9], m_values[10], m_values[11], m_values[12], m_values[13],
           m_values[14], m_values[15]);
}

// FUNCTION: 005d8c20 ?Read@Heights@AIMapArea@gaia@@QAE_NPAVTextLines@@PAH@Z
bool AIMapArea::Heights::Read(TextLines* text, int* line)
{
    int i = (*line)++;
    int values[16];
    int count = swscanf_s((*text)[i].GetText(), L"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d", &values[0], &values[1], &values[2],
                          &values[3], &values[4], &values[5], &values[6], &values[7], &values[8], &values[9], &values[10], &values[11],
                          &values[12], &values[13], &values[14], &values[15]);
    for (int cell = 0; cell < 16; cell++)
        m_values[cell] = (unsigned char)values[cell];
    return count == 16;
}

// No zone: the code is 0xffe.
// FUNCTION: 005d8cc0 ?Reset@Codes@AIMapArea@gaia@@QAEAAU123@XZ
AIMapArea::Codes& AIMapArea::Codes::Reset()
{
    for (int i = 0; i < 8; i++)
        ((int*)m_values)[i] = 0x0ffe0ffe;
    return *this;
}

// FUNCTION: 005d8ce0 ?Set@Codes@AIMapArea@gaia@@QAEXHH@Z
void AIMapArea::Codes::Set(int cell, int code) { m_values[cell] = (unsigned short)code; }

// FUNCTION: 005d8cf0 ?SetBit15@Codes@AIMapArea@gaia@@QAEXH@Z
void AIMapArea::Codes::SetBit15(int cell) { m_values[cell] = m_values[cell] | 0x8000; }

// FUNCTION: 005d8d00 ?SetBit14@Codes@AIMapArea@gaia@@QAEXH@Z
void AIMapArea::Codes::SetBit14(int cell) { m_values[cell] = m_values[cell] | 0x4000; }

// FUNCTION: 005d8d10 ??4Codes@AIMapArea@gaia@@QAEAAU012@ABU012@@Z
AIMapArea::Codes& AIMapArea::Codes::operator=(const Codes& other)
{
    for (int i = 0; i < 16; ++i)
        m_values[i] = other.m_values[i];
    return *this;
}

// FUNCTION: 005d8d40 ??8Codes@AIMapArea@gaia@@QBE_NABU012@@Z
bool AIMapArea::Codes::operator==(const Codes& other) const
{
    for (int i = 0; i < 16; ++i)
    {
        if (other.m_values[i] != m_values[i])
            return false;
    }
    return true;
}

// Whether all cells have the same code and marks.
// FUNCTION: 005d8d70 ?AreAllEqual@Codes@AIMapArea@gaia@@QBE_NXZ
bool AIMapArea::Codes::AreAllEqual() const
{
    unsigned short first = m_values[0];
    for (int i = 0; i < 16; i++)
    {
        if (m_values[i] != first)
            return false;
    }
    return true;
}

// FUNCTION: 005d8d90 ?Save@Codes@AIMapArea@gaia@@QAEXPAVStream@IO@@@Z
void AIMapArea::Codes::Save(IO::Stream* stream)
{
    for (int i = 0; i < 16; ++i)
        stream->WriteBytes(&m_values[i], 2);
}

// Up to 120026 a code was a byte, and the ones with a meaning had other numbers. Two versions have two more codes behind them.
// FUNCTION: 005d8dc0 ?Load@Codes@AIMapArea@gaia@@QAEXPAVStream@IO@@@Z
void AIMapArea::Codes::Load(IO::Stream* stream)
{
    unsigned short* value = m_values;
    for (int i = 16; i != 0; --i)
    {
        if (g_version <= 120026)
        {
            unsigned char code;
            stream->ReadBytes(&code, 1);
            switch (code)
            {
            case 0xc5:
                *value = 0xff0;
                break;
            case 0xc6:
                *value = 0xff1;
                break;
            case 0xc7:
                *value = 0xff2;
                break;
            case 0xc8:
                *value = 0xff3;
                break;
            case 0xfc:
                *value = 0xffa;
                break;
            case 0xfd:
                *value = 0xffb;
                break;
            case 0xfe:
                *value = 0xffe;
                break;
            case 0xff:
                *value = 0xfff;
                break;
            default:
                *value = code;
                break;
            }
        }
        else
            stream->ReadBytes(value, 2);
        value++;
    }
    if (g_version >= 120025 && g_version <= 120026)
    {
        Code unused;
        unused.Load(stream);
        unused.Load(stream);
    }
}

// ORIGINAL BUG: the text asks for 18 numbers, as in version 120026, but gets only 16.
// FUNCTION: 005d8f00 ?Write@Codes@AIMapArea@gaia@@QAEXPAVTextLines@@PAH@Z
void AIMapArea::Codes::Write(TextLines* text, int* line)
{
    int i = (*line)++;
    Format((*text)[i], L"%hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu", m_values[0], m_values[1], m_values[2],
           m_values[3], m_values[4], m_values[5], m_values[6], m_values[7], m_values[8], m_values[9], m_values[10], m_values[11],
           m_values[12], m_values[13], m_values[14], m_values[15]);
}

// ORIGINAL BUG: unlike Load, it keeps the old numbers of the codes with a meaning.
// FUNCTION: 005d8f80 ?Read@Codes@AIMapArea@gaia@@QAE_NPAVTextLines@@PAH@Z
bool AIMapArea::Codes::Read(TextLines* text, int* line)
{
    int values[16];
    if (g_version < 120027)
    {
        if (g_version < 120025)
        {
            int i = (*line)++;
            swscanf_s((*text)[i].GetText(), L"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d", &values[0], &values[1], &values[2], &values[3],
                      &values[4], &values[5], &values[6], &values[7], &values[8], &values[9], &values[10], &values[11], &values[12],
                      &values[13], &values[14], &values[15]);
        }
        else if (g_version <= 120026)
        {
            int i = (*line)++;
            int unused1, unused2;
            swscanf_s((*text)[i].GetText(), L"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d", &values[0], &values[1], &values[2],
                      &values[3], &values[4], &values[5], &values[6], &values[7], &values[8], &values[9], &values[10], &values[11],
                      &values[12], &values[13], &values[14], &values[15], &unused1, &unused2);
        }
        for (int cell = 0; cell < 16; cell++)
            m_values[cell] = (unsigned short)values[cell];
        return true;
    }
    int i = (*line)++;
    swscanf_s((*text)[i].GetText(), L"%hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu", &m_values[0], &m_values[1],
              &m_values[2], &m_values[3], &m_values[4], &m_values[5], &m_values[6], &m_values[7], &m_values[8], &m_values[9], &m_values[10],
              &m_values[11], &m_values[12], &m_values[13], &m_values[14], &m_values[15]);
    return true;
}
}

// INSTANTIATE: typedef gaia::AIMapArea::Codes MapCodes; typedef gaia::AIMapArea::Heights MapHeights; typedef gaia::AIMapArea::Block MapBlock;
// INSTANTIATE: float (MapHeights::*g_useMap2)(int, float) const = &MapHeights::GetHeight;
// INSTANTIATE: float (MapBlock::*g_useMap5)(int, float) const = &MapBlock::GetHeight;
// INLINE: 005d9450 ?GetHeight@Heights@AIMapArea@gaia@@QBEMHM@Z
// INLINE: 005d9570 ?GetHeight@Block@AIMapArea@gaia@@QBEMHM@Z
