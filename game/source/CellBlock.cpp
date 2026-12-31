// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CellBlock.cpp - a rectangle of the level that is divided into cells of the same size. The functions are at 0x00526cf0-0x005280ef in the
// exe.
#include "CellBlock.h"
#include "ElementalSnapshot.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "RotationCode.h"
#include "Stream.h"

namespace Adept
{
NodeClassData* CellBlock::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f21f20

inline Vec3& operator-=(Vec3& a, const Vec3& b)
{
    a.x -= b.x;
    a.y -= b.y;
    a.z -= b.z;
    return a;
}

inline bool IsInFront(const Elemental::Plane& plane, const Vec3& point)
{
    return point.x * plane.m_x + point.y * plane.m_y + point.z * plane.m_z + plane.m_distance > g_zero;
}

// The same as Invert, with the members of the matrix by their names.
static __forceinline void InvertPlace(Matrix4x3& out, const Matrix4x3& in)
{
    out.x.x = in.x.x;
    out.x.y = in.y.x;
    out.x.z = in.z.x;
    out.y.x = in.x.y;
    out.y.y = in.y.y;
    out.y.z = in.z.y;
    out.z.x = in.x.z;
    out.z.y = in.y.z;
    out.z.z = in.z.z;
    out.position.x = -in.position.x * in.x.x - in.position.y * in.x.y - in.position.z * in.x.z;
    out.position.y = -in.position.x * in.y.x - in.position.y * in.y.y - in.position.z * in.y.z;
    out.position.z = -in.position.x * in.z.x - in.position.y * in.z.y - in.position.z * in.z.z;
}

// Moves and turns the bounds by a matrix; the same as Elemental::Transform.
static __forceinline void MoveBounds(Elemental::Bounds& out, const Elemental::Bounds& in, const Matrix4x3& matrix)
{
    out.m_ball.x = in.m_ball.x * matrix[0][0] + in.m_ball.y * matrix[1][0] + in.m_ball.z * matrix[2][0] + matrix[3][0];
    out.m_ball.y = in.m_ball.x * matrix[0][1] + in.m_ball.y * matrix[1][1] + in.m_ball.z * matrix[2][1] + matrix[3][1];
    double fromY = (double)in.m_ball.y * matrix[1][2];
    out.m_ball.z = fromY + in.m_ball.x * matrix[0][2] + in.m_ball.z * matrix[2][2] + matrix[3][2];
    out.m_ball.w = in.m_ball.w;
    Quaternion turn(matrix);
    out.m_rotation.x = in.m_rotation.x * turn.w + in.m_rotation.w * turn.x + in.m_rotation.z * turn.y - in.m_rotation.y * turn.z;
    out.m_rotation.y = in.m_rotation.y * turn.w + in.m_rotation.w * turn.y + in.m_rotation.x * turn.z - in.m_rotation.z * turn.x;
    out.m_rotation.z = in.m_rotation.z * turn.w + in.m_rotation.w * turn.z + in.m_rotation.y * turn.x - in.m_rotation.x * turn.y;
    out.m_rotation.w = in.m_rotation.w * turn.w - in.m_rotation.x * turn.x - in.m_rotation.y * turn.y - in.m_rotation.z * turn.z;
    out.m_halfSize = in.m_halfSize;
}

// FUNCTION: 00526cf0 ?UnregisterClass@CellBlock@Adept@@SAXXZ
void CellBlock::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Never written.
// FUNCTION: 00526d20 ?Vf27@CellBlock@Adept@@UAEXH@Z
void CellBlock::Vf27(int unknown)
{
    if (Assert_BadValue(L"[bhouse] Not Implemented"))
        __debugbreak();
}

// Never written.
// FUNCTION: 00526d40 ?Vf28@CellBlock@Adept@@UAEXH@Z
void CellBlock::Vf28(int unknown)
{
    if (Assert_BadValue(L"[bhouse] Not Implemented"))
        __debugbreak();
}

// Never written.
// FUNCTION: 00526d60 ?Vf29@CellBlock@Adept@@UAEXHH@Z
void CellBlock::Vf29(int unknown1, int unknown2)
{
    if (Assert_BadValue(L"[bhouse] Not Implemented"))
        __debugbreak();
}

// Never written.
// FUNCTION: 00526d80 ?FindCellAt@CellBlock@Adept@@UAEPAVCell@2@ABUVec3@@@Z
Cell* CellBlock::FindCellAt(const Vec3& place)
{
    if (Assert_BadValue(L"Not Implemented"))
        __debugbreak();
    return 0;
}

// Never written.
// FUNCTION: 00526da0 ?FindCell@CellBlock@Adept@@UAEPAVCell@2@PAVElement@Elemental@@H@Z
Cell* CellBlock::FindCell(Elemental::Element* element, int unknown)
{
    if (Assert_BadValue(L"Not Implemented"))
        __debugbreak();
    return 0;
}

// FUNCTION: 00527080 ?RegisterClass@CellBlock@Adept@@SAXXZ
void CellBlock::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::CellBlock", Cell::s_class, kClassGroupAdept, 5, 6, s_versions, 0);
}

// FUNCTION: 00527180 ?Save@CellBlock@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void CellBlock::Save(IO::Stream* stream, ErrorList* errors)
{
    Cell::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_numRows, sizeof(m_numRows))->WriteBytes(&m_numColumns, sizeof(m_numColumns))->WriteBytes(&m_cellSize, sizeof(m_cellSize))
        ->WriteBytes(&m_corner, sizeof(m_corner));
    for (int i = 0; i < m_cells.GetSize(); i++)
        m_cells[i].LookUp()->SaveWithLength(stream, errors);
}

// FUNCTION: 00527270 ??1CellBlock@Adept@@UAE@XZ
// FUNCTION: 00527350 ??_GCellBlock@Adept@@UAEPAXI@Z
CellBlock::~CellBlock()
{
    for (int i = 0; i < m_cells.GetSize(); i++)
        m_cells[i].LookUp()->Release();
}

// FUNCTION: 00527380 ?SetState@CellBlock@Adept@@UAEXH@Z
void CellBlock::SetState(int state)
{
    for (int i = 0; i < m_cells.GetSize(); i++)
        m_cells[i].LookUp()->SetState(state);
    Cell::SetState(state);
}

// The cells get their places after the block.
// FUNCTION: 00527410 ?UpdatePlaces@CellBlock@Adept@@UAEXI@Z
void CellBlock::UpdatePlaces(unsigned what)
{
    Cell::UpdatePlaces(what);
    if (what & kUpdateChildren)
    {
        for (int i = 0; i < m_cells.GetSize(); i++)
            m_cells[i].LookUp()->UpdatePlaces(what);
    }
}

// The plane between the two halves of a rectangle of cells.
struct SplitPlane : public Elemental::Plane
{
    // INLINE: 00526ec0 ?IsInFront@SplitPlane@Adept@@QBE_NABUVec3@@@Z
    bool IsInFront(const Vec3& point) const
    {
        const Vec3& p = point;
        const float zero = g_zero;
        return p.x * m_x + p.y * m_y + p.z * m_z + m_distance > zero;
    }
};

// Calls itself for each half that one of the points lies in.
// FUNCTION: 005274a0 ?DrawCells@CellBlock@Adept@@AAEXPAVSnapshot@Elemental@@PAVParameterScope@4@PBUVec3@@EEEE@Z
void CellBlock::DrawCells(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, const Vec3* points, unsigned char firstRow,
                          unsigned char firstColumn, unsigned char endRow, unsigned char endColumn)
{
    unsigned char numRows = endRow - firstRow;
    unsigned char numColumns = endColumn - firstColumn;
    if (numRows == 1 && numColumns == 1)
    {
        Cell* cell = m_cells[m_numColumns * firstRow + firstColumn].Get();
        snapshot->DrawIfVisible(cell, scope);
        return;
    }
    SplitPlane plane;
    unsigned char firstRows[2], firstColumns[2], endRows[2], endColumns[2];
    if (numRows >= numColumns)
    {
        unsigned char middle = firstRow + numRows / 2;
        plane.m_x = 0.0f;
        plane.m_y = 0.0f;
        plane.m_z = -1.0f;
        plane.m_distance = m_cellSize.z * middle + m_corner.z;
        firstColumns[0] = firstColumn;
        firstRows[0] = firstRow;
        endRows[0] = middle;
        endColumns[0] = endColumn;
        firstRows[1] = middle;
        firstColumns[1] = firstColumn;
        endRows[1] = endRow;
        endColumns[1] = endColumn;
    }
    else
    {
        unsigned char middle = firstColumn + numColumns / 2;
        plane.m_x = -1.0f;
        plane.m_y = 0.0f;
        plane.m_z = 0.0f;
        plane.m_distance = m_cellSize.x * middle + m_corner.x;
        firstColumns[0] = firstColumn;
        firstRows[0] = firstRow;
        endRows[0] = endRow;
        endColumns[0] = middle;
        firstRows[1] = firstRow;
        firstColumns[1] = middle;
        endRows[1] = endRow;
        endColumns[1] = endColumn;
    }
    int first = plane.IsInFront(points[0]) ? 0 : 1;
    DrawCells(snapshot, scope, points, firstRows[first], firstColumns[first], endRows[first], endColumns[first]);
    bool isInFirst = first != 0;
    for (int i = 1; i < 5; ++i)
    {
        if (plane.IsInFront(points[i]) == isInFirst)
        {
            int second = first ^ 1;
            DrawCells(snapshot, scope, points, firstRows[second], firstColumns[second], endRows[second], endColumns[second]);
            return;
        }
    }
}

// FUNCTION: 005277b0 ?Load@CellBlock@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void CellBlock::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Cell::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_numRows, sizeof(m_numRows))->ReadBytes(&m_numColumns, sizeof(m_numColumns));
    stream->ReadBytes(&m_cellSize, sizeof(m_cellSize))->ReadBytes(&m_corner, sizeof(m_corner));
    m_cells.Resize(m_numColumns * m_numRows);
    for (int i = 0; i < m_cells.GetSize(); i++)
    {
        Cell* cell = (Cell*)CreateFromStream(stream, errors, (HandlePool)4, Cell::s_class);
        m_cells[i] = cell;
        cell->SetParentHandle(this);
    }
}

// Tells every cell the place, as seen from the cell.
// FUNCTION: 00527950 ?AddViewPoint@CellBlock@Adept@@UAEXPBX@Z
void CellBlock::AddViewPoint(const void* viewPoint)
{
    if (Assert_BadValue(L"[bhouse] Needs to be updated"))
        __debugbreak();
    for (int i = 0; i < m_cells.GetSize(); ++i)
    {
        Cell* cell = m_cells[i].LookUp();
        Matrix4x3 inverse;
        InvertPlace(inverse, cell->GetWorldPlace());
        Elemental::Bounds place;
        MoveBounds(place, *(const Elemental::Bounds*)viewPoint, inverse);
        cell->AddViewPoint(&place);
    }
}

// Works out the four corners of the far end of the view and draws the cells that lie in it.
// FUNCTION: 00527db0 ?Draw@CellBlock@Adept@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void CellBlock::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown)
{
    const Elemental::View* view = &snapshot->m_views[0];
    float distance = view->m_far;
    Vec3 right = snapshot->m_cameraPlace.x;
    Vec3 up = snapshot->m_cameraPlace.y;
    const float& width = view->m_right * distance / view->m_near;
    right *= width;
    float height = view->m_top * distance / view->m_near;
    up *= height;
    Vec3 ahead(snapshot->m_cameraPlace.z);
    ahead *= distance;
    ViewPyramid seen;
    seen.m_eye = snapshot->m_cameraPlace.position;
    Vec3* corners = seen.m_corners;
    corners[0] = seen.m_eye;
    corners[0] += ahead;
    corners[1] = corners[0];
    corners[1] += up;
    corners[2] = corners[0];
    corners[2] -= up;
    corners[3] = corners[2];
    corners[0] = corners[1];
    corners[0] -= right;
    corners[1] += right;
    corners[2] -= right;
    corners[3] += right;
    DrawCells(snapshot, scope, &seen.m_eye, 0, 0, m_numRows, m_numColumns);
}
}
