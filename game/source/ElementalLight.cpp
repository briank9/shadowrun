// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalLight.cpp - the name is ours, the exe does not give the original one away.
// The class Light, at 0x00546a60-0x00550b93 in the exe.
// Not here:
//   0x0054b710  GetColorAt: registers of the last product differ
//   0x0054bab0  Advance: operands in the inlined Orthonormalize differ
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// CHECKED ELSEWHERE: 00556c60 (here cl jumps to the last function in place of a call; in ElementalSnapshot.cpp it is as in the exe)
#include "ElementalLight.h"
#include "ArrayStream.h"
#include "Cachable.h"
#include "ElementalBaseTexture.h"
#include "ElementalCamera.h"
#include "ElementalHeap.h"
#include "ElementalLightManager.h"
#include "ElementalLightShaft.h"
#include "ElementalStyle.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "TextureRequests.h"

extern "C" Matrix4x4* __stdcall D3DXMatrixPerspectiveLH(Matrix4x4* out, float width, float height, float nearDistance, float farDistance);   // 0x00a3c018
extern "C" Matrix4x4* __stdcall D3DXMatrixScaling(Matrix4x4* out, float x, float y, float z);   // 0x00a3c030
extern "C" Matrix4x4* __stdcall D3DXMatrixTranslation(Matrix4x4* out, float x, float y, float z);   // 0x00a3c02a
extern "C" Matrix4x4* __stdcall D3DXMatrixTransformation2D(Matrix4x4* out, const Vec2* scaleMiddle, float scaleRotation, const Vec2* scale,
                                                           const Vec2* turnMiddle, float rotation, const Vec2* shift);   // 0x00a3c036
extern "C" void __stdcall D3DXSHEvalDirectionalLight(unsigned order, const Vec3* direction, float red, float green, float blue, float* outRed,
                                                     float* outGreen, float* outBlue);   // 0x00a3c042
extern "C" float* __stdcall D3DXSHAdd(float* out, unsigned order, const float* a, const float* b);   // 0x00a3c03c

extern const float g_smallestAngle;                                    // 0x00f1e408  0.0001

namespace Elemental
{
NodeClassData* Light::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 0 };   // 0x00f283f8
enum { kVersionWithTurn = 15, kVersionWithUnknown1F0 = 16, kVersionWithUnknown1DC = 17 };

// First a, then b.
__forceinline void Multiply(Matrix4x4& out, const Matrix4x4& a, const Matrix4x4& b)
{
    out[0][0] = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0] + a[0][3] * b[3][0];
    out[1][0] = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0] + a[1][3] * b[3][0];
    out[2][0] = a[2][0] * b[0][0] + a[2][1] * b[1][0] + a[2][2] * b[2][0] + a[2][3] * b[3][0];
    out[3][0] = a[3][0] * b[0][0] + a[3][1] * b[1][0] + a[3][2] * b[2][0] + a[3][3] * b[3][0];
    out[0][1] = a[0][0] * b[0][1] + a[0][1] * b[1][1] + a[0][2] * b[2][1] + a[0][3] * b[3][1];
    out[1][1] = a[1][0] * b[0][1] + a[1][1] * b[1][1] + a[1][2] * b[2][1] + a[1][3] * b[3][1];
    out[2][1] = a[2][0] * b[0][1] + a[2][1] * b[1][1] + a[2][2] * b[2][1] + a[2][3] * b[3][1];
    out[3][1] = a[3][0] * b[0][1] + a[3][1] * b[1][1] + a[3][2] * b[2][1] + a[3][3] * b[3][1];
    out[0][2] = a[0][0] * b[0][2] + a[0][1] * b[1][2] + a[0][2] * b[2][2] + a[0][3] * b[3][2];
    out[1][2] = a[1][0] * b[0][2] + a[1][1] * b[1][2] + a[1][2] * b[2][2] + a[1][3] * b[3][2];
    out[2][2] = a[2][0] * b[0][2] + a[2][1] * b[1][2] + a[2][2] * b[2][2] + a[2][3] * b[3][2];
    out[3][2] = a[3][0] * b[0][2] + a[3][1] * b[1][2] + a[3][2] * b[2][2] + a[3][3] * b[3][2];
    out[0][3] = a[0][0] * b[0][3] + a[0][1] * b[1][3] + a[0][2] * b[2][3] + a[0][3] * b[3][3];
    out[1][3] = a[1][0] * b[0][3] + a[1][1] * b[1][3] + a[1][2] * b[2][3] + a[1][3] * b[3][3];
    out[2][3] = a[2][0] * b[0][3] + a[2][1] * b[1][3] + a[2][2] * b[2][3] + a[2][3] * b[3][3];
    out[3][3] = a[3][0] * b[0][3] + a[3][1] * b[1][3] + a[3][2] * b[2][3] + a[3][3] * b[3][3];
}

// The same for a place, whose fourth column is 0, 0, 0, 1.
__forceinline void MultiplyPlace(Matrix4x4& out, const Matrix4x3& a, const Matrix4x4& b)
{
    out[0][0] = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0];
    out[1][0] = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0];
    out[2][0] = a[2][0] * b[0][0] + a[2][1] * b[1][0] + a[2][2] * b[2][0];
    out[3][0] = a[3][0] * b[0][0] + a[3][1] * b[1][0] + a[3][2] * b[2][0] + b[3][0];
    out[0][1] = a[0][0] * b[0][1] + a[0][1] * b[1][1] + a[0][2] * b[2][1];
    out[1][1] = a[1][0] * b[0][1] + a[1][1] * b[1][1] + a[1][2] * b[2][1];
    out[2][1] = a[2][0] * b[0][1] + a[2][1] * b[1][1] + a[2][2] * b[2][1];
    out[3][1] = a[3][0] * b[0][1] + a[3][1] * b[1][1] + a[3][2] * b[2][1] + b[3][1];
    out[0][2] = a[0][0] * b[0][2] + a[0][1] * b[1][2] + a[0][2] * b[2][2];
    out[1][2] = a[1][0] * b[0][2] + a[1][1] * b[1][2] + a[1][2] * b[2][2];
    out[2][2] = a[2][0] * b[0][2] + a[2][1] * b[1][2] + a[2][2] * b[2][2];
    out[3][2] = a[3][0] * b[0][2] + a[3][1] * b[1][2] + a[3][2] * b[2][2] + b[3][2];
    out[0][3] = a[0][0] * b[0][3] + a[0][1] * b[1][3] + a[0][2] * b[2][3];
    out[1][3] = a[1][0] * b[0][3] + a[1][1] * b[1][3] + a[1][2] * b[2][3];
    out[2][3] = a[2][0] * b[0][3] + a[2][1] * b[1][3] + a[2][2] * b[2][3];
    out[3][3] = a[3][0] * b[0][3] + a[3][1] * b[1][3] + a[3][2] * b[2][3] + b[3][3];
}

// Without the half of a normal quaternion: it turns twice as far as the angle.
__forceinline void SetTurn(Quaternion& out, const Vec3& axis, float angle)
{
    float factor = (float)sin(angle);
    out.x = axis.x * factor;
    out.y = axis.y * factor;
    out.z = axis.z * factor;
    out.w = (float)cos(angle);
}

// FUNCTION: 00546a60 ?UnregisterClass@Light@Elemental@@SAXXZ
void Light::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Prepares the values for how a light gets weaker with distance and to its side.
// FUNCTION: 00546a90 ?UpdateFactors@Light@Elemental@@QAEXXZ
void Light::UpdateFactors()
{
    int kind = m_kind;
    if (kind == kPoint)
    {
        m_range.m_innerCone = -1.0f;
        m_range.m_outerCone = -1.0f;
        m_otherRange.m_innerCone = -1.0f;
        m_otherRange.m_outerCone = -1.0f;
    }
    else if (kind != kSpot && kind != kUnknown6 && kind != kProjector)
    {
        return;
    }
    float width = m_range.m_outerRadius - m_range.m_innerRadius;
    if (width <= g_epsilon)
        m_oneOverWidth.x = 10000.0f;
    else
        m_oneOverWidth.x = 1.0 / width;
    width = m_otherRange.m_outerRadius - m_otherRange.m_innerRadius;
    if (width <= g_epsilon)
        m_oneOverWidth.y = 10000.0f;
    else
        m_oneOverWidth.y = 1.0 / width;
}

// FUNCTION: 00546bd0 ?AddChild@Light@Elemental@@UAEXPAVChild@2@@Z
void Light::AddChild(Child* child) {}

// FUNCTION: 00546be0 ?RemoveChild@Light@Elemental@@UAEXPAVChild@2@@Z
void Light::RemoveChild(Child* child) {}

// FUNCTION: 00546bf0 ?Draw@Light@Elemental@@UAEXPAVSnapshot@2@PAVParameterScope@2@H@Z
void Light::Draw(Snapshot* snapshot, ParameterScope* scope, int unknown) {}

// Lets the limited time of a light run from its full length again, but only when it has run out.
// FUNCTION: 00546c20 ?RestartPulse@Light@Elemental@@QAEXXZ
void Light::RestartPulse()
{
    if (m_timeLeft == 0.0f)
        m_timeLeft = m_duration;
}

// The turn is a quaternion; one with w = 1 turns nothing.
// FUNCTION: 00546c50 ?IsTurning@Light@Elemental@@QAE_NXZ
bool Light::IsTurning() { return m_turn.w != 1.0f; }

// Hides the light or chooses the test that finds out whether it can be seen.
// FUNCTION: 00547d60 ?SetVisibility@Light@Elemental@@QAEXI@Z
void Light::SetVisibility(unsigned visibility)
{
    m_flags = (m_flags & ~kVisibility) | visibility;
    ChooseVisibilityTest();
}

// FUNCTION: 00547e60 ?GetKind@Light@Elemental@@QAE?AW4Kind@12@XZ
Light::Kind Light::GetKind() { return m_kind; }
// FUNCTION: 00547e70 ?IsOn@Light@Elemental@@QAEIXZ
unsigned Light::IsOn() { return m_flags & kFlagOn; }
// FUNCTION: 00547e80 ?Flickers@Light@Elemental@@QAEIXZ
unsigned Light::Flickers() { return m_flags & kFlickers; }
// FUNCTION: 00547e90 ?CastsShadow@Light@Elemental@@QAEIXZ
unsigned Light::CastsShadow() { return m_flags & kCastsShadow; }
// FUNCTION: 00547ea0 ?GetFlags@Light@Elemental@@QAEIXZ
unsigned Light::GetFlags() { return m_flags; }
// FUNCTION: 00547eb0 ?GetConeExponent@Light@Elemental@@QAEMXZ
float Light::GetConeExponent() { return m_coneExponent; }
// FUNCTION: 00547ec0 ?GetOtherRange@Light@Elemental@@QAEPAULightRange@2@XZ
LightRange* Light::GetOtherRange() { return &m_otherRange; }
// The larger of the outer radii of the two ranges: beyond it the light does nothing.
// FUNCTION: 00547ed0 ?GetReach@Light@Elemental@@QAEMXZ
float Light::GetReach()
{
    return m_range.m_outerRadius > m_otherRange.m_outerRadius ? m_range.m_outerRadius : m_otherRange.m_outerRadius;
}

// Turns both angles from degrees into the cosine of half the angle.
// FUNCTION: 00548030 ?ConvertAngles@Light@Elemental@@QAEXABULightRange@2@AAU32@@Z
void Light::ConvertAngles(const LightRange& in, LightRange& out)
{
    const double radians = 0.01745329238474369;
    out.m_innerCone = cosf((float)(in.m_innerCone * radians * 0.5));
    out.m_outerCone = cosf((float)(in.m_outerCone * radians * 0.5));
    out.m_innerRadius = in.m_innerRadius;
    out.m_outerRadius = in.m_outerRadius;
}

// Takes the range over with its angles converted and works out the factors for the falloff anew.
// FUNCTION: 005480a0 ?SetRange@Light@Elemental@@QAEXABULightRange@2@@Z
void Light::SetRange(const LightRange& range)
{
    ConvertAngles(range, m_range);
    UpdateFactors();
}

// The same for the second range.
// FUNCTION: 005480d0 ?SetOtherRange@Light@Elemental@@QAEXABULightRange@2@@Z
void Light::SetOtherRange(const LightRange& range)
{
    ConvertAngles(range, m_otherRange);
    UpdateFactors();
}

// 0 when the light has no masks, or no such one. Nothing uses the last argument.
// FUNCTION: 00548100 ?GetMask@Light@Elemental@@QAEPAULightMask@2@HH@Z
LightMask* Light::GetMask(int number, int unknown)
{
    if (number >= 0 && (m_flags & kHasMasks) != 0 && number < m_masks.GetSize())
    {
        LightMask* mask = &m_masks[number];
        if (mask->m_channel != -1)
            return mask;
    }
    return 0;
}

// Marks an entry of the list of masks of a light as empty.
// FUNCTION: 00548140 ?RemoveMask@Light@Elemental@@QAEXH@Z
void Light::RemoveMask(int number)
{
    if (number < m_masks.GetSize())
        m_masks[number].m_channel = -1;
}

// Only a projector can have one.
// FUNCTION: 00548160 ?HasShaftPicture@Light@Elemental@@QAE_NXZ
bool Light::HasShaftPicture()
{
    return m_kind == kProjector && m_unknown558.GetByCall();
}

// Sets marks of a light and tells the light manager.
// FUNCTION: 00548190 ?SetFlags@Light@Elemental@@QAEXI@Z
void Light::SetFlags(unsigned flags)
{
    m_flags |= flags;
    if (flags != kUnknown2000000)
        g_lightManager->OnLightChanged(this);
}

// Clears marks of a light and tells the light manager; not for the mark 0x2000000.
// FUNCTION: 005481c0 ?ClearFlags@Light@Elemental@@QAEXI@Z
void Light::ClearFlags(unsigned flags)
{
    m_flags &= ~flags;
    if (flags == kUnknown2000000)
        return;
    g_lightManager->OnLightChanged(this);
}

// The color at the moment, with the flickering. isOther: with the other strength.
// FUNCTION: 005481f0 ?GetColor@Light@Elemental@@QAE?AUVec4@@_N@Z
Vec4 Light::GetColor(bool isOther)
{
    Vec4 color = m_usedColor;
    if (m_flags & kFlickers)
    {
        float strength = m_flicker[m_flickerPosition] / 255.0;
        color *= strength;
    }
    if (isOther)
        color *= m_otherStrength;
    else
        color *= m_strength;
    return color;
}

// Without a parent it is the own color.
// FUNCTION: 00548330 ?MultiplyColor@Light@Elemental@@QAEXPBV12@@Z
void Light::MultiplyColor(const Light* parent)
{
    if (parent)
    {
        m_usedColor.SetProduct(m_color, parent->m_usedColor);
    }
    else
    {
        m_usedColor = m_color;
    }
}

// Sets the place that is used now as well, so that the object does not move there from the old one.
// FUNCTION: 00548a10 ?SetLocalPlaceAtOnce@Child@Elemental@@QAEXABUMatrix4x3@@@Z
void Child::SetLocalPlaceAtOnce(const Matrix4x3& place)
{
    m_flags = (m_flags & ~kHasIdentityPlace) | kHasMoved;
    m_localPlace = place;
    m_usedLocalPlace = place;
}

// Creates a turned box from a matrix and half sizes.
// FUNCTION: 00548950 ??0Bounds@Elemental@@QAE@ABUMatrix4x3@@ABUVec3@@@Z
Bounds::Bounds(const Matrix4x3& place, const Vec3& halfSize)
{
    m_ball.x = place.position.x;
    m_ball.y = place.position.y;
    m_ball.z = place.position.z;
    m_ball.w = halfSize.Length();
    m_rotation.SetFromMatrix(place);
    m_halfSize = halfSize;
}

// The square of the way from the outer radius to the inner one.
// FUNCTION: 00548b40 ?GetStrength@LightRange@Elemental@@QAEMM@Z
float LightRange::GetStrength(float distance)
{
    float width = m_outerRadius - m_innerRadius;
    if (width <= (double)0.0001f)
        width = 0.0001f;
    float part = (m_outerRadius - distance) / width;
    if (part < 0.0f)
        part = 0.0f;
    else if (part > 1.0f)
        part = 1.0f;
    return part * part;
}

// Only a projector does, and only when both of its files are there.
// FUNCTION: 00548c00 ?CanDrawShadow@Light@Elemental@@QAE_NXZ
bool Light::CanDrawShadow()
{
    if (m_kind == kProjector && (m_flags & kCastsShadow))
    {
        LightShaft* shape = m_shaftShape.GetByCall();
        LightShaftElement* shaft = m_shaft.Get();
        return shape && shaft;
    }
    return false;
}

// Moves the light with its parent. For a projector it also works out the matrix from the world to the picture that it throws, and the
// planes around the space that the picture fills.
// FUNCTION: 00548c50 ?UpdatePlaces@Light@Elemental@@UAEXI@Z
void Light::UpdatePlaces(unsigned what)
{
    Child::UpdatePlaces(what);
    if (m_kind == kProjector)
    {
        Matrix4x3 view;
        Matrix4x4 projection, scale, shift, toPicture, scaled;
        Invert(view, m_worldPlace);
        float farDistance = m_range.m_outerRadius;
        float tangent = tanf(acosf(m_range.m_outerCone));
        float width = tangent * 2.0f;
        D3DXMatrixPerspectiveLH(&projection, width, width, m_unknown260, farDistance);
        ((ViewVolume*)m_planes)->Set(tangent, tangent, m_unknown260, farDistance);
        D3DXMatrixScaling(&scale, 0.5f, -0.5f, 1.0f);
        D3DXMatrixTranslation(&shift, 0.5f, 0.5f, 0.0f);
        MultiplyPlace(toPicture, view, projection);
        Multiply(scaled, toPicture, scale);
        Multiply(m_unknown220, scaled, shift);
    }
}

// How the picture of a projector is moved, turned and scaled at this moment.
// FUNCTION: 00549f80 ?GetPicturePlace@Light@Elemental@@QAEXPAUMatrix4x4@@@Z
void Light::GetPicturePlace(Matrix4x4* out)
{
    float time;
    if (m_timeLeft >= 0.0f)
    {
        if (!(m_flags & kStartsOff))
            time = g_gameClock->GetTime();
        else
            time = m_duration - m_timeLeft;
    }
    else
    {
        time = 0.0f;
    }
    time = fmodf(time, m_unknown4D0);
    Vec2 shift;
    shift.x = m_unknown4E0.x + m_unknown4E0.z * time;
    shift.y = m_unknown4E0.y + m_unknown4E0.w * time;
    if (m_unknown520.x != 0.0f)
        shift.x -= fmodf(shift.x, m_unknown520.x);
    if (m_unknown520.y != 0.0f)
        shift.y -= fmodf(shift.y, m_unknown520.y);
    Vec2 size;
    size.x = m_unknown4F0.x + m_unknown4F0.z * time;
    size.y = m_unknown4F0.y + m_unknown4F0.w * time;
    float angle = m_unknown500.x + m_unknown500.y * time;
    Vec2 middle(0.5f, 0.5f);
    Matrix4x4 scale, turn, move, turned;
    D3DXMatrixScaling(&scale, size.x, size.y, 1.0f);
    D3DXMatrixTransformation2D(&turn, 0, 0.0f, 0, &middle, angle, 0);
    D3DXMatrixTranslation(&move, shift.x, shift.y, 0.0f);
    Multiply(turned, turn, scale);
    Multiply(*out, turned, move);
}

// The box around everything that the light reaches: for a projector it starts at the light, for the others the light is in the middle.
// FUNCTION: 0054ad60 ?UpdateLocalBounds@Light@Elemental@@QAEX_N@Z
void Light::UpdateLocalBounds(bool updatePlaces)
{
    float reach = m_range.m_outerRadius > m_otherRange.m_outerRadius ? m_range.m_outerRadius : m_otherRange.m_outerRadius;
    if (m_kind == kProjector)
    {
        float angle = acosf(m_range.m_outerCone);
        const float quarterTurn = 1.57079637f;
        if (fabsf(angle - quarterTurn) <= g_smallestAngle)
        {
            Vec3 halfSize(reach, reach, reach * 0.5f);
            Matrix4x3 place;
            place.SetIdentity();
            place.position = Vec3(0.0f, 0.0f, halfSize.z);
            m_localBounds = Bounds(place, halfSize);
        }
        else if (angle < quarterTurn)
        {
            float width = tanf(angle) * reach;
            Vec3 halfSize(width, width, reach * 0.5f);
            Matrix4x3 place;
            place.SetIdentity();
            place.position = Vec3(0.0f, 0.0f, halfSize.z);
            m_localBounds = Bounds(place, halfSize);
        }
        else
        {
            Vec3 halfSize(reach, reach, reach);
            Matrix4x3 place;
            place.SetIdentity();
            m_localBounds = Bounds(place, halfSize);
        }
    }
    else
    {
        Matrix4x3 place;
        place.SetIdentity();
        Bounds bounds;
        bounds.m_ball.x = g_zero;
        bounds.m_ball.y = g_zero;
        bounds.m_ball.z = g_zero;
        bounds.m_ball.w = sqrtf(reach * reach + reach * reach + reach * reach);
        bounds.m_rotation.SetFromMatrix(place);
        m_localBounds.m_rotation = bounds.m_rotation;
        m_localBounds.m_halfSize = Vec3(reach, reach, reach);
        m_localBounds.m_ball = bounds.m_ball;
    }
    if (updatePlaces)
        UpdatePlaces(0xffffffff);
}

// Returns the colour that a light has at the moment, with its strength and flickering.
// FUNCTION: 0054b140 ?GetColorNow@Light@Elemental@@QAE?AUVec4@@_N@Z
Vec4 Light::GetColorNow(bool isOther)
{
    Vec4 color = m_usedColor;
    if (m_flags & kFlickers)
    {
        float strength = m_flicker[m_flickerPosition] / 255.0;
        color *= strength;
    }
    if (isOther)
        color *= m_otherStrength;
    else
        color *= m_strength;
    return color;
}

// Full strength inside the inner cone, none outside the outer one.
// FUNCTION: 0054b280 ?GetConeStrength@Light@Elemental@@QAEMABUVec3@@@Z
float Light::GetConeStrength(const Vec3& place)
{
    Vec3 way = GetDifference(place, m_worldPlace.position);
    float x = way.x;
    float z = way.z;
    float factor = 1.0f / sqrtf(x * x + way.y * way.y + z * z);
    float sameFactor = factor;
    float nx = x * sameFactor;
    float ny = way.y * factor;
    float nz = z * factor;
    Vec3 direction(nx, ny, nz);
    Vec3 axis(m_worldPlace.z.x, m_worldPlace.z.y, m_worldPlace.z.z);
    float cosine = axis.x * direction.x + direction.y * axis.y + direction.z * axis.z;
    if (cosine <= m_range.m_outerCone)
        return 0.0f;
    if (cosine >= m_range.m_innerCone)
        return 1.0f;
    float width = m_range.m_innerCone - m_range.m_outerCone;
    return powf((cosine - m_range.m_outerCone) / width, m_coneExponent);
}

// Computes how much a light is weakened to its side for a place; passes on to the function for the light cone.
// FUNCTION: 0054b430 ?GetConeStrength@Light@Elemental@@QAEMABVElement@2@@Z
float Light::GetConeStrength(const Element& element)
{
    Vec3 middle(element.GetMiddle());
    return GetConeStrength(middle);
}

// Returns how strong a light is at a point, from its distance and the angle to its direction.
// FUNCTION: 0054b470 ?GetStrength@Light@Elemental@@QAEMABUVec3@@@Z
float Light::GetStrength(const Vec3& place)
{
    if (m_isEverywhere)
        return 1.0f;
    float x = m_worldPlace.position.x - place.x;
    float y = m_worldPlace.position.y - place.y;
    float z = m_worldPlace.position.z - place.z;
    float distance = sqrtf(x * x + y * y + z * z);
    float width = m_otherRange.m_outerRadius - m_otherRange.m_innerRadius;
    if (width <= 0.0001f)
        width = 0.0001f;
    float part = (m_otherRange.m_outerRadius - distance) / width;
    if (part < 0.0f)
        part = 0.0f;
    else if (part > 1.0f)
        part = 1.0f;
    float strength = part * part;
    if (m_kind == kSpot)
        strength *= GetConeStrength(place);
    return strength;
}

// Returns the strength of a light at the place of an object; always 1 for a light without falloff.
// FUNCTION: 0054b5b0 ?GetStrength@Light@Elemental@@QAEMABVElement@2@@Z
float Light::GetStrength(const Element& element)
{
    if (m_isEverywhere)
        return 1.0f;
    Vec3 middle(element.GetMiddle());
    return GetStrength(middle);
}

// 0 for a light that shines everywhere.
// FUNCTION: 0054b600 ?GetDistance@Light@Elemental@@QAEMABUVec3@@@Z
float Light::GetDistance(const Vec3& place)
{
    if (m_isEverywhere)
        return 0.0f;
    return GetDifference(m_worldPlace.position, place).Length();
}

// Returns the distance of an object from a light; 0 for a light without falloff.
// FUNCTION: 0054b6c0 ?GetDistance@Light@Elemental@@QAEMABVElement@2@@Z
float Light::GetDistance(const Element& element)
{
    if (m_isEverywhere)
        return 0.0f;
    Vec3 middle(element.GetMiddle());
    return GetDistance(middle);
}

// FUNCTION: 0054c2b0 ?WriteValue@Elemental@@YAPAVStream@IO@@PAV23@ABULightEntry@1@@Z
IO::Stream* WriteValue(IO::Stream* stream, const LightEntry& entry)
{
    stream->WriteBytes(&entry.m_id, sizeof(entry.m_id))
        ->WriteBytes(&entry.m_unknown08, sizeof(entry.m_unknown08))
        ->WriteBytes(&entry.m_unknown0C, sizeof(entry.m_unknown0C))
        ->WriteBytes(&entry.m_unknown10, sizeof(entry.m_unknown10));
    int end = 0;
    stream->WriteBytes(&end, sizeof(end));
    return stream;
}

// Reads what WriteValue writes. The number at the end is not looked at.
// FUNCTION: 0054c310 ?ReadValue@Elemental@@YAPAVStream@IO@@PAV23@AAULightState@1@@Z
IO::Stream* ReadValue(IO::Stream* stream, LightState& state)
{
    stream->ReadBytes(&state.m_place, sizeof(state.m_place));
    stream->ReadBytes(&state.m_color, sizeof(state.m_color));
    stream->ReadBytes(&state.m_unknown40, 4);
    stream->ReadBytes(&state.m_unknown44, 4);
    stream->ReadBytes(&state.m_unknown48, 4);
    stream->ReadBytes(&state.m_unknown4C, 4);
    stream->ReadBytes(&state.m_unknown50, sizeof(state.m_unknown50));
    stream->ReadBytes(&state.m_unknown5C, sizeof(state.m_unknown5C));
    stream->ReadBytes(&state.m_unknown68, 4);
    stream->ReadBytes(&state.m_unknown6C, 4);
    stream->ReadBytes(&state.m_unknown70, 4);
    stream->ReadBytes(&state.m_unknown74, 4);
    stream->ReadBytes(&state.m_unknown78, 1);
    stream->ReadBytes(&state.m_unknown79, 1);
    stream->ReadBytes(&state.m_unknown7A, 1);
    stream->ReadBytes(&state.m_unknown7B, 1);
    int end;
    stream->ReadBytes(&end, sizeof(end));
    return stream;
}

// Writes one byte after the other, not all of them at once.
// FUNCTION: 0054c420 ?WriteValue@Elemental@@YAPAVStream@IO@@PAV23@ABULightState@1@@Z
IO::Stream* WriteValue(IO::Stream* stream, const LightState& state)
{
    stream->WriteBytes(&state.m_place, sizeof(state.m_place));
    stream->WriteBytes(&state.m_color, sizeof(state.m_color));
    stream->WriteBytes(&state.m_unknown40, 4);
    stream->WriteBytes(&state.m_unknown44, 4);
    stream->WriteBytes(&state.m_unknown48, 4);
    stream->WriteBytes(&state.m_unknown4C, 4);
    stream->WriteBytes(&state.m_unknown50, sizeof(state.m_unknown50));
    stream->WriteBytes(&state.m_unknown5C, sizeof(state.m_unknown5C));
    stream->WriteBytes(&state.m_unknown68, 4);
    stream->WriteBytes(&state.m_unknown6C, 4);
    stream->WriteBytes(&state.m_unknown70, 4);
    stream->WriteBytes(&state.m_unknown74, 4);
    stream->WriteBytes(&state.m_unknown78, 1);
    stream->WriteBytes(&state.m_unknown79, 1);
    stream->WriteBytes(&state.m_unknown7A, 1);
    stream->WriteBytes(&state.m_unknown7B, 1);
    int end = -1;
    stream->WriteBytes(&end, sizeof(end));
    return stream;
}

// Writes an array of 24-byte records to a file.
// FUNCTION: 0054e220 ?WriteEntries@Elemental@@YAPAVStream@IO@@PAV23@ABV?$Array@ULightEntry@Elemental@@@@@Z
IO::Stream* WriteEntries(IO::Stream* stream, const Array<LightEntry>& entries)
{
    int size = entries.GetSize();
    stream->WriteBytes(&size, sizeof(size));
    stream->Reserve(entries.GetNumBytes());
    for (int i = 0; i < size; i++)
    {
        const LightEntry* entry = &entries[i];
        stream->WriteBytes(&entry->m_id, sizeof(entry->m_id))
            ->WriteBytes(&entry->m_unknown08, sizeof(entry->m_unknown08))
            ->WriteBytes(&entry->m_unknown0C, sizeof(entry->m_unknown0C))
            ->WriteBytes(&entry->m_unknown10, sizeof(entry->m_unknown10));
        int end = 0;
        stream->WriteBytes(&end, sizeof(end));
    }
    return stream;
}

// Writes a list of blocks of 128 bytes to a stream: first the count, then every block.
// FUNCTION: 0054e2e0 ?WriteStates@Elemental@@YAPAVStream@IO@@PAV23@ABV?$Array@ULightState@Elemental@@@@@Z
IO::Stream* WriteStates(IO::Stream* stream, const Array<LightState>& states)
{
    int size = states.GetSize();
    stream->WriteBytes(&size, sizeof(size));
    stream->Reserve(states.GetNumBytes());
    for (int i = 0; i < size; ++i)
        WriteValue(stream, states[i]);
    return stream;
}

// Leaves out m_unknown78 and m_unknown79.
// FUNCTION: 0054c8c0 ??4LightState@Elemental@@QAEAAU01@ABU01@@Z
LightState& LightState::operator=(const LightState& other)
{
    m_place.CopyFrom(other.m_place);
    m_unknown74 = other.m_unknown74;
    m_color = other.m_color;
    m_unknown40 = other.m_unknown40;
    m_unknown44 = other.m_unknown44;
    m_unknown4C = other.m_unknown4C;
    m_unknown68 = other.m_unknown68;
    m_unknown50 = other.m_unknown50;
    m_unknown5C = other.m_unknown5C;
    m_unknown6C = other.m_unknown6C;
    m_unknown70 = other.m_unknown70;
    m_unknown7A = other.m_unknown7A;
    m_unknown7B = other.m_unknown7B;
    m_unknown48 = other.m_unknown48;
    return *this;
}

// Changes the picture that the light throws and starts to load it.
// FUNCTION: 0054c950 ?SetTexture@Light@Elemental@@QAEXABUResourceId@@PAVErrorList@@@Z
void Light::SetTexture(const ResourceId& id, ErrorList* errors)
{
    m_texture.Clear();
    m_textureId = id;
    if (m_textureId != g_noResource)
        IO::LoadShared(m_textureId, 0, this, &m_texture, OnTextureLoaded, &m_requests);
}

// Changes the second picture that a light throws and starts to load it in the background.
// FUNCTION: 0054ca00 ?SetOtherTexture@Light@Elemental@@QAEXABUResourceId@@PAVErrorList@@@Z
void Light::SetOtherTexture(const ResourceId& id, ErrorList* errors)
{
    m_otherTexture.Clear();
    m_otherTextureId = id;
    if (m_otherTextureId != g_noResource)
        IO::LoadShared(m_otherTextureId, 0, this, &m_otherTexture, OnTextureLoaded, &m_requests);
}

// Loads the file at once.
// FUNCTION: 0054cab0 ?SetUnknownFile@Light@Elemental@@QAEXABUResourceId@@PAVErrorList@@@Z
void Light::SetUnknownFile(const ResourceId& id, ErrorList* errors)
{
    m_unknown558.Clear();
    m_unknownId = id;
    if (m_unknownId != g_noResource)
        m_unknown558 = (Style*)IO::GetCachable(m_unknownId, errors);
}

// Loads the shape of the visible shaft of the light and makes the thing that draws it.
// FUNCTION: 0054cb60 ?SetShaftShape@Light@Elemental@@QAEXABUResourceId@@PAVErrorList@@@Z
void Light::SetShaftShape(const ResourceId& id, ErrorList* errors)
{
    m_shaftShape.Clear();
    m_shaftShapeId = id;
    if (m_shaftShapeId != g_noResource)
    {
        LightShaft* shape = (LightShaft*)IO::GetCachable(m_shaftShapeId, errors);
        m_shaftShape = shape;
        LightShaftElement* shaft = LightShaftElement::Create((HandlePool)4);
        LightShaftPrimitive* primitive = LightShaftPrimitive::Create((HandlePool)4);
        primitive->SetShaderBall(shape->m_shaderBall.GetByCall());
        m_shaft = shaft;
        shaft->m_light = this;
        shaft->m_primitive = primitive;
    }
}

// From the brightness of the color, the distance to the surface of the ball around the element, and the angle.
// FUNCTION: 0054cc70 ?GetBrightness@Light@Elemental@@QAEMPBVElement@2@_N@Z
float Light::GetBrightness(const Element* element, bool isAtLeastOne)
{
    if (m_isEverywhere)
        return m_importance;
    float distance = GetDifference(m_worldPlace.position, Vec3(element->GetMiddle())).Length() - element->GetRadius();
    if (distance < 0.0f)
        distance = 0.0f;
    float width = m_otherRange.m_outerRadius - m_otherRange.m_innerRadius;
    if (width <= (double)0.0001f)
        width = 0.0001f;
    float part = (m_otherRange.m_outerRadius - distance) / width;
    if (part < 0.0f)
        part = 0.0f;
    else if (part > 1.0f)
        part = 1.0f;
    float brightness = m_usedColor.y * 0.59f + m_usedColor.x * 0.30f + m_usedColor.z * 0.11f;
    float square = part * part;
    float strength = brightness * square;
    if (m_kind == kSpot)
    {
        Vec3 middle(element->GetMiddle());
        strength = GetConeStrength(middle) * strength;
    }
    return (isAtLeastOne ? (m_importance > 1.0f ? m_importance : 1.0f) : m_importance) * strength;
}

// Works out how brightly a light shines on an object, to pick the most important lights.
// FUNCTION: 0054ceb0 ?GetBrightnessAgain@Light@Elemental@@QAEMPBVElement@2@_N@Z
float Light::GetBrightnessAgain(const Element* element, bool isAtLeastOne)
{
    if (m_isEverywhere)
        return m_importance;
    float distance = GetDifference(m_worldPlace.position, Vec3(element->GetMiddle())).Length() - element->GetRadius();
    if (distance < 0.0f)
        distance = 0.0f;
    float width = m_otherRange.m_outerRadius - m_otherRange.m_innerRadius;
    if (width <= (double)0.0001f)
        width = 0.0001f;
    float part = (m_otherRange.m_outerRadius - distance) / width;
    if (part < 0.0f)
        part = 0.0f;
    else if (part > 1.0f)
        part = 1.0f;
    float brightness = m_usedColor.y * 0.59f + m_usedColor.x * 0.30f + m_usedColor.z * 0.11f;
    float square = part * part;
    float strength = brightness * square;
    if (m_kind == kSpot)
    {
        Vec3 middle(element->GetMiddle());
        strength = GetConeStrength(middle) * strength;
    }
    return (isAtLeastOne ? (m_importance > 1.0f ? m_importance : 1.0f) : m_importance) * strength;
}

// How much a light matters for an object: its brightness there, and more for an object near the eye.
// FUNCTION: 0054d0f0 ?GetImportance@Light@Elemental@@QAEMABUVec3@@ABVElement@2@_N@Z
float Light::GetImportance(const Vec3& eye, const Element& element, bool isAtLeastOne)
{
    if (m_isEverywhere)
        return m_importance;
    const Vec3& place = element.GetMiddle();
    Vec3 middle;
    middle.x = place.x;
    for (int i = 1; i < 3; ++i)
        (&middle.x)[i] = (&place.x)[i];
    const float& radius = ((const Vec4&)place).w;
    float distance = (m_worldPlace.position - middle).Length() - radius;
    if (distance < 0.0f)
        distance = 0.0f;
    float width = m_otherRange.m_outerRadius - m_otherRange.m_innerRadius;
    if (width <= 0.0001f)
        width = 0.0001f;
    float part = (m_otherRange.m_outerRadius - distance) / width;
    if (part < 0.0f)
        part = 0.0f;
    else if (part > 1.0f)
        part = 1.0f;
    float brightness = m_usedColor.y * 0.59f + m_usedColor.x * 0.3f + m_usedColor.z * 0.11f;
    float square = part * part;
    float strength = brightness * square;
    if (m_kind == kSpot)
        strength *= GetConeStrength(Vec3(element.GetMiddle()));
    float importance = m_importance;
    if (isAtLeastOne)
        importance = importance > 1.0f ? importance : 1.0f;
    float sum = importance * strength;
    float nearness = 10.0 - (eye - middle).Length() + radius;
    if (nearness < 0.0f)
        nearness = 0.0f;
    return nearness + sum;
}

// The matrix with which a projector throws its picture.
// FUNCTION: 0054d740 ?GetPictureMatrix@Light@Elemental@@QAEXPAUMatrix4x4@@@Z
void Light::GetPictureMatrix(Matrix4x4* out)
{
    bool isFixed = m_kind == kProjector && m_unknown558.GetByCall() != 0;
    if (!isFixed)
    {
        Matrix4x4 place;
        GetPicturePlace(&place);
        Multiply(*out, m_unknown220, place);
        return;
    }
    *out = m_unknown220;
}

// Adds what reaches a place to three times nine values: the direction from the place to the light, and the color with the strength there.
// FUNCTION: 0054d410 ?AddTo@Light@Elemental@@QAEXPAMABUVec3@@M@Z
void Light::AddTo(float* harmonics, const Vec3& place, float strength)
{
    if (!m_isEverywhere && GetDistance(place) < g_epsilon)
        return;
    float factor = GetStrength(place) * strength;
    if (factor > 0.0f)
    {
        Vec3 from(place);
        Vec3 way;
        way[0] = m_worldPlace.position.x - from.x;
        way.y = m_worldPlace.position.y - from.y;
        way.z = m_worldPlace.position.z - from.z;
        Vec4 color = GetUsedColor();
        color *= factor;
        if (m_kind > kAmbient && (m_kind <= kSpot || m_kind == kUnknown6))
        {
            if (m_kind == kDirection)
            {
                way.x = -m_worldPlace.z.x;
                way.y = -m_worldPlace.z.y;
                way.z = -m_worldPlace.z.z;
            }
            way.Normalize();
            float values[3][9];
            Vec3 direction(way);
            D3DXSHEvalDirectionalLight(3, &direction, color.x, color.y, color.z, values[0], values[1], values[2]);
            D3DXSHAdd(harmonics, 3, harmonics, values[0]);
            D3DXSHAdd(harmonics + 9, 3, harmonics + 9, values[1]);
            D3DXSHAdd(harmonics + 18, 3, harmonics + 18, values[2]);
        }
    }
}

// Adds a directional light to the spherical-harmonics lighting, taking the direction from the object.
// FUNCTION: 0054d6f0 ?AddTo@Light@Elemental@@QAEXPAMABVElement@2@M@Z
void Light::AddTo(float* harmonics, const Element& element, float strength)
{
    Vec3 middle(element.GetMiddle());
    AddTo(harmonics, middle, strength);
}

// Makes the list of mask textures of a light long enough for a given place.
// FUNCTION: 0054ec40 ?GrowMasks@Light@Elemental@@QAEXH@Z
void Light::GrowMasks(int last)
{
    int oldSize = m_masks.GetSize();
    if (last >= oldSize)
    {
        m_masks.GrowTo(last);
        for (int i = oldSize; i <= last; i++)
        {
            m_masks[i].m_channel = -1;
            m_masks[i].m_texture.Clear();
        }
    }
}

// Sets the texture and the channel number of a mask of a light; makes the list of masks longer when needed.
// FUNCTION: 0054ee30 ?SetMask@Light@Elemental@@QAEXHHPAVBaseTexture@2@@Z
void Light::SetMask(int number, int channel, BaseTexture* texture)
{
    GrowMasks(number);
    LightMask* mask = &m_masks[number];
    mask->m_texture = texture;
    mask->m_channel = channel;
}

// Takes the list of masks of another light: channel and texture of each.
// FUNCTION: 0054ee60 ?CopyMasks@Light@Elemental@@QAEXABV12@@Z
void Light::CopyMasks(const Light& other)
{
    int size = other.m_masks.GetSize();
    m_masks.Resize(size);
    for (int i = 0; i < size; i++)
    {
        m_masks[i].m_channel = other.m_masks[i].m_channel;
        LightMask& mask = m_masks[i];
        mask.m_texture = other.m_masks[i].m_texture.Get();
    }
}

// Takes all masks away, so that no part of the light is covered any more.
// FUNCTION: 0054f040 ?ClearMasks@Light@Elemental@@QAEXXZ
void Light::ClearMasks() { m_masks.Clear(); }

// FUNCTION: 0054e350 ??0Light@Elemental@@QAE@PAVClassData@@@Z
Light::Light(ClassData* classData) : Child(classData), m_unknown4F0(1.0f, 1.0f, 0.0f, 0.0f), m_turn(0.0f, 0.0f, 0.0f, 1.0f)
{
    m_color = Vec4::LastOne();
    m_usedColor = Vec4::LastOne();
    m_range.Set(0.0f, 0.0f, 0.0f, 0.0f);
    m_otherRange.Set(0.0f, 0.0f, 0.0f, 0.0f);
    m_unknown4E0 = Vec4::ZeroPoint();
    m_unknown520 = Vec2::Zero();
    m_unknown500 = Vec4::ZeroPoint();
    m_kind = (Kind)0;
    m_isEverywhere = false;
    m_importance = 1.0f;
    m_unknown260 = 1.0f;
    m_unknown220.SetIdentity();
    m_flags |= kUnknown10000;
    m_flickerStep = 1.0f / 30.0f;
    m_duration = -1.0f;
    m_unknown4D0 = -1.0f;
    m_timeLeft = -1.0f;
    m_unknown1E4.x = 0.5f;
    m_unknown55C = -1;
    m_flickerTimeLeft = 0.0f;
    m_flickerPosition = 0;
    m_unknown1D4 = 1.0f;
    m_unknown1E4.y = 0.0f;
    m_unknown1D8 = 1.0f;
    m_unknown1DC = 1.0f;
    m_unknown1E0 = 0.0f;
    m_unknown562 = false;
    m_unknown264 = 0;
    m_unknown1CC = 1.0f;
    m_oneOverWidth.x = 10000.0f;
    m_oneOverWidth.y = 10000.0f;
    m_unknown1B0.x = 1.0f;
    m_unknown1B0.y = 1.0f;
    m_unknown1B8 = 1.0f;
    m_coneExponent = 1.0f;
    m_strength = 1.0f;
    m_otherStrength = 1.0f;
    m_unknown1F0 = 2;
    g_lightManager->OnLightChanged(this);
    m_flags = (m_flags & ~0x10) | kTestBox;
    Child* child = this;
    child->ChooseVisibilityTest();
}

// The same as Clear, but for cl the count is a variable of its own.
__forceinline void LetGo(NodeReferenceBase& reference)
{
    CountedNode* object = (CountedNode*)FindObject(reference.m_value);
    if (object)
    {
        long count = InterlockedDecrement(&object->m_userCount);
        if (count == 0)
            object->Node::Release();
    }
    reference.m_value = 0;
}

// Lets go of all files. The shaft belongs to this light alone.
// FUNCTION: 0054e8a0 ??1Light@Elemental@@UAE@XZ
// FUNCTION: 0054ff00 ??_GLight@Elemental@@UAEPAXI@Z
Light::~Light()
{
    LetGo(m_texture);
    LetGo(m_otherTexture);
    LetGo(m_unknown558);
    LetGo(m_shaftShape);
    if (m_shaft.LookUp())
    {
        m_shaft.Get()->Release();
        m_shaft = 0;
    }
    m_requests.Clear();
}

// FUNCTION: 0054f090 ?Create@Light@Elemental@@SAPAXW4HandlePool@@@Z
void* Light::Create(HandlePool pool) { return new (pool) Light(s_class); }

// A new light of the same kind, or the target, gets everything of this one: values, files, the shaft and the lists. The masks stay.
// FUNCTION: 0054f0c0 ?CopyTo@Light@Elemental@@UAEPAV12@PAV12@@Z
Light* Light::CopyTo(Light* target)
{
    Light* copy = target;
    if (!target)
    {
        Light* light = new ((HandlePool)4) Light(s_class);
        copy = light;
    }
    Kind kind = m_kind;
    copy->m_kind = kind;
    copy->m_usedColor = m_usedColor;
    copy->m_color = m_color;
    copy->m_range = m_range;
    copy->m_unknown1B0.Set(m_unknown1B0);
    copy->m_oneOverWidth.Set(m_oneOverWidth);
    copy->m_unknown4E0 = m_unknown4E0;
    copy->m_unknown4F0 = m_unknown4F0;
    copy->m_unknown500 = m_unknown500;
    copy->m_unknown520.Set(m_unknown520);
    copy->m_turn = m_turn;
    copy->m_duration = m_duration;
    copy->m_unknown4D0 = m_unknown4D0;
    copy->m_timeLeft = m_timeLeft;
    copy->m_otherRange = m_otherRange;
    copy->m_unknown1B8 = m_unknown1B8;
    copy->m_coneExponent = m_coneExponent;
    copy->m_strength = m_strength;
    copy->m_otherStrength = m_otherStrength;
    copy->m_unknown1F0 = m_unknown1F0;
    int lightRecord = m_lightRecord;
    copy->m_lightRecord = lightRecord;
    copy->m_importance = m_importance;
    copy->m_isEverywhere = m_isEverywhere;
    copy->m_textureId = m_textureId;
    copy->m_otherTextureId = m_otherTextureId;
    copy->m_unknownId = m_unknownId;
    copy->m_shaftShapeId = m_shaftShapeId;
    copy->m_unknown1D4 = m_unknown1D4;
    copy->m_unknown1D8 = m_unknown1D8;
    copy->m_unknown1DC = m_unknown1DC;
    copy->m_unknown1E0 = m_unknown1E0;
    copy->m_unknown562 = m_unknown562;
    copy->m_unknown1E4.Set(m_unknown1E4);
    copy->m_unknown1CC = m_unknown1CC;
    copy->m_name = m_name;
    copy->m_unknown4C4 = m_unknown4C4;
    copy->m_unknown4C8 = m_unknown4C8;
    copy->m_localBounds = m_localBounds;
    copy->m_parent = m_parent;
    unsigned flags = m_flags;
    copy->m_flags = flags;
    copy->m_worldPlace.CopyFrom(m_worldPlace);
    copy->SetLocalPlaceAtOnce(m_worldPlace);
    copy->m_bounds = m_bounds;
    copy->m_texture = m_texture;
    copy->m_otherTexture = m_otherTexture;
    ErrorList errors;
    if (!copy->m_texture.Get() && copy->m_textureId != g_noResource)
        copy->SetTexture(copy->m_textureId, &errors);
    if (!copy->m_otherTexture.Get() && copy->m_otherTextureId != g_noResource)
        copy->SetOtherTexture(copy->m_otherTextureId, &errors);
    copy->m_unknown558 = m_unknown558;
    copy->m_shaftShape = m_shaftShape;
    copy->m_unknown55C = m_unknown55C;
    if (m_shaft.LookUp())
    {
        LightShaftElement* shaft = LightShaftElement::Create((HandlePool)4);
        shaft->CopyFrom(*m_shaft.Get());
        shaft->m_light = copy;
        copy->m_shaft = shaft;
    }
    copy->m_unknown264 = m_unknown264;
    copy->m_unknown260 = m_unknown260;
    copy->m_flickerStep = m_flickerStep;
    copy->m_flicker.Resize(m_flicker.GetSize());
    int i;
    for (i = 0; i < m_flicker.GetSize(); ++i)
        copy->m_flicker[i] = m_flicker[i];
    copy->m_entries.Resize(m_entries.GetSize());
    for (int i = 0; i < m_entries.GetSize(); ++i)
        copy->m_entries[i] = m_entries[i];
    copy->m_states.Resize(m_states.GetSize());
    for (i = 0; i < copy->m_states.GetSize(); ++i)
        copy->m_states[i] = m_states[i];
    copy->m_names.Resize(m_names.GetSize());
    for (i = 0; i < copy->m_names.GetSize(); ++i)
        copy->m_names[i] = m_names[i];
    return copy;
}

// FUNCTION: 0054fe00 ?RegisterClass@Light@Elemental@@SAXXZ
void Light::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::Light", Child::s_class, kClassGroupElemental, 6, 17, s_versions, Create);
}

template <class T> __forceinline T SameValue(T x) { return x ? x : x; }

// The same as Transform in ElementalBounds.h, in place.
__forceinline void TransformHere(Bounds* out, const Bounds* in, const Matrix4x3* matrix)
{
    const Vec3& middle = (const Vec3&)in->m_ball;
    const Vec3* rows = &matrix->x;
    out->m_ball.x = middle.x * rows[0].x + middle.y * rows[1].x + middle.z * rows[2].x + rows[3].x;
    out->m_ball.y = middle.x * rows[0].y + middle.y * rows[1].y + middle.z * rows[2].y + rows[3].y;
    out->m_ball.z = middle.x * rows[0].z + middle.y * rows[1].z + middle.z * rows[2].z + rows[3].z;
    out->m_ball.w = in->m_ball.w;
    Quaternion turn;
    turn.SetFromMatrix(*matrix);
    const Bounds& own = *in;
    out->m_rotation.x = in->m_rotation.x * turn.w + in->m_rotation.w * turn.x + own.m_rotation.z * turn.y - own.m_rotation.y * turn.z;
    out->m_rotation.y = own.m_rotation.y * turn.w + in->m_rotation.w * turn.y + in->m_rotation.x * turn.z - own.m_rotation.z * turn.x;
    out->m_rotation.z = own.m_rotation.z * turn.w + in->m_rotation.w * turn.z + own.m_rotation.y * turn.x - in->m_rotation.x * turn.y;
    out->m_rotation.w = in->m_rotation.w * turn.w - in->m_rotation.x * SameValue((double)turn.x) - own.m_rotation.y * turn.y
                        - own.m_rotation.z * turn.z;
    out->m_halfSize = in->m_halfSize;
}

// The marks of the numbers that newer files hold are the versions of the class.
// FUNCTION: 0054ff30 ?Load@Light@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Light::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Child::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_kind, sizeof(m_kind));
    Vec4& color = m_color;
    stream->ReadBytes(&color, sizeof(color));
    stream->ReadBytes(&m_range, sizeof(m_range));
    stream->ReadBytes(&m_unknown1B0.x, 4);
    stream->ReadBytes(&m_unknown1B0.y, 4);
    stream->ReadBytes(&m_importance, sizeof(m_importance));
    stream->ReadBytes(&m_textureId, sizeof(m_textureId));
    IO::ReadValue(stream, m_name);
    stream->ReadBytes(&m_unknown260, sizeof(m_unknown260));
    stream->ReadBytes(&m_flickerStep, sizeof(m_flickerStep));
    IO::ReadArray(stream, m_flicker);
    IO::ReadArray(stream, m_entries);
    stream->ReadBytes(&m_otherRange, sizeof(m_otherRange));
    stream->ReadBytes(&m_unknown1B8, sizeof(m_unknown1B8));
    stream->ReadBytes(&m_coneExponent, sizeof(m_coneExponent));
    stream->ReadBytes(&m_otherTextureId, sizeof(m_otherTextureId));
    stream->ReadBytes(&m_duration, sizeof(m_duration));
    stream->ReadBytes(&m_unknown4D0, sizeof(m_unknown4D0));
    stream->ReadBytes(&m_unknownId, sizeof(m_unknownId));
    stream->ReadBytes(&m_unknown4E0, sizeof(m_unknown4E0));
    stream->ReadBytes(&m_unknown4F0, sizeof(m_unknown4F0));
    stream->ReadBytes(&m_unknown500, sizeof(m_unknown500));
    stream->ReadBytes(&m_shaftShapeId, sizeof(m_shaftShapeId));
    stream->ReadBytes(&m_unknown520, sizeof(m_unknown520));
    IO::ReadArray(stream, m_states);
    stream->ReadBytes(&m_unknown1D4, sizeof(m_unknown1D4));
    stream->ReadBytes(&m_unknown1D8, sizeof(m_unknown1D8));
    if (key.IsFromVersion(kVersionWithUnknown1DC))
        stream->ReadBytes(&m_unknown1DC, sizeof(m_unknown1DC));
    stream->ReadBytes(&m_unknown1E0, sizeof(m_unknown1E0));
    stream->ReadBytes(&m_unknown562, sizeof(m_unknown562));
    stream->ReadBytes(&m_unknown1E4.x, 4);
    stream->ReadBytes(&m_unknown1E4.y, 4);
    stream->ReadBytes(&m_unknown1CC, sizeof(m_unknown1CC));
    stream->ReadBytes(&m_strength, sizeof(m_strength));
    stream->ReadBytes(&m_otherStrength, sizeof(m_otherStrength));
    UpdateFactors();
    // The last value of the color is a strength.
    (Vec3&)color *= color.w;
    color.w = 1.0f;
    m_usedColor = m_color;
    SetTexture(m_textureId, errors);
    SetOtherTexture(m_otherTextureId, errors);
    SetUnknownFile(m_unknownId, errors);
    SetShaftShape(m_shaftShapeId, errors);
    m_flags = (m_flags & ~0x10) | kTestBox;
    ChooseVisibilityTest();
    TransformHere(&m_bounds, &m_localBounds, &m_worldPlace);
    if (m_flags & kStartsOff)
        m_timeLeft = 0.0f;
    else
        m_timeLeft = m_duration;
    int numNames;
    stream->ReadBytes(&numNames, sizeof(numNames));
    m_names.Resize(numNames);
    for (int i = 0; i < numNames; i++)
        IO::ReadValue(stream, m_names[i]);
    IO::ReadValue(stream, m_unknown4C4);
    IO::ReadValue(stream, m_unknown4C8);
    if (key.IsFromVersion(kVersionWithTurn))
        stream->ReadBytes(&m_turn, sizeof(m_turn));
    if (key.IsFromVersion(kVersionWithUnknown1F0))
        stream->ReadBytes(&m_unknown1F0, sizeof(m_unknown1F0));
    if (m_kind == kProjector && m_unknown260 >= m_range.m_outerRadius)
        m_unknown260 = m_range.m_outerRadius - (double)0.001f;
    if (m_timeLeft > 0.0f || m_turn.w != 1.0f)
    {
        m_flags &= ~kIsUnchanged;
        g_lightManager->OnLightChanged(this);
    }
}

// Saves a light: colour, distances, cone, flickering and pictures.
// FUNCTION: 00550880 ?Save@Light@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Light::Save(IO::Stream* stream, ErrorList* errors)
{
    Child::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_kind, sizeof(m_kind));
    stream->WriteBytes(&m_color, sizeof(m_color));
    stream->WriteBytes(&m_range, sizeof(m_range));
    stream->WriteBytes(&m_unknown1B0.x, 4);
    stream->WriteBytes(&m_unknown1B0.y, 4);
    stream->WriteBytes(&m_importance, sizeof(m_importance));
    stream->WriteBytes(&m_textureId, sizeof(m_textureId));
    IO::WriteValue(stream, m_name);
    stream->WriteBytes(&m_unknown260, sizeof(m_unknown260));
    stream->WriteBytes(&m_flickerStep, sizeof(m_flickerStep));
    IO::WriteArray(stream, m_flicker);
    WriteEntries(stream, m_entries);
    stream->WriteBytes(&m_otherRange, sizeof(m_otherRange));
    stream->WriteBytes(&m_unknown1B8, sizeof(m_unknown1B8));
    stream->WriteBytes(&m_coneExponent, sizeof(m_coneExponent));
    stream->WriteBytes(&m_otherTextureId, sizeof(m_otherTextureId));
    stream->WriteBytes(&m_duration, sizeof(m_duration));
    stream->WriteBytes(&m_unknown4D0, sizeof(m_unknown4D0));
    stream->WriteBytes(&m_unknownId, sizeof(m_unknownId));
    stream->WriteBytes(&m_unknown4E0, sizeof(m_unknown4E0));
    stream->WriteBytes(&m_unknown4F0, sizeof(m_unknown4F0));
    stream->WriteBytes(&m_unknown500, sizeof(m_unknown500));
    stream->WriteBytes(&m_shaftShapeId, sizeof(m_shaftShapeId));
    stream->WriteBytes(&m_unknown520, sizeof(m_unknown520));
    WriteStates(stream, m_states);
    stream->WriteBytes(&m_unknown1D4, sizeof(m_unknown1D4));
    stream->WriteBytes(&m_unknown1D8, sizeof(m_unknown1D8));
    stream->WriteBytes(&m_unknown1DC, sizeof(m_unknown1DC));
    stream->WriteBytes(&m_unknown1E0, sizeof(m_unknown1E0));
    stream->WriteBytes(&m_unknown562, sizeof(m_unknown562));
    stream->WriteBytes(&m_unknown1E4.x, 4);
    stream->WriteBytes(&m_unknown1E4.y, 4);
    stream->WriteBytes(&m_unknown1CC, sizeof(m_unknown1CC));
    stream->WriteBytes(&m_strength, sizeof(m_strength));
    stream->WriteBytes(&m_otherStrength, sizeof(m_otherStrength));
    int numNames = m_names.GetSize();
    stream->WriteBytes(&numNames, sizeof(numNames));
    for (int i = 0; i < numNames; i++)
        IO::WriteValue(stream, m_names[i]);
    IO::WriteValue(stream, m_unknown4C4);
    IO::WriteValue(stream, m_unknown4C8);
    stream->WriteBytes(&m_turn, sizeof(m_turn));
    stream->WriteBytes(&m_unknown1F0, sizeof(m_unknown1F0));
}
}

// Copies of inline functions that stand among these in the exe.
// INLINE: 00546c90 ??A?$Array@ULightState@Elemental@@@@QBEABULightState@Elemental@@H@Z
// INLINE: 00546d60 ?GetNumBytes@?$Array@ULightState@Elemental@@@@QBEHXZ
// INLINE: 00546d80 ?GetNumBytes@?$Array@ULightEntry@Elemental@@@@QBEHXZ
// INLINE: 00546dd0 ?Zero@Vec2@@SAABU1@XZ
// INLINE: 00546e10 ?ZeroPoint@Vec4@@SAABU1@XZ
// INLINE: 00546ed0 ??XVec4@@QAEAAU0@M@Z
// INLINE: 00547d50 ?SetHasMoved@Light@Elemental@@QAEXXZ
// INLINE: 00547db0 ?Set@LightRange@Elemental@@QAEXMMMM@Z
// INLINE: 00547fd0 ??A?$Array@ULightEntry@Elemental@@@@QBEABULightEntry@Elemental@@H@Z
// INLINE: 005485f0 ?Resize@?$Array@E@@QAEXH@Z
// INLINE: 005487c0 ??$ReadArray@E@IO@@YAPAVStream@0@PAV10@AAV?$Array@E@@@Z
// INLINE: 00548870 ??$WriteArray@E@IO@@YAPAVStream@0@PAV10@ABV?$Array@E@@@Z
// INLINE: 0054c640 ?Resize@?$Array@ULightEntry@Elemental@@@@QAEXH@Z
// INLINE: 0054c760 ??4LightMask@Elemental@@QAEAAU01@ABU01@@Z
// INLINE: 0054c780 ??$ReadArray@ULightEntry@Elemental@@@IO@@YAPAVStream@0@PAV10@AAV?$Array@ULightEntry@Elemental@@@@@Z
// INLINE: 0054ddd0 ??1?$Array@ULightMask@Elemental@@@@QAE@XZ
// INLINE: 0054de00 ?Resize@?$Array@ULightState@Elemental@@@@QAEXH@Z
// INLINE: 0054deb0 ?Resize@?$Array@ULightMask@Elemental@@@@QAEXH@Z
// INLINE: 0054dfe0 ?GrowTo@?$Array@ULightMask@Elemental@@@@QAEXH@Z
// INLINE: 0054e130 ??$ReadArray@ULightState@Elemental@@@IO@@YAPAVStream@0@PAV10@AAV?$Array@ULightState@Elemental@@@@@Z
