// A rectangle of the level that is divided into cells of the same size.
#pragma once

#include "AdeptCell.h"
#include "ObjectHandle.h"

namespace Adept
{
// Number 5. The name comes from the class name Adept::CellBlock.
class CellBlock : public Cell
{
public:
    CellBlock(ClassData* classData);
    virtual ~CellBlock();                                              // 0x00527270
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x005277b0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00527180
    virtual void UpdatePlaces(unsigned what);                          // 0x00527410
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);   // 0x00527db0
    virtual void SetState(int state);                                  // 0x00527380
    virtual void AddViewPoint(const void* viewPoint);                  // 0x00527950
    // These five were never written.
    virtual void Vf27(int unknown);                                    // 0x00526d20
    virtual void Vf28(int unknown);                                    // 0x00526d40
    virtual void Vf29(int unknown1, int unknown2);                     // 0x00526d60
    virtual Cell* FindCell(Elemental::Element* element, int unknown);  // 0x00526da0
    virtual Cell* FindCellAt(const Vec3& place);                       // 0x00526d80

    static void RegisterClass();                                       // 0x00527080
    static void UnregisterClass();                                     // 0x00526cf0

    static NodeClassData* s_class;                                     // 0x012793fc

private:
    // The eye of a camera and the corners of the far end of what it sees.
    struct ViewPyramid
    {
        Vec3 m_eye;
        Vec3 m_corners[4];
    };
    // Two numbers, for a step to the right and one to the back.
    struct Step
    {
        float x;
        float z;
    };

    // Draws the cells between two corners that the pyramid touches: cuts the rectangle in half until one cell is left.
    void DrawCells(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, const Vec3* points, unsigned char firstRow,
                   unsigned char firstColumn, unsigned char endRow, unsigned char endColumn);   // 0x005274a0

    Array<ObjectHandle<Cell> > m_cells;                                // +0x120
    unsigned char m_numRows;                                           // +0x128
    unsigned char m_numColumns;                                        // +0x129
    Step          m_cellSize;                                          // +0x12c
    Step          m_corner;                                            // +0x134
};
}
