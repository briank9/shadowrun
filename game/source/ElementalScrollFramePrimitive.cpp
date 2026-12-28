// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalScrollFramePrimitive.cpp - the name is ours, the exe does not give the original one away.
// Flat pictures whose size follows a value. The functions are at 0x005758e0-0x00575d79 in the exe.
#include "ElementalScrollFramePrimitive.h"
#include "ElementalElement.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* ScrollFramePrimitive::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f29588

// FUNCTION: 005758e0 ?UnregisterClass@ScrollFramePrimitive@Elemental@@SAXXZ
void ScrollFramePrimitive::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Loads a picture frame that can be moved or stretched in one direction.
// FUNCTION: 00575970 ?Load@ScrollFramePrimitive@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ScrollFramePrimitive::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    FramePrimitive::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    int number;
    stream->ReadBytes(&number, sizeof(number));
    m_direction = (Direction)number;
    stream->ReadBytes(&number, sizeof(number));
    m_side = (Side)number;
    stream->ReadBytes(&m_maxLength, sizeof(m_maxLength));
    stream->ReadBytes(&m_position, sizeof(m_position));
    stream->ReadBytes(&m_thickness, sizeof(m_thickness));
    m_value = 0.0f;
}

// Saves a picture frame that can be moved or stretched in one direction.
// FUNCTION: 00575a20 ?Save@ScrollFramePrimitive@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ScrollFramePrimitive::Save(IO::Stream* stream, ErrorList* errors)
{
    FramePrimitive::Save(stream, errors);
    if (errors->HasErrors())
        return;
    int number = m_direction;
    stream->WriteBytes(&number, sizeof(number));
    number = m_side;
    stream->WriteBytes(&number, sizeof(number));
    stream->WriteBytes(&m_maxLength, sizeof(m_maxLength));
    stream->WriteBytes(&m_position, sizeof(m_position));
    stream->WriteBytes(&m_thickness, sizeof(m_thickness));
}

// Creates an object of the class Elemental::ScrollFramePrimitive: gets 368 bytes and a handle, then runs the constructor with the
// class data; returns null when there is no memory.
// FUNCTION: 00575ab0 ?Create@ScrollFramePrimitive@Elemental@@SAPAXW4HandlePool@@@Z
void* ScrollFramePrimitive::Create(HandlePool pool) { return new (pool) ScrollFramePrimitive(s_class); }

// Works out size and place of a picture frame that is stretched in one direction by its present value.
// FUNCTION: 00575af0 ?GetPlaceForValue@ScrollFramePrimitive@Elemental@@UAEXPAUMatrix4x3@@@Z
void ScrollFramePrimitive::GetPlaceForValue(Matrix4x3* out)
{
    float width = 0.0f;
    float height = width;
    switch (m_direction)
    {
    case kVertical:
        switch (m_side)
        {
        case kBothSides:
            width = m_thickness;
            height = m_value * m_maxLength;
            break;
        case kTop:
        case kBottom:
            height = GetLength();
            width = m_thickness;
            break;
        }
        break;
    case kHorizontal:
        switch (m_side)
        {
        case kLeft:
        case kRight:
            width = GetLength();
            height = m_thickness;
            break;
        case kBothSides:
            width = m_value * m_maxLength;
            height = m_thickness;
            break;
        }
        break;
    }
    *out = MakeIdentityMatrix();
    out->x.x = width;
    out->y.y = height;
    Vec4 position(m_position.x, m_position.y, 0.0f, 0.0f);
    out->position = Vec3(position.x, position.y, position.z);
}

// FUNCTION: 00575c80 ?RegisterClass@ScrollFramePrimitive@Elemental@@SAXXZ
void ScrollFramePrimitive::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::ScrollFramePrimitive", FramePrimitive::s_class, kClassGroupElemental, 20, 16, s_versions, Create);
}
}
