// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// TracerInstance.cpp - the name is ours, the exe does not give the original one away.
// The streak of one shot. The functions are at 0x006b6ec0-0x006b84dd in the exe. Not here: the empty 0x006b6ee0.
#include "Tracer.h"
#include "DirectXRasterizer.h"
#include "ElementalElement.h"
#include "ElementalMode.h"
#include "ElementalShader.h"
#include "ElementalShaderBall.h"
#include "ElementalStyle.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "RandomFloat.h"
#include "Transform.h"

extern const double g_doubleHalf;                                      // 0x00f0b010  0.5

namespace PixelStorm
{
NodeClassData* TracerInstance::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f3f430

// FUNCTION: 006b6ec0 ?UnregisterClass@TracerInstance@PixelStorm@@SAXXZ
void TracerInstance::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006b6f00 ?Load@TracerInstance@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void TracerInstance::Load(IO::Stream*, const ClassKey&, ErrorList*) {}

// FUNCTION: 006b6f10 ?Save@TracerInstance@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void TracerInstance::Save(IO::Stream*, ErrorList*) {}

// Draws the line.
// FUNCTION: 006b6f20 ?DrawEffect@TracerInstance@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void TracerInstance::DrawEffect(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, int projection)
{
    if (m_isFirstStep)
        return;
    Elemental::ParameterScope* scope = snapshot->NewScope(outer);
    if (scope)
    {
        scope->AddProjection(snapshot, projection);
        scope->EnsureSorted(snapshot);
        Draw(snapshot, scope);
    }
}

// FUNCTION: 006b6f70 ?StopEmitting@TracerInstance@PixelStorm@@UAEXXZ
void TracerInstance::StopEmitting() {}

// FUNCTION: 006b6f80 ?KillAll@TracerInstance@PixelStorm@@UAEXXZ
void TracerInstance::KillAll() {}

// FUNCTION: 006b6f90 ?IsFinished@TracerInstance@PixelStorm@@UAE_NXZ
bool TracerInstance::IsFinished() { return false; }

// FUNCTION: 006b6fa0 ?Vf20@TracerInstance@PixelStorm@@UAE_NXZ
bool TracerInstance::Vf20() { return false; }

// FUNCTION: 006b6fb0 ?IsLooping@TracerInstance@PixelStorm@@UAE_NXZ
bool TracerInstance::IsLooping() { return false; }

// Makes the color for a corner point.
// FUNCTION: 006b6fd0 ?EvaluatePacked@ColorFunction@PixelStorm@@QBEIPBM@Z
unsigned ColorFunction::EvaluatePacked(const float* values) const
{
    if (m_useTable == 0)
    {
        return (((unsigned)(m_alpha->Evaluate(values) * 255.0) & 0xff) << 24)
            | (((unsigned)(m_red->Evaluate(values) * 255.0) & 0xff) << 16)
            | (((unsigned)(m_green->Evaluate(values) * 255.0) & 0xff) << 8)
            | ((unsigned)(m_blue->Evaluate(values) * 255.0) & 0xff);
    }
    int i = (int)(m_width * values[kValueAge]) * 4;
    return (m_table[i] << 24) | (m_table[i + 1] << 16) | (m_table[i + 2] << 8) | m_table[i + 3];
}

// Starts the line from the beginning.
// FUNCTION: 006b7150 ?Start@TracerInstance@PixelStorm@@UAEXH@Z
void TracerInstance::Start(int step)
{
    memcpy_s(m_values, sizeof(m_values), ((const ComponentStep*)step)->m_values, sizeof(m_values));
    m_random = RandomFloat();
    m_values[kValueAge] = 0.0f;
    m_age = 0.0f;
}

// FUNCTION: 006b7210 ??0TracerInstance@PixelStorm@@QAE@PAVClassData@@@Z
TracerInstance::TracerInstance(ClassData* classData) : LayerInstance(classData)
{
    memset(m_values, 0, sizeof(m_values));
    m_isFirstStep = true;
    m_age = 0.0f;
    m_random = 0.0f;
    m_start = Vec3::Origin();
    m_direction = Vec3::NoDirection();
    m_lastTime = 0.0f;
    m_distance = 0.0f;
    m_wayLength = 0.0f;
}

// Takes the tracer that it is to show.
// FUNCTION: 006b7320 ?Init@TracerInstance@PixelStorm@@UAEXPBVLayer@2@HH@Z
void TracerInstance::Init(const Layer* layer, int element, int unknown)
{
    LayerInstance::Init(layer, element, unknown);
    const Matrix4x3& place = ((Elemental::Element*)m_element)->GetWorldPlace();
    __declspec(align(16)) const Vec3 direction(place.y.x, place.y.y, place.y.z);
    m_direction = direction;
}

// Puts the line on the list of what is to be drawn.
// FUNCTION: 006b7390 ?Draw@TracerInstance@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void TracerInstance::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer)
{
    Tracer* tracer = (Tracer*)m_layer.Get();
    Elemental::ParameterScope* scope = snapshot->NewScope(outer);
    if (scope && scope->AddEffectValues(snapshot, Elemental::kEffectValues, m_values))
    {
        Elemental::ShaderBall* shaderBall = tracer->m_shaderBall;
        Elemental::Mode* mode = shaderBall->ChooseMode(snapshot, scope);
        if (mode && shaderBall->AddTextures(snapshot, scope))
        {
            scope->EnsureSorted(snapshot);
            Elemental::Shader* shader = mode->ChooseShader(snapshot, scope);
            Elemental::DrawCommand* command = snapshot->AddDrawCommand(scope, this, shaderBall, shader, shader->GetBucket(0));
            if (command)
                command->EnsureSorted(snapshot);
        }
    }
}

// The same as Vec3, with functions in the forms that DrawStep needs.
struct StreakVector
{
    float x, y, z;

    StreakVector() {}
    StreakVector(float a, float b, float c) : x(a), y(b), z(c) {}
    StreakVector(const StreakVector& v) : x(v.x), y(v.y), z(v.z) {}
    StreakVector& operator=(const StreakVector& v) { x = v.x; y = v.y; z = v.z; return *this; }
    __forceinline StreakVector& operator+=(const StreakVector& v) { x += v.x; y += v.y; z += v.z; return *this; }
    __forceinline StreakVector& operator-=(const StreakVector& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    __forceinline StreakVector& operator*=(float n) { x *= n; y *= n; z *= n; return *this; }
    __forceinline StreakVector operator+(const StreakVector& v) const { StreakVector r(*this); r += v; return r; }
    __forceinline StreakVector operator-(const StreakVector& v) const { StreakVector r(*this); r -= v; return r; }
    __forceinline StreakVector Cross(const StreakVector& v) const
    {
        return StreakVector(y * v.z - z * v.y, z * v.x - x * v.z, x * v.y - y * v.x);
    }
    __forceinline void SetCross(const StreakVector& a, const StreakVector& b)
    {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
    }
    __forceinline float LengthSquared() const { return x * x + y * y + z * z; }
    __forceinline float Length() const { return sqrtf(LengthSquared()); }
    __forceinline void Normalize() { *this *= 1.0f / Length(); }
    // The point that is so far away from the start.
    __forceinline void SetOnLine(const StreakVector& start, const StreakVector& direction, float distance)
    {
        x = direction.x * distance + start.x;
        y = direction.y * distance + start.y;
        z = direction.z * distance + start.z;
    }
};

struct TracerVertex
{
    struct Texture
    {
        Texture& operator=(const Texture& other) { u = other.u; v = other.v; return *this; }

        float u, v;
    };
    struct PackedColor
    {
        PackedColor& operator=(const PackedColor& other) { m_value = other.m_value; return *this; }

        unsigned m_value;
    };

    StreakVector m_position;                                           // +0x00
    PackedColor  m_color;                                              // +0x0c
    Texture      m_texture;                                            // +0x10
};

static __forceinline bool IsNearlyZero(float value) { return AbsoluteValue(value - g_zero) <= g_epsilon; }

inline const Vec3& GetUpAxis()
{
    static const Vec3 up(0.0f, 1.0f, 0.0f);                            // 0x0127994c
    return up;
}

// Draws the streak as a strip of two triangles that always faces the camera.
// FUNCTION: 006b7470 ?DrawStep@TracerInstance@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVDrawCommand@4@H@Z
void TracerInstance::DrawStep(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, int bucket)
{
    Tracer* tracer = (Tracer*)m_layer.Get();
    float* number;
    Elemental::Parameter* parameter = command->GetOuter()->Find(snapshot, Elemental::kEffectValues);
    if (parameter)
        parameter->GetEffectValuesAddress(snapshot, &number);
    float* values = number;
    values[kValueAge] = m_age;
    values[kValuePhase] = m_random;
    Elemental::Style* style = command->m_shaderBall->m_style.Get();
    bool isNew;
    const Elemental::ShaderPass* pass = Elemental::StartPass(command, bucket, &isNew);
    DirectX::g_rasterizer->SetVertexLayout(style->m_vertexDeclaration.Get()->m_layout);
    void* memory;
    Elemental::StartTriangles(snapshot, isNew, command, pass, bucket, Elemental::kTriangleList, 6, &memory, tracer->m_vertexSize);
    if (!memory)
        return;
    TracerVertex* v = (TracerVertex*)memory;
    float length = tracer->m_length->Evaluate(values);
    float halfWidth = tracer->m_width->Evaluate(values) * 0.5;
    if (tracer->m_speed->Evaluate(values) <= 0.0f)
        length = m_wayLength;
    float front = m_distance;
    float back = front - length > 0.0f ? front - length : 0.0f;
    __declspec(align(16)) const StreakVector direction(m_direction.x, m_direction.y, m_direction.z);
    const StreakVector start = (const StreakVector&)m_start;
    StreakVector head, end;
    head.SetOnLine(start, direction, front);
    end.SetOnLine(start, direction, back);
    const StreakVector eye = (const StreakVector&)snapshot->m_cameraPlace.position;
    StreakVector view = head - eye;
    view.Normalize();
    StreakVector side = direction.Cross(view);
    float square = side.LengthSquared();
    if (IsNearlyZero(square))
    {
        const StreakVector& up = (const StreakVector&)GetUpAxis();
        side.SetCross(direction, up);
        square = side.LengthSquared();
        if (IsNearlyZero(square))
            side = StreakVector(1.0f, 0.0f, 0.0f);
        else
            side.Normalize();
    }
    else
    {
        const float factor = 1.0f / sqrtf(square);
        side.x *= factor;
        side.y *= factor;
        side.z *= factor;
    }
    side *= halfWidth;
    v[0].m_position = head - side;
    v[1].m_position = head + side;
    v[2].m_position = end + side;
    v[3].m_position = v[2].m_position;
    v[4].m_position = end - side;
    v[5].m_position = v[0].m_position;
    v[0].m_color.m_value = tracer->m_color->EvaluatePacked(values);
    v[1].m_color = v[0].m_color;
    v[2].m_color = v[0].m_color;
    v[3].m_color = v[0].m_color;
    v[4].m_color = v[0].m_color;
    v[5].m_color = v[0].m_color;
    float left = tracer->m_textureX->Evaluate(values);
    float top = tracer->m_textureY->Evaluate(values);
    float width = tracer->m_textureWidth->Evaluate(values);
    float height = tracer->m_textureHeight->Evaluate(values);
    Function* picture = tracer->m_picture;
    if (picture->HasCurves())
    {
        // ORIGINAL BUG: the number of the picture times its width is taken for the row; it should be divided by the number of
        // pictures in a row.
        float value = picture->Evaluate(values);
        unsigned char row = (unsigned char)(value * width);
        float numColumns = 1.0f / width;
        unsigned char column = (unsigned char)(value - row * numColumns);
        left = fmodf(left + column * width, 1.0f);
        top = fmodf(top + row * height, 1.0f);
    }
    float right = width + left;
    float bottom = height + top;
    v[0].m_texture.u = left;
    v[0].m_texture.v = top;
    v[1].m_texture.u = right;
    v[1].m_texture.v = top;
    v[2].m_texture.u = right;
    v[2].m_texture.v = bottom;
    v[3].m_texture = v[2].m_texture;
    v[4].m_texture.u = left;
    v[4].m_texture.v = bottom;
    v[5].m_texture = v[0].m_texture;
    Elemental::EndTriangles(command);
}

// The same as Vec3, with functions in the forms that Update needs.
struct FlightVector
{
    float x, y, z;

    FlightVector() {}
    FlightVector(float a, float b, float c) : x(a), y(b), z(c) {}
    FlightVector(const FlightVector& v) : x(v.x), y(v.y), z(v.z) {}
    FlightVector& operator=(const FlightVector& v) { x = v.x; y = v.y; z = v.z; return *this; }
    FlightVector operator-(const FlightVector& v) const { return FlightVector(x - v.x, y - v.y, z - v.z); }
    FlightVector operator+(const FlightVector& v) const { return FlightVector(x + v.x, y + v.y, z + v.z); }
    FlightVector operator*(float s) const { return FlightVector(s * x, y * s, z * s); }
    FlightVector operator/(float s) const
    {
        float factor = 1.0f / s;
        return FlightVector(factor * x, factor * y, factor * z);
    }
    float GetLength() const
    {
        float square = y * y + x * x + z * z;
        return sqrtf(square);
    }
};

// The ball around the streak; the box stays empty.
struct StreakBounds
{
    __forceinline StreakBounds()
    {
        m_rotation = Transform::NoRotation();
        m_halfSize = Vec3::Zero();
    }
    StreakBounds& operator=(const StreakBounds& other)
    {
        m_rotation = other.m_rotation;
        m_halfSize = other.m_halfSize;
        m_middle = other.m_middle;
        m_radius = other.m_radius;
        return *this;
    }

    FlightVector m_middle;                                             // +0x00
    float      m_radius;                                               // +0x0c
    Quaternion m_rotation;                                             // +0x10
    Vec3       m_halfSize;                                             // +0x20
};

// Lets the streak fly from the place where it was made to the place where its element is now. False when it has come there or is too
// old.
// FUNCTION: 006b7dc0 ?Update@TracerInstance@PixelStorm@@UAE_NH@Z
bool TracerInstance::Update(int step)
{
    memcpy_s(m_values, sizeof(m_values), ((const ComponentStep*)step)->m_values, sizeof(m_values));
    Tracer* tracer = (Tracer*)m_layer.Get();
    float now = (float)g_gameClock->GetExactTime();
    const Matrix4x3* place = &((Elemental::Element*)m_element)->GetWorldPlace();
    FlightVector direction = (const FlightVector&)place->y;
    FlightVector position = (const FlightVector&)place->position;
    bool isAlive = true;
    if (m_isFirstStep)
    {
        (FlightVector&)m_start = position;
        (FlightVector&)m_direction = direction;
    }
    else
    {
        FlightVector way = position - (const FlightVector&)m_start;
        m_wayLength = way.GetLength();
        if (m_wayLength > g_epsilon)
            (FlightVector&)m_direction = way / m_wayLength;
    }
    if (!m_isFirstStep)
    {
        float duration = tracer->m_duration->Evaluate(m_values);
        float deltaTime = (float)(g_gameClock->GetExactTime() - m_lastTime);
        m_age += deltaTime / duration;
        if (m_age >= 1.0f)
        {
            m_age = 1.0f;
            isAlive = false;
        }
        m_values[kValueAge] = m_age;
        m_values[kValuePhase] = m_random;
        float length = tracer->m_length->Evaluate(m_values);
        float width = tracer->m_width->Evaluate(m_values);
        float speed = tracer->m_speed->Evaluate(m_values);
        if (speed > 0.0f)
        {
            m_distance += speed * deltaTime;
            if (m_distance >= m_wayLength)
            {
                m_distance = m_wayLength;
                isAlive = false;
            }
        }
        else
        {
            length = m_distance = m_wayLength;
        }
        float tail = m_distance - length > 0.0f ? m_distance - length : 0.0f;
        FlightVector start = (const FlightVector&)m_start;
        const FlightVector& flight = (const FlightVector&)m_direction;
        struct Line { FlightVector head, back; } line;
        FlightVector& head = line.head;
        FlightVector& back = line.back;
        head.x = flight.x * m_distance + start.x;
        head.y = flight.y * m_distance + start.y;
        head.z = flight.z * m_distance + start.z;
        back.x = flight.x * tail + start.x;
        back.y = flight.y * tail + start.y;
        back.z = flight.z * tail + start.z;
        const FlightVector& middle = *new (&line.back) FlightVector((back + head) * 0.5f);
        StreakBounds bounds;
        bounds.m_middle = middle;
        bounds.m_radius = length * 0.5f > width * 0.5f ? length * 0.5f : width * 0.5f;
        (StreakBounds&)m_effectBounds = bounds;
    }
    m_lastTime = now;
    m_isFirstStep = false;
    return isAlive;
}

// FUNCTION: 006b83b0 ?Create@TracerInstance@PixelStorm@@SAPAV12@W4HandlePool@@@Z
TracerInstance* TracerInstance::Create(HandlePool pool) { return new (pool) TracerInstance(s_class); }

// FUNCTION: 006b83e0 ?RegisterClass@TracerInstance@PixelStorm@@SAXXZ
void TracerInstance::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::TracerInstance", LayerInstance::s_class, kClassGroupPixelStorm, 129, 11, s_versions,
                                (NodeClassData::CreateFunction)Create);
}
}

