// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalParameterScope.cpp - the name is ours, the exe does not give the original one away.
// The groups of values that a drawing step gives to its shader. The values and their records lie in the store of the frame, see
// Snapshot; a group only knows where its own begin. The functions are at 0x005510a0-0x00555580 in the exe.
// Not here: AddPlace (0x005530a0), AddPlaceAgain (0x00554020) and CopyPlaceSeenFromCamera (0x00554760); cl orders the matrix products
// in another way.
#include "ElementalBounds.h"
#include "ElementalSnapshot.h"
#include "OrientedBox.h"
#include "Vec2.h"
#include <string.h>
#include <wchar.h>

namespace Elemental
{
inline Bounds& LitAreas::operator[](int i) { return m_areas[i]; }

int g_walkPlace;                                                       // 0x01279ac8  how far FindNext has come

// Sorts the entries from the given place on into those in front of them. Of two with the same number the later one stays. Returns how
// many are left.
// FUNCTION: 00551340 ?SortEntries@Elemental@@YAHPAUParameterIndex@1@HH@Z
int SortEntries(ParameterIndex* entries, int first, int count)
{
    if (first == 0)
        first = 1;
    for (int i = first; i < count; ++i)
    {
        ParameterIndex entry = entries[i];
        int place = i;
        while (place > 0 && entries[place - 1].m_number > entry.m_number)
        {
            entries[place] = entries[place - 1];
            --place;
        }
        if (entries[place - 1].m_number == entry.m_number)
        {
            entries[place - 1] = entry;
            for (int k = place; k < count - 1; ++k)
                entries[k] = entries[k + 1];
            --count;
            --i;
        }
        else if (place != i)
        {
            entries[place] = entry;
        }
    }
    return count;
}

// The entry of the number in a sorted list. -1: there is none.
// FUNCTION: 00551430 ?FindInSorted@Elemental@@YAHPBUParameterIndex@1@GH@Z
int FindInSorted(const ParameterIndex* entries, unsigned short number, int count)
{
    int low = 0;
    int high = count - 1;
    while (low <= high)
    {
        int middle = (high + low) / 2;
        int current = entries[middle].m_number;
        if (number == current)
            return entries[middle].m_index;
        if (number < current)
            high = middle - 1;
        else
            low = middle + 1;
    }
    return -1;
}

// The assignments that cl writes itself.
// INLINE: 00555520 ??4ParameterScope@Elemental@@QAEAAV01@ABV01@@Z
// INLINE: 00556b50 ??4DrawCommand@Elemental@@QAEAAV01@ABV01@@Z
// INSTANTIATE: Elemental::ParameterScope& (Elemental::ParameterScope::*g_copyScope)(const Elemental::ParameterScope&) = &Elemental::ParameterScope::operator=;
// INSTANTIATE: Elemental::DrawCommand& (Elemental::DrawCommand::*g_copyCommand)(const Elemental::DrawCommand&) = &Elemental::DrawCommand::operator=;

// The small steps that most of the functions below share.
// INLINE: 00551880 ??A?$HeapArrayList@UValueBlock@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEAAUValueBlock@Elemental@@H@Z
__forceinline Parameter* ParameterScope::Add(Snapshot* snapshot, int number, int type, int count)
{
    unsigned short index;
    Parameter* parameter = snapshot->NewParameter(&index, number, type, count);
    if (parameter)
        Count(index);
    return parameter;
}

__forceinline Parameter* ParameterScope::FindInPlace(Snapshot* snapshot, int number)
{
    int index = FindIndex(snapshot, number);
    return index == -1 ? 0 : &snapshot->m_parameters[index];
}

template <class T> __forceinline Parameter* ParameterScope::FindMatrixInPlace(Snapshot* snapshot, int number, T** out)
{
    Parameter* parameter = FindInPlace(snapshot, number);
    if (!parameter)
        return 0;
    parameter->GetAddress(snapshot, out);
    return parameter;
}

template <class T> __forceinline Parameter* ParameterScope::FindMatrixListInPlace(Snapshot* snapshot, int number, T** out)
{
    Parameter* parameter = FindInPlace(snapshot, number);
    if (!parameter)
        return 0;
    parameter->GetListAddress(snapshot, out);
    return parameter;
}

// Takes room for one value from the store of the frame and counts it in the group.
// FUNCTION: 005510a0 ?AddValue@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HHH@Z
Parameter* ParameterScope::AddValue(Snapshot* snapshot, int number, int type, int count)
{
    Parameter* parameter = snapshot->NewParameter((unsigned short*)&count, number, type, count);   // from here on the number of the record
    if (!parameter)
        return 0;
    if (m_count == 0)
        m_first = (unsigned short)count;
    ++m_count;
    return parameter;
}

// Makes a new value out of a part of one that is already in the store; the numbers are not copied.
// FUNCTION: 005510f0 ?AddPart@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@PBV32@HGHG@Z
Parameter* ParameterScope::AddPart(Snapshot* snapshot, const Parameter* whole, int offset, unsigned short number, int type,
                                   unsigned short count)
{
    Parameter* parameter = snapshot->NewPart(&whole->m_place, offset, &count, number, type, count);   // see AddValue
    if (!parameter)
        return parameter;
    if (m_count == 0)
        m_first = (unsigned short)count;
    ++m_count;
    return parameter;
}

// Does the same as AddPart; the exe has it twice.
// FUNCTION: 00551140 ?AddPartAgain@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@PBV32@HGHG@Z
Parameter* ParameterScope::AddPartAgain(Snapshot* snapshot, const Parameter* whole, int offset, unsigned short number, int type,
                                   unsigned short count)
{
    Parameter* parameter = snapshot->NewPart(&whole->m_place, offset, &count, number, type, count);   // see AddValue
    if (parameter)
    {
        Count(count);
        return parameter;
    }
    return 0;
}

// Takes room for several whole numbers and gives out where they are to be written.
// FUNCTION: 005511a0 ?AddInts@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPAPAHH@Z
Parameter* ParameterScope::AddInts(Snapshot* snapshot, int number, int** out, int count)
{
    Parameter* parameter = Add(snapshot, number, kTypeInts, count);
    if (!parameter)
        return 0;
    parameter->GetListAddress(snapshot, out);
    return parameter;
}

// Takes room for several 4x4 matrices and gives out where they are to be written.
// FUNCTION: 00551200 ?AddMatrixSpace@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPAPAUMatrix4x4@@H@Z
Parameter* ParameterScope::AddMatrixSpace(Snapshot* snapshot, int number, Matrix4x4** out, int count)
{
    Parameter* parameter = Add(snapshot, number, kTypeMatrices, count);
    if (!parameter)
        return 0;
    parameter->GetListAddress(snapshot, out);
    return parameter;
}

// Takes room for several 4x3 matrices and gives out where they are to be written.
// FUNCTION: 00551260 ?AddBoneMatrices@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPAPAUMatrix4x3@@H@Z
Parameter* ParameterScope::AddBoneMatrices(Snapshot* snapshot, int number, Matrix4x3** out, int count)
{
    Parameter* parameter = Add(snapshot, number, kTypePlaces, count);
    if (!parameter)
        return 0;
    parameter->GetListAddress(snapshot, out);
    return parameter;
}

// Takes room for several vectors and gives out where they are to be written.
// FUNCTION: 005512c0 ?AddVectorSpace@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPAPAUVec4@@H@Z
Parameter* ParameterScope::AddVectorSpace(Snapshot* snapshot, int number, Vec4** out, int count)
{
    Parameter* parameter = Add(snapshot, number, kTypeVectors, count);
    if (!parameter)
        return 0;
    parameter->GetListAddress(snapshot, out);
    return parameter;
}

// Runs after the sorting. Here all values are wanted.
// FUNCTION: 00551420 ?FilterParameters@ParameterScope@Elemental@@UAEXPAVSnapshot@2@@Z
void ParameterScope::FilterParameters(Snapshot* snapshot)
{
    m_firstWanted = m_firstSorted;
    m_numWanted = m_numSorted;
}

// Empties the group and takes the matrices, the kind and the lights from the outer one.
// FUNCTION: 00551710 ?Init@ParameterScope@Elemental@@QAEXPAVSnapshot@2@PAV12@@Z
void ParameterScope::Init(Snapshot* snapshot, ParameterScope* outer)
{
    m_first = 0;
    m_count = 0;
    m_outer = outer;
    if (outer)
    {
        m_worldPlace = outer->m_worldPlace;
        m_view = outer->m_view;
        m_wholeView = outer->m_wholeView;
        m_kind = outer->m_kind;
        m_lights = outer->m_lights;
    }
    else
    {
        m_worldPlace = 0;
        m_view = 0;
        m_wholeView = 0;
        m_kind = snapshot ? snapshot->m_unknown1F4 : 0;
        m_lights = 0;
    }
    m_firstSorted = 0;
    m_numSorted = 0;
    m_isSorted = false;
}

// Looks for a value in the sorted list. -1: it is not there.
// FUNCTION: 005518a0 ?FindSorted@ParameterScope@Elemental@@QAEHPAVSnapshot@2@G@Z
int ParameterScope::FindSorted(Snapshot* snapshot, unsigned short number)
{
    if (m_numSorted > 0)
        return FindInSorted(&snapshot->m_sortedParameters[m_firstSorted], number, m_numSorted);
    return -1;
}

// Starts a walk through the values that the shader needs. False when there are none.
// FUNCTION: 005518d0 ?StartWalk@ParameterScope@Elemental@@QAE_NPAVSnapshot@2@@Z
bool ParameterScope::StartWalk(Snapshot* snapshot)
{
    if (m_numWanted == 0)
        return false;
    g_walkPlace = 0;
    return true;
}

// Whether at least one light reaches the bounds.
// FUNCTION: 005518f0 ?IsLit@ParameterScope@Elemental@@QAE_NPBUBounds@2@@Z
bool ParameterScope::IsLit(const Bounds* bounds)
{
    LitAreas* lights = m_lights;
    if (!lights)
        return false;
    if (lights == (LitAreas*)-1)
        return true;
    for (int i = 0; i < lights->m_count; ++i)
        if (!((const OrientedBox*)bounds)->FindSeparatingAxis((const OrientedBox&)(*lights)[i]))
            return true;
    return false;
}

// A middle and a radius, the same as the Vec4 of the bounds.
struct Ball
{
    Vec3  m_center;                                                    // +0x00
    float m_radius;                                                    // +0x0c

    // Whether the two have a point in common, with a little room for rounding.
    // INLINE: 00551510 ?Touches@Ball@Elemental@@QBE_NPBU12@@Z
    bool Touches(const Ball* other) const
    {
        float reach = other->m_radius + m_radius;
        return reach * reach - GetDifference(m_center, other->m_center).LengthSquared() >= -g_epsilon;
    }
};
// INSTANTIATE: bool (Elemental::Ball::*useTouches)(const Elemental::Ball*) const = &Elemental::Ball::Touches;

// Whether at least one light reaches the ball: x, y and z are its middle, w is its radius.
// FUNCTION: 00551950 ?IsBallLit@ParameterScope@Elemental@@QAE_NPBUVec4@@@Z
bool ParameterScope::IsBallLit(const Vec4* ball)
{
    LitAreas* lights = m_lights;
    if (lights == 0)
        return false;
    if (lights == (LitAreas*)-1)
        return true;
    int count = lights->m_count;
    for (int i = 0; i < count; i++)
    {
        if (((const Ball*)ball)->Touches((const Ball*)&lights->m_areas[i]))
            return true;
    }
    return false;
}

// Looks for a value from the last one back, then in the outer groups. -1: it is nowhere.
// FUNCTION: 005523d0 ?FindIndex@ParameterScope@Elemental@@QAEHPAVSnapshot@2@G@Z
int ParameterScope::FindIndex(Snapshot* snapshot, unsigned short number)
{
    if (m_isSorted)
        return FindSorted(snapshot, number);
    if (m_count > 0)
    {
        Parameter* parameter = &snapshot->m_parameters[m_first + m_count - 1];
        for (unsigned short i = m_count; i > 0; --i, --parameter)
            if (parameter->m_number == number)
                return (unsigned short)(m_first + i - 1);
    }
    return m_outer != 0 ? m_outer->FindIndex(snapshot, number) : -1;
}

// Adds a copy of a 4x3 matrix.
// FUNCTION: 00552480 ?AddMatrix@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HABUMatrix4x3@@@Z
Parameter* ParameterScope::AddMatrix(Snapshot* snapshot, int number, const Matrix4x3& value)
{
    Parameter* parameter = Add(snapshot, number, kTypePlace, 1);
    if (!parameter)
        return 0;
    snapshot->GetValue<Matrix4x3>(parameter).CopyFrom(value);
    return parameter;
}

// Adds a copy of a 4x4 matrix.
// FUNCTION: 005524f0 ?AddMatrix@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HABUMatrix4x4@@@Z
Parameter* ParameterScope::AddMatrix(Snapshot* snapshot, int number, const Matrix4x4& value)
{
    Parameter* parameter = Add(snapshot, number, kTypeMatrix, 1);
    if (!parameter)
        return 0;
    snapshot->GetValue<Matrix4x4>(parameter) = value;
    return parameter;
}

// Adds a copy of a color.
// FUNCTION: 00552560 ?AddColor@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HABUVec4@@@Z
Parameter* ParameterScope::AddColor(Snapshot* snapshot, int number, const Vec4& value)
{
    Parameter* parameter = Add(snapshot, number, kTypeColor, 1);
    if (!parameter)
        return 0;
    snapshot->GetValue<Vec4>(parameter) = value;
    return parameter;
}

// Adds a copy of a vector with four numbers.
// FUNCTION: 005525d0 ?AddVector4@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HABUVec4@@@Z
Parameter* ParameterScope::AddVector4(Snapshot* snapshot, int number, const Vec4& value)
{
    Parameter* parameter = Add(snapshot, number, kTypeVector, 1);
    if (!parameter)
        return 0;
    snapshot->GetValue<Vec4>(parameter) = value;
    return parameter;
}

// Adds a copy of a vector with three numbers.
// FUNCTION: 00552640 ?AddVector3@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HABUVec3@@@Z
Parameter* ParameterScope::AddVector3(Snapshot* snapshot, int number, const Vec3& value)
{
    Parameter* parameter = Add(snapshot, number, kTypeVector, 1);
    if (!parameter)
        return 0;
    snapshot->GetValue<Vec3>(parameter) = value;
    return parameter;
}

// Adds a copy of a vector with two numbers.
// FUNCTION: 00552720 ?AddVector2@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HABUVec2@@@Z
Parameter* ParameterScope::AddVector2(Snapshot* snapshot, int number, const Vec2& value)
{
    Parameter* parameter = Add(snapshot, number, kTypeVector, 1);
    if (!parameter)
        return 0;
    Vec2& place = snapshot->GetValue<Vec2>(parameter);
    place.x = value.x;
    place.y = value.y;
    return parameter;
}

// Adds a copy of a 4x4 matrix of the second kind (ShaderMatrix.h).
// FUNCTION: 00552780 ?AddMatrix@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HABUShaderMatrix4x4@@@Z
Parameter* ParameterScope::AddMatrix(Snapshot* snapshot, int number, const ShaderMatrix4x4& value)
{
    Parameter* parameter = Add(snapshot, number, kTypeMatrix, 1);
    if (!parameter)
        return 0;
    snapshot->GetValue<ShaderMatrix4x4>(parameter) = value;
    return parameter;
}

// Adds a copy of a vector with four numbers of the second kind.
// FUNCTION: 005527f0 ?AddVector4@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HABUShaderVec4@@@Z
Parameter* ParameterScope::AddVector4(Snapshot* snapshot, int number, const ShaderVec4& value)
{
    Parameter* parameter = Add(snapshot, number, kTypeVector, 1);
    if (!parameter)
        return 0;
    snapshot->GetValue<ShaderVec4>(parameter) = value;
    return parameter;
}

// Adds a copy of a 4x3 matrix of the second kind.
// FUNCTION: 00552860 ?AddMatrix@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HABUShaderMatrix4x3@@@Z
Parameter* ParameterScope::AddMatrix(Snapshot* snapshot, int number, const ShaderMatrix4x3& value)
{
    Parameter* parameter = Add(snapshot, number, kTypePlace, 1);
    if (!parameter)
        return 0;
    snapshot->GetValue<ShaderMatrix4x3>(parameter) = value;
    return parameter;
}

// Adds a copy of a color of the second kind.
// FUNCTION: 00552900 ?AddColor@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HABUShaderVec4@@@Z
Parameter* ParameterScope::AddColor(Snapshot* snapshot, int number, const ShaderVec4& value)
{
    Parameter* parameter = Add(snapshot, number, kTypeColor, 1);
    if (!parameter)
        return 0;
    snapshot->GetValue<ShaderVec4>(parameter) = value;
    return parameter;
}

// Adds a copy of a vector with three numbers of the second kind.
// FUNCTION: 00552970 ?AddVector3@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HABUShaderVec3@@@Z
Parameter* ParameterScope::AddVector3(Snapshot* snapshot, int number, const ShaderVec3& value)
{
    Parameter* parameter = Add(snapshot, number, kTypeVector, 1);
    if (!parameter)
        return 0;
    snapshot->GetValue<ShaderVec3>(parameter) = value;
    return parameter;
}

// Adds a copy of a vector with two numbers of the second kind.
// FUNCTION: 005529e0 ?AddVector2@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HABUShaderVec2@@@Z
Parameter* ParameterScope::AddVector2(Snapshot* snapshot, int number, const ShaderVec2& value)
{
    Parameter* parameter = Add(snapshot, number, kTypeVector, 1);
    if (!parameter)
        return 0;
    snapshot->GetValue<ShaderVec2>(parameter) = value;
    return parameter;
}

// Adds one number.
// FUNCTION: 00552a50 ?AddFloat@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HM@Z
Parameter* ParameterScope::AddFloat(Snapshot* snapshot, int number, float value)
{
    Parameter* parameter = Add(snapshot, number, kTypeFloat, 1);
    if (!parameter)
        return 0;
    snapshot->GetValue<float>(parameter) = value;
    return parameter;
}

// Adds one whole number.
// FUNCTION: 00552ab0 ?AddInt@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HH@Z
Parameter* ParameterScope::AddInt(Snapshot* snapshot, int number, int value)
{
    Parameter* parameter = Add(snapshot, number, kTypeInt, 1);
    if (!parameter)
        return 0;
    snapshot->GetValue<int>(parameter) = value;
    return parameter;
}

// Adds a pointer to a texture.
// FUNCTION: 00552b10 ?AddTexture@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPAVBaseTexture@2@@Z
Parameter* ParameterScope::AddTexture(Snapshot* snapshot, int number, BaseTexture* texture)
{
    Parameter* parameter = Add(snapshot, number, kTypeTexture, 1);
    if (!parameter)
        return 0;
    snapshot->GetValue<BaseTexture*>(parameter) = texture;
    return parameter;
}

// Adds a text.
// FUNCTION: 00552b70 ?AddText@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPB_W@Z
Parameter* ParameterScope::AddText(Snapshot* snapshot, int number, const wchar_t* text)
{
    if (text == 0)
        return 0;
    int size = (unsigned short)(wcsnlen(text, 0x7fffffff) + 1);
    unsigned short index;
    Parameter* parameter = snapshot->NewParameter(&index, number, kTypeText, size);
    if (parameter != 0)
    {
        if (m_count == 0)
            m_first = index;
        ++m_count;
        wcscpy_s((wchar_t*)snapshot->GetValues(parameter), (unsigned short)size, text);
        return parameter;
    }
    return 0;
}

// Adds a copy of sixteen numbers for an effect.
// FUNCTION: 00552c00 ?AddEffectValues@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPBM@Z
Parameter* ParameterScope::AddEffectValues(Snapshot* snapshot, int number, const float* values)
{
    Parameter* parameter = Add(snapshot, number, kTypeEffectValues, 1);
    if (!parameter)
        return 0;
    memcpy_s(&snapshot->GetValue<float>(parameter), 16 * sizeof(float), values, 16 * sizeof(float));
    return parameter;
}

// Adds a copy of any bytes.
// FUNCTION: 00552c70 ?AddBlock@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPBXH@Z
Parameter* ParameterScope::AddBlock(Snapshot* snapshot, int number, const void* data, int size)
{
    Parameter* parameter = Add(snapshot, number, kTypeBlock, size);
    if (!parameter)
        return 0;
    memcpy_s(&snapshot->GetValue<char>(parameter), size, data, size);
    return parameter;
}

// Adds a copy of a list of 4x3 matrices.
// FUNCTION: 00552ce0 ?AddMatrices@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPBUMatrix4x3@@H@Z
Parameter* ParameterScope::AddMatrices(Snapshot* snapshot, int number, const Matrix4x3* values, int count)
{
    Parameter* parameter = Add(snapshot, number, kTypePlaces, count);
    if (!parameter)
        return 0;
    memcpy_s(&snapshot->GetValue<Matrix4x3>(parameter), parameter->m_count * sizeof(Matrix4x3), values, count * sizeof(Matrix4x3));
    return parameter;
}

// Adds a copy of a list of 4x4 matrices.
// FUNCTION: 00552d60 ?AddMatrices@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPBUMatrix4x4@@H@Z
Parameter* ParameterScope::AddMatrices(Snapshot* snapshot, int number, const Matrix4x4* values, int count)
{
    Parameter* parameter = Add(snapshot, number, kTypeMatrices, count);
    if (!parameter)
        return 0;
    memcpy_s(&snapshot->GetValue<Matrix4x4>(parameter), parameter->m_count * sizeof(Matrix4x4), values, count * sizeof(Matrix4x4));
    return parameter;
}

// Adds a copy of a list of colors.
// FUNCTION: 00552de0 ?AddColors@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPBUVec4@@H@Z
Parameter* ParameterScope::AddColors(Snapshot* snapshot, int number, const Vec4* values, int count)
{
    Parameter* parameter = Add(snapshot, number, kTypeColors, count);
    if (!parameter)
        return 0;
    memcpy_s(&snapshot->GetValue<Vec4>(parameter), parameter->m_count * sizeof(Vec4), values, count * sizeof(Vec4));
    return parameter;
}

// Adds a copy of a list of vectors.
// FUNCTION: 00552e60 ?AddVectorsInPlace@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPBUVec4@@H@Z
Parameter* ParameterScope::AddVectorsInPlace(Snapshot* snapshot, int number, const Vec4* values, int count)
{
    Parameter* parameter = Add(snapshot, number, kTypeVectors, count);
    if (!parameter)
        return 0;
    memcpy_s(&snapshot->GetValue<Vec4>(parameter), parameter->m_count * sizeof(Vec4), values, count * sizeof(Vec4));
    return parameter;
}

// Adds a copy of a list of numbers.
// FUNCTION: 00552ee0 ?AddFloats@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPBMH@Z
Parameter* ParameterScope::AddFloats(Snapshot* snapshot, int number, const float* values, int count)
{
    Parameter* parameter = Add(snapshot, number, kTypeFloats, count);
    if (!parameter)
        return 0;
    memcpy_s(&snapshot->GetValue<float>(parameter), count * sizeof(float), values, count * sizeof(float));
    return parameter;
}

// Adds a copy of a list of whole numbers.
// FUNCTION: 00552f60 ?AddInts@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPBHH@Z
Parameter* ParameterScope::AddInts(Snapshot* snapshot, int number, const int* values, int count)
{
    Parameter* parameter = Add(snapshot, number, kTypeInts, count);
    if (!parameter)
        return 0;
    memcpy_s(&snapshot->GetValue<int>(parameter), count * sizeof(int), values, count * sizeof(int));
    return parameter;
}

// Room for matrices that the caller writes. 0 when there is none left.
// FUNCTION: 00552fe0 ?AddPlaceSpace@ParameterScope@Elemental@@QAEPAUMatrix4x3@@PAVSnapshot@2@HH@Z
Matrix4x3* ParameterScope::AddPlaceSpace(Snapshot* snapshot, int number, int count)
{
    Parameter* parameter = Add(snapshot, number, kTypePlace, count);
    if (!parameter)
        return 0;
    return &snapshot->GetValue<Matrix4x3>(parameter);
}

// FUNCTION: 00553040 ?SetWorldPlace@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@ABUMatrix4x3@@@Z
Parameter* ParameterScope::SetWorldPlace(Snapshot* snapshot, const Matrix4x3& place) { return m_worldPlace = AddMatrix(snapshot, kWorldPlace, place); }

// FUNCTION: 00553060 ?SetView@ParameterScope@Elemental@@QAEXPAVSnapshot@2@ABUMatrix4x3@@@Z
void ParameterScope::SetView(Snapshot* snapshot, const Matrix4x3& view) { m_view = AddMatrix(snapshot, kView, view); }

// FUNCTION: 00553080 ?SetWholeView@ParameterScope@Elemental@@QAEXPAVSnapshot@2@ABUMatrix4x4@@@Z
void ParameterScope::SetWholeView(Snapshot* snapshot, const Matrix4x4& view) { m_wholeView = AddMatrix(snapshot, kWholeView, view); }

// Builds the sorted list with the values of the group and of the outer groups. A value of the group itself replaces the one of an
// outer group with the same number.
// FUNCTION: 00553ab0 ?Sort@ParameterScope@Elemental@@QAEXPAVSnapshot@2@@Z
void ParameterScope::Sort(Snapshot* snapshot)
{
    if (m_count != 0)
    {
        m_numSorted = m_count;
        if (m_outer)
            m_numSorted += m_outer->m_numSorted;
        m_firstSorted = snapshot->m_sortedParameters.GetCount();
        snapshot->m_sortedParameters.SetCount(m_firstSorted + m_numSorted);
        ParameterIndex* sorted = &snapshot->m_sortedParameters[m_firstSorted];
        if (m_outer)
            memcpy_s(sorted, m_numSorted * sizeof(ParameterIndex), &snapshot->m_sortedParameters[m_outer->m_firstSorted],
                     m_outer->m_numSorted * sizeof(ParameterIndex));
        Parameter* parameter = &snapshot->m_parameters[m_first];
        for (int last = m_numSorted - m_count, i = 0; last < m_numSorted; ++last, ++parameter, ++i)
        {
            ParameterIndex entry;
            entry.m_number = parameter->m_number;
            entry.m_index = m_first + i;
            int place = last;
            while (place > 0 && sorted[place - 1].m_number > entry.m_number)
            {
                sorted[place] = sorted[place - 1];
                --place;
            }
            if (place > 0 && sorted[place - 1].m_number == entry.m_number)
            {
                sorted[place - 1] = entry;
                for (int k = place; k < m_numSorted - 1; ++k)
                    sorted[k] = sorted[k + 1];
                --m_numSorted;
                --last;
            }
            else
            {
                sorted[place] = entry;
            }
        }
        snapshot->m_sortedParameters.SetCount(m_firstSorted + m_numSorted);
    }
    else if (m_outer)
    {
        m_firstSorted = m_outer->m_firstSorted;
        m_numSorted = m_outer->m_numSorted;
    }
    else
    {
        m_firstSorted = 0;
        m_numSorted = 0;
    }
    FilterParameters(snapshot);
}

// Goes on with the walk that StartWalk began, up to the given number. 0: the group does not have it.
// FUNCTION: 00553e40 ?FindNext@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@G@Z
Parameter* ParameterScope::FindNext(Snapshot* snapshot, unsigned short number)
{
    if (g_walkPlace >= m_numWanted)
        return 0;
    ParameterIndex* entry = &snapshot->m_sortedParameters[m_firstWanted + g_walkPlace];
    do
    {
        if (entry->m_number == number)
        {
            Parameter* parameter = &snapshot->m_parameters[entry->m_index];
            ++g_walkPlace;
            return parameter;
        }
        if (entry->m_number > number)
            break;
        ++entry;
        ++g_walkPlace;
    } while (g_walkPlace < m_numWanted);
    return 0;
}

// Notes whether a light reaches the box: with all lights (-1) or without any (0).
// FUNCTION: 00553eb0 ?TestLightsOnBox@ParameterScope@Elemental@@QAE_NPBUBounds@2@@Z
bool ParameterScope::TestLightsOnBox(const Bounds* bounds)
{
    if (IsLit(bounds))
    {
        m_lights = (LitAreas*)-1;
        return true;
    }
    m_lights = 0;
    return false;
}

// Does the same as TestLightsOnBox for the ball.
// FUNCTION: 00553ee0 ?TestLightsOnBall@ParameterScope@Elemental@@QAE_NPBUBounds@2@@Z
bool ParameterScope::TestLightsOnBall(const Bounds* bounds)
{
    if (IsBallLit((const Vec4*)bounds))
    {
        m_lights = (LitAreas*)-1;
        return true;
    }
    m_lights = 0;
    return false;
}

// Looks for a value here and in the outer groups. 0: it is nowhere.
// FUNCTION: 00553f30 ?Find@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@H@Z
Parameter* ParameterScope::Find(Snapshot* snapshot, int number)
{
    int index = FindIndex(snapshot, number);
    if (index != -1)
        return &snapshot->m_parameters[index];
    return 0;
}

// Adds a copy of an array of 4x3 matrices, or of its first ones.
// FUNCTION: 00553f60 ?AddMatrices@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPAV?$Array@UMatrix4x3@@@@H@Z
Parameter* ParameterScope::AddMatrices(Snapshot* snapshot, int number, Array<Matrix4x3>* values, int count)
{
    if (count < 0)
        count = values->GetSize();
    return AddMatrices(snapshot, number, values->GetData(), count);
}

// Adds a copy of an array of 4x4 matrices, or of its first ones.
// FUNCTION: 00553f80 ?AddMatrices@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPAV?$Array@UMatrix4x4@@@@H@Z
Parameter* ParameterScope::AddMatrices(Snapshot* snapshot, int number, Array<Matrix4x4>* values, int count)
{
    if (count < 0)
        count = values->GetSize();
    return AddMatrices(snapshot, number, values->GetData(), count);
}

// Adds a copy of an array of colors, or of its first ones.
// FUNCTION: 00553fa0 ?AddColors@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPAV?$Array@UVec4@@@@H@Z
Parameter* ParameterScope::AddColors(Snapshot* snapshot, int number, Array<Vec4>* values, int count)
{
    if (count < 0)
        count = values->GetSize();
    return AddColors(snapshot, number, values->GetData(), count);
}

// Adds a copy of an array of vectors, or of its first ones.
// FUNCTION: 00553fc0 ?AddVectors@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPAV?$Array@UVec4@@@@H@Z
Parameter* ParameterScope::AddVectors(Snapshot* snapshot, int number, Array<Vec4>* values, int count)
{
    if (count < 0)
        count = values->GetSize();
    return AddVectorsInPlace(snapshot, number, values->GetData(), count);
}

// Adds a copy of an array of numbers, or of its first ones.
// FUNCTION: 00553fe0 ?AddFloats@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPAV?$Array@M@@H@Z
Parameter* ParameterScope::AddFloats(Snapshot* snapshot, int number, Array<float>* values, int count)
{
    if (count < 0)
        count = values->GetSize();
    return AddFloats(snapshot, number, values->GetData(), count);
}

// Adds a copy of an array of whole numbers, or of its first ones.
// FUNCTION: 00554000 ?AddInts@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPAV?$Array@H@@H@Z
Parameter* ParameterScope::AddInts(Snapshot* snapshot, int number, Array<int>* values, int count)
{
    if (count < 0)
        count = values->GetSize();
    return AddInts(snapshot, number, values->GetData(), count);
}

// Sorts the values of the group unless that was done already.
// FUNCTION: 00554150 ?EnsureSorted@ParameterScope@Elemental@@QAEPAV12@PAVSnapshot@2@@Z
ParameterScope* ParameterScope::EnsureSorted(Snapshot* snapshot)
{
    if (!m_isSorted)
    {
        Sort(snapshot);
        m_isSorted = true;
    }
    return this;
}

// Looks for a 4x3 matrix and gives out where it stands.
// FUNCTION: 005541a0 ?FindMatrix@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPAPAUMatrix4x3@@@Z
Parameter* ParameterScope::FindMatrix(Snapshot* snapshot, int number, Matrix4x3** out)
{
    Parameter* parameter = FindInPlace(snapshot, number);
    if (!parameter)
        return 0;
    parameter->GetAddress(snapshot, out);
    return parameter;
}

// Looks for a 4x4 matrix and gives out where it stands.
// FUNCTION: 005541e0 ?FindMatrix@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPAPAUMatrix4x4@@@Z
Parameter* ParameterScope::FindMatrix(Snapshot* snapshot, int number, Matrix4x4** out)
{
    Parameter* parameter = FindInPlace(snapshot, number);
    if (!parameter)
        return 0;
    parameter->GetAddress(snapshot, out);
    return parameter;
}

// Where the thing is. 0: there is no such value.
// FUNCTION: 00554220 ?GetWorldPlace@ParameterScope@Elemental@@QAEPBUMatrix4x3@@PAVSnapshot@2@@Z
const Matrix4x3* ParameterScope::GetWorldPlace(Snapshot* snapshot)
{
    Matrix4x3* matrix = 0;
    if (m_worldPlace)
        m_worldPlace->GetAddress(snapshot, &matrix);
    else
        FindMatrixInPlace(snapshot, kWorldPlace, &matrix);
    return matrix;
}

// From the world to the camera.
// FUNCTION: 00554290 ?GetView@ParameterScope@Elemental@@QAEPBUMatrix4x3@@PAVSnapshot@2@@Z
const Matrix4x3* ParameterScope::GetView(Snapshot* snapshot)
{
    Matrix4x3* matrix = 0;
    if (m_view)
        m_view->GetAddress(snapshot, &matrix);
    else
        FindMatrixInPlace(snapshot, kView, &matrix);
    return matrix;
}

// Returns the matrix from the object to the picture. It does not note a place that it had to look for.
// FUNCTION: 00554300 ?FindWholeView@ParameterScope@Elemental@@QAEPBUMatrix4x4@@PAVSnapshot@2@@Z
const Matrix4x4* ParameterScope::FindWholeView(Snapshot* snapshot)
{
    Matrix4x4* matrix = 0;
    if (m_wholeView)
        m_wholeView->GetAddress(snapshot, &matrix);
    else
        FindMatrixInPlace(snapshot, kWholeView, &matrix);
    return matrix;
}

// FUNCTION: 00554370 ?GetPlaceSeenFromCamera@ParameterScope@Elemental@@QAEPAUMatrix4x3@@PAU3@PAVSnapshot@2@@Z
Matrix4x3* ParameterScope::GetPlaceSeenFromCamera(Matrix4x3* out, Snapshot* snapshot)
{
    __declspec(align(16)) Matrix4x3& product = *out;
    const Matrix4x3& place = *GetWorldPlace(snapshot);
    const Matrix4x3& view = *GetView(snapshot);
    Multiply(product, place, view);
    return out;
}

// Looks for a list of 4x3 matrices and gives out where it starts.
// FUNCTION: 00554bd0 ?FindMatrixList@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPAPAUMatrix4x3@@@Z
Parameter* ParameterScope::FindMatrixList(Snapshot* snapshot, int number, Matrix4x3** out)
{
    Parameter* parameter = FindInPlace(snapshot, number);
    if (!parameter)
        return 0;
    parameter->GetListAddress(snapshot, out);
    return parameter;
}

// Looks for a list of 4x4 matrices and gives out where it starts.
// FUNCTION: 00554c10 ?FindMatrixList@ParameterScope@Elemental@@QAEPAVParameter@2@PAVSnapshot@2@HPAPAUMatrix4x4@@@Z
Parameter* ParameterScope::FindMatrixList(Snapshot* snapshot, int number, Matrix4x4** out)
{
    Parameter* parameter = FindInPlace(snapshot, number);
    if (!parameter)
        return 0;
    parameter->GetListAddress(snapshot, out);
    return parameter;
}

// Returns the place of the object in the world and notes where it stands.
// FUNCTION: 00554c50 ?FindWorldPlace@ParameterScope@Elemental@@QAEPBUMatrix4x3@@PAVSnapshot@2@@Z
const Matrix4x3* ParameterScope::FindWorldPlace(Snapshot* snapshot)
{
    Matrix4x3* matrix = 0;
    if (m_worldPlace)
        m_worldPlace->GetListAddress(snapshot, &matrix);
    else
        m_worldPlace = FindMatrixListInPlace(snapshot, kWorldPlace, &matrix);
    return matrix;
}

// Returns the view of the camera and notes where it stands.
// FUNCTION: 00554cd0 ?FindView@ParameterScope@Elemental@@QAEPBUMatrix4x3@@PAVSnapshot@2@@Z
const Matrix4x3* ParameterScope::FindView(Snapshot* snapshot)
{
    Matrix4x3* matrix = 0;
    if (m_view)
        m_view->GetListAddress(snapshot, &matrix);
    else
        m_view = FindMatrixListInPlace(snapshot, kView, &matrix);
    return matrix;
}

// Returns the matrix from the object to the picture and notes where it stands.
// FUNCTION: 00554d50 ?FindWholeViewAndKeep@ParameterScope@Elemental@@QAEPBUMatrix4x4@@PAVSnapshot@2@@Z
const Matrix4x4* ParameterScope::FindWholeViewAndKeep(Snapshot* snapshot)
{
    Matrix4x4* matrix = 0;
    if (m_wholeView)
        m_wholeView->GetListAddress(snapshot, &matrix);
    else
        m_wholeView = FindMatrixListInPlace(snapshot, kWholeView, &matrix);
    return matrix;
}

// The fourth column of a 4x3 matrix is 0, 0, 0, 1.
inline void Multiply(Matrix4x4& out, const Matrix4x3& m, const Matrix4x4& b)
{
    out.m_rows[0][0] = m[0][0] * b[0][0] + m[0][1] * b[1][0] + m[0][2] * b[2][0];
    out.m_rows[1][0] = m[1][0] * b[0][0] + m[1][1] * b[1][0] + m[1][2] * b[2][0];
    out.m_rows[2][0] = m[2][0] * b[0][0] + m[2][1] * b[1][0] + m[2][2] * b[2][0];
    out.m_rows[3][0] = m[3][0] * b[0][0] + m[3][1] * b[1][0] + m[3][2] * b[2][0] + b[3][0];
    out.m_rows[0][1] = m[0][0] * b[0][1] + m[0][1] * b[1][1] + m[0][2] * b[2][1];
    out.m_rows[1][1] = m[1][0] * b[0][1] + m[1][1] * b[1][1] + m[1][2] * b[2][1];
    out.m_rows[2][1] = m[2][0] * b[0][1] + m[2][1] * b[1][1] + m[2][2] * b[2][1];
    out.m_rows[3][1] = m[3][0] * b[0][1] + m[3][1] * b[1][1] + m[3][2] * b[2][1] + b[3][1];
    out.m_rows[0][2] = m[0][0] * b[0][2] + m[0][1] * b[1][2] + m[0][2] * b[2][2];
    out.m_rows[1][2] = m[1][0] * b[0][2] + m[1][1] * b[1][2] + m[1][2] * b[2][2];
    out.m_rows[2][2] = m[2][0] * b[0][2] + m[2][1] * b[1][2] + m[2][2] * b[2][2];
    out.m_rows[3][2] = m[3][0] * b[0][2] + m[3][1] * b[1][2] + m[3][2] * b[2][2] + b[3][2];
    out.m_rows[0][3] = m[0][0] * b[0][3] + m[0][1] * b[1][3] + m[0][2] * b[2][3];
    out.m_rows[1][3] = m[1][0] * b[0][3] + m[1][1] * b[1][3] + m[1][2] * b[2][3];
    out.m_rows[2][3] = m[2][0] * b[0][3] + m[2][1] * b[1][3] + m[2][2] * b[2][3];
    out.m_rows[3][3] = m[3][0] * b[0][3] + m[3][1] * b[1][3] + m[3][2] * b[2][3] + b[3][3];
}

// Multiplies the view of the camera with a projection of the store and adds the result. 0: it adds nothing.
// FUNCTION: 005535c0 ?AddProjection@ParameterScope@Elemental@@QAE_NPAVSnapshot@2@H@Z
bool ParameterScope::AddProjection(Snapshot* snapshot, int view)
{
    if (view != 0)
    {
        Matrix4x4 matrix;
        Multiply(matrix, snapshot->m_view, snapshot->GetView(view)->m_projection);
        m_wholeView = AddMatrix(snapshot, kWholeView, matrix);
        if (!m_wholeView)
            return false;
    }
    return true;
}
}
