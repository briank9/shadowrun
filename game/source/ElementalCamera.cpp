// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalCamera.cpp - the name is ours, the exe does not give the original one away.
// Cameras. The functions are at 0x0053d010-0x00542fcf in the exe. Not here:
//   0x00540ac0, 0x00542480  UpdatePlaces and CopyToSnapshot: the operands of the matrix products are still in another order
//   0x0053e3a0  sets a projection without perspective: matches only with a test that writes no code
//   0x0053f4b0  the box around a ball on the screen: the same with the operands of the matrix products
// 0x0053d610-0x0053d89f are in ElementalProjection.h, the other small functions for matrices in ElementalCameraMath.h.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include <math.h>
#include "ElementalCamera.h"
#include "ElementalCameraMath.h"
#include "ElementalProjection.h"
#include "Clock.h"
#include "DirectXBuffers.h"
#include "Upwards.h"

extern "C"
{
Matrix4x4* __stdcall D3DXMatrixPerspectiveOffCenterLH(Matrix4x4* out, float left, float right, float bottom, float top, float nearDistance,
                                                      float farDistance);   // 0x00a3c01e
}

namespace Elemental
{
NodeClassData*  Camera::s_class;
int             Camera::s_frame;
Generic::Clock* Camera::s_clock;

static const unsigned short s_versions[] = { 0 };                      // 0x00f280dc

// The planes of the camera in the order in which the snapshot wants them.
static int s_planeOrder[6] = { 0, 2, 3, 5, 4, 1 };                     // 0x010f2d08

// Destroys the class entry of the camera and the clock it uses and clears the pointers to them.
// FUNCTION: 0053d010 ?UnregisterClass@Camera@Elemental@@SAXXZ
void Camera::UnregisterClass()
{
    delete s_class;
    s_class = 0;
    delete s_clock;
    s_clock = 0;
}

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 0053d060 ?Load@Camera@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Camera::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Group::Load(stream, ClassKey(key, s_class), errors); }

// Ties camera and canvas to each other: the canvas gets to know this camera too.
// FUNCTION: 0053d0a0 ?SetCanvas@Camera@Elemental@@QAEXPAVCanvas@2@@Z
void Camera::SetCanvas(Canvas* canvas)
{
    m_canvas = canvas;
    canvas->SetCamera(this);
}

// A camera itself is never drawn.
// FUNCTION: 0053d0f0 ?TestOutside@Camera@Elemental@@AAEHPAVSnapshot@2@@Z
int Camera::TestOutside(Snapshot*) { return kOutside; }

// FUNCTION: 0053d100 ?Draw@Camera@Elemental@@UAEXPAVSnapshot@2@PAVParameterScope@2@H@Z
void Camera::Draw(Snapshot*, ParameterScope*, int) {}

// FUNCTION: 0053d110 ?Vf26@Camera@Elemental@@UAEXPAVSnapshot@2@@Z
void Camera::Vf26(Snapshot*) {}

// Prepares the lists of the snapshot and then calls Vf26, which does nothing for a plain camera.
// FUNCTION: 0053d120 ?Vf28@Camera@Elemental@@UAEXPAVSnapshot@2@@Z
void Camera::Vf28(Snapshot* snapshot)
{
    snapshot->PrepareBuckets();
    Vf26(snapshot);
}

// Gives out the four values of one camera view: near and far distance, ratio of the sides and angle of view.
// FUNCTION: 0053d8a0 ?GetProjection@Camera@Elemental@@QBEXPAM000H@Z
void Camera::GetProjection(float* nearDistance, float* farDistance, float* angle, float* aspect, int view) const
{
    *nearDistance = m_views[view].m_near;
    *farDistance = m_views[view].m_far;
    *angle = m_views[view].m_angle;
    *aspect = m_views[view].m_aspect;
}

// Gives one camera view a perspective whose centre may lie off the middle (left, right, bottom, top, near, far) and builds its matrix
// with Direct3D.
// FUNCTION: 0053d8e0 ?SetProjection@Camera@Elemental@@QAEXMMMMMMH@Z
void Camera::SetProjection(float left, float right, float bottom, float top, float nearDistance, float farDistance, int view)
{
    View* v = &m_views[view];
    v->m_near = nearDistance;
    v->m_far = farDistance;
    v->m_left = left;
    v->m_right = right;
    v->m_top = top;
    v->m_bottom = bottom;
    D3DXMatrixPerspectiveOffCenterLH(&v->m_projection, left, right, bottom, top, nearDistance, farDistance);
}

// Always chooses the same test for what is outside of the view of the camera, TestOutside.
// FUNCTION: 0053d970 ?ChooseVisibilityTest@Camera@Elemental@@UAEXXZ
void Camera::ChooseVisibilityTest() { m_visibilityTest = (VisibilityTest)&Camera::TestOutside; }

// The first one when there is no such view.
// FUNCTION: 0053e060 ?GetView@Camera@Elemental@@QBEPBUView@2@H@Z
const View* Camera::GetView(int view) const
{
    int i = view;
    if (view < 0 || view >= m_views.GetSize())
        i = 0;
    return &m_views[i];
}

// FUNCTION: 0053e090 ?GetNumViews@Camera@Elemental@@QBEHXZ
int Camera::GetNumViews() const { return m_views.GetSize(); }

// FUNCTION: 0053e0a0 ?GetNearDistance@Camera@Elemental@@QBEMH@Z
float Camera::GetNearDistance(int view) const { return m_views[view].m_near; }

// The class has no function for new objects here: none is made from a file.
// FUNCTION: 0053e0c0 ?RegisterClass@Camera@Elemental@@SAXXZ
void Camera::RegisterClass()
{
    s_clock = new Generic::FrameClock(Generic::g_mainClock, 0.0f, 0.25f);
    s_clock->Resume();
    s_class = new NodeClassData(L"Elemental::Camera", Group::s_class, kClassGroupElemental, 4, 0, s_versions, 0);
}

// FUNCTION: 0053e270 ??1Camera@Elemental@@UAE@XZ
Camera::~Camera() {}

// FUNCTION: 0053e320 ?Vf29@Camera@Elemental@@UAEXPAVSnapshot@2@PAVParameterScope@2@@Z
void Camera::Vf29(Snapshot* snapshot, ParameterScope* scope) {}

// FUNCTION: 0053e330 ?Vf2A@Camera@Elemental@@UAEXPAUTonemapSettings@2@@Z
void Camera::Vf2A(TonemapSettings* settings) {}

// FUNCTION: 0053e340 ?Vf2B@Camera@Elemental@@UAEXPAVTonemapControl@2@M@Z
void Camera::Vf2B(TonemapControl* control, float time) {}

// FUNCTION: 0053e350 ?Vf2C@Camera@Elemental@@UAEXPAVTonemapControl@2@M@Z
void Camera::Vf2C(TonemapControl* control, float time) {}

// FUNCTION: 0053e360 ?Vf2D@Camera@Elemental@@UAEXPAVTonemapControl@2@M@Z
void Camera::Vf2D(TonemapControl* control, float time) {}

// FUNCTION: 0053e370 ?Vf2E@Camera@Elemental@@UAEXM@Z
void Camera::Vf2E(float time) {}

// FUNCTION: 0053e380 ?Vf2F@Camera@Elemental@@UAEXPAVTonemapEffect@sr@@@Z
void Camera::Vf2F(sr::TonemapEffect* effect) {}

// FUNCTION: 0053e390 ?Vf30@Camera@Elemental@@UAEXPAVTonemapEffect@sr@@@Z
void Camera::Vf30(sr::TonemapEffect* effect) {}

// Does nothing when the values make no sense.
// FUNCTION: 0053eeb0 ?SetProjection@Camera@Elemental@@QAEXMMABMMH@Z
void Camera::SetProjection(float nearDistance, float farDistance, const float& angle, float aspect, int view)
{
    if (farDistance < g_epsilon || angle < g_smallestAngle || farDistance - nearDistance < g_epsilon)
        return;
    View& v = m_views[view];
    v.m_aspect = aspect;
    v.m_angle = angle;
    v.m_near = nearDistance;
    v.m_far = farDistance;
    float zoom = (view == 0 || view == 2) ? m_zoom : 1.0f;
    float half = angle * 0.5f * zoom;
    float width = nearDistance * tanf(half);
    float height = width / aspect;
    D3DXMatrixPerspectiveLH(&v.m_projection, 2.0f * width, 2.0f * height, nearDistance, farDistance);
    v.m_left = -width;
    v.m_right = width;
    v.m_top = height;
    v.m_bottom = -height;
    if (view == 0)
    {
        m_volume.Set(width, height, v.m_near, v.m_far);

        m_planes[0].m_distance = v.m_near;
        Vec3& nearNormal = m_planes[0].GetNormal();
        nearNormal = MinusZAxis();
        m_planes[1].m_distance = -v.m_far;
        Vec3& farNormal = m_planes[1].GetNormal();
        farNormal = ZAxis();

        // The planes of the sides go through the near plane and through the same picture 100 behind it.
        float depth = v.m_near + 100.0f;
        float ratio = depth / v.m_near;
        float left = v.m_left * ratio;
        float right = v.m_right * ratio;
        float top = v.m_top * ratio;
        float bottom = v.m_bottom * ratio;
        Vec3 a(-v.m_left, v.m_top, v.m_near);
        Vec3 b(-left, top, depth);
        Vec3 c(-left, bottom, depth);
        m_planes[2].SetFromPoints(a, b, c);
        a.x = -v.m_right;
        b.x = -right;
        b.y = bottom;
        c.x = -right;
        c.y = top;
        m_planes[3].SetFromPoints(a, b, c);
        b.y = top;
        c.x = -left;
        m_planes[4].SetFromPoints(a, b, c);
        a.y = v.m_bottom;
        b.x = -left;
        b.y = bottom;
        c.x = -right;
        c.y = bottom;
        m_planes[5].SetFromPoints(a, b, c);
    }
}

// Sets up the camera of a shadow so that it just sees a ball from the given distance; returns false when it is inside the ball.
// FUNCTION: 0053f2a0 ?SetProjectionAroundBall@Camera@Elemental@@QAE_NABUVec4@@MH@Z
bool Camera::SetProjectionAroundBall(const Vec4& ball, float distance, int view)
{
    float radius = ball.w;
    if (radius > distance + g_epsilon)
        return false;
    float angle = asinf(radius / distance) * 2.0f;
    SetProjection(distance - ball.w, ball.w + distance, angle, 1.0f, view);
    return true;
}

// Sets the zoom of the camera for all of its views.
// FUNCTION: 0053f350 ?SetZoom@Camera@Elemental@@QAEXMH@Z
void Camera::SetZoom(float zoom, int)
{
    m_zoom = zoom;
    for (int i = 0; i < m_views.GetSize(); ++i)
        SetProjection(m_views[i].m_near, m_views[i].m_far, m_views[i].m_angle, m_views[i].m_aspect, i);
}

// Collects everything the camera sees as drawing steps for the next frame.
// FUNCTION: 0053f3b0 ?CollectDrawCommands@Camera@Elemental@@UAE_NPAVSnapshot@2@@Z
bool Camera::CollectDrawCommands(Snapshot* snapshot)
{
    snapshot->ClearTextures();
    CopyToSnapshot(snapshot);
    ParameterScope* scope = snapshot->NewCameraScope(this);
    if (!scope)
        return false;
    scope->EnsureSorted(snapshot);
    snapshot->m_cameraState = m_state.GetByCall();
    snapshot->m_unknown1FC = m_unknown44C;
    snapshot->m_unknown200 = m_unknown1F0;
    for (int i = 0; i < m_drawnObjects.GetCount(); ++i)
    {
        Element* element = m_drawnObjects[i].LookUp();
        if (element)
            snapshot->DrawIfVisible(element, scope);
    }
    ++s_frame;
    return true;
}

// Turns a world position into a screen position with this camera; returns false when the point is closer than the near plane.
// FUNCTION: 0053fc80 ?ProjectPoint@Camera@Elemental@@QBE_NABUVec3@@AAU3@@Z
bool Camera::ProjectPoint(const Vec3& point, Vec3& screen) const
{
    Matrix4x3 view;
    Invert(view, m_worldPlace);
    Vec3 local;
    ::TransformPoint(local, point, view);
    if (local.z < m_views[0].m_near)
        return false;
    Vec4 projected, out;
    ::TransformPoint(projected, local, m_views[0].m_projection);
    ::Transform(out, projected, m_viewportMatrix);
    screen = Vec3(out.x / out.w, out.y / out.w, out.z / out.w);
    return true;
}

// Works out where a point of the world appears on the screen; fails when it is behind the camera.
// FUNCTION: 005401a0 ?ProjectAnyPoint@Camera@Elemental@@QBEXABUVec3@@AAU3@@Z
void Camera::ProjectAnyPoint(const Vec3& point, Vec3& screen) const
{
    Matrix4x3 view;
    Invert(view, m_worldPlace);
    Vec3 local;
    ::TransformPoint(local, point, view);
    Vec4 projected, out;
    ::TransformPoint(projected, local, m_views[0].m_projection);
    ::Transform(out, projected, m_viewportMatrix);
    if (out.w == 0.0f)
    {
        screen = Vec3(0.0f, 0.0f, 0.0f);
        return;
    }
    screen = Vec3(out.x / out.w, out.y / out.w, out.z / out.w);
}

// FUNCTION: 00541000 ?SetState@Camera@Elemental@@QAEXPAVCameraState@2@@Z
void Camera::SetState(CameraState* state) { m_state = state; }

// Works out the area of the screen that a box of the world covers and how many of its corners are in view.
// FUNCTION: 00541010 ?ProjectBox@Camera@Elemental@@QBEHABUBox@@AAUVec3@@1@Z
int Camera::ProjectBox(const Box& box, Vec3& low, Vec3& high) const
{
    Vec3 corners[8];
    corners[0] = Vec3(box.min.x, box.min.y, box.min.z);
    corners[1] = Vec3(box.min.x, box.min.y, box.max.z);
    corners[2] = Vec3(box.min.x, box.max.y, box.min.z);
    corners[3] = Vec3(box.min.x, box.max.y, box.max.z);
    corners[4] = Vec3(box.max.x, box.min.y, box.min.z);
    corners[5] = Vec3(box.max.x, box.min.y, box.max.z);
    corners[6] = Vec3(box.max.x, box.max.y, box.min.z);
    corners[7] = Vec3(box.max.x, box.max.y, box.max.z);
    MakeEmpty(low, high);
    int count = 0;
    for (int i = 0; i < 8; ++i)
    {
        Vec3 screen;
        if (ProjectPoint(corners[i], screen))
        {
            AddPoint(screen, low, high);
            ++count;
        }
    }
    return count;
}

// Computes the area of the picture that a turned box covers, seen from the camera.
// FUNCTION: 005411e0 ?ProjectBounds@Camera@Elemental@@QBEHABUBounds@2@AAUVec3@@1@Z
int Camera::ProjectBounds(const Bounds& bounds, Vec3& low, Vec3& high) const
{
    // The box along the axes of the world. Bounds and Transform hold the same values here.
    Box box((const struct ::Transform&)bounds);
    return ProjectBox(box, low, high);
}

// Works out the area of the screen for a single point of the world.
// FUNCTION: 00541220 ?ProjectPointAsBox@Camera@Elemental@@QBEHABUVec3@@AAU3@1@Z
int Camera::ProjectPointAsBox(const Vec3& point, Vec3& low, Vec3& high) const
{
    MakeEmpty(low, high);
    Vec3 screen;
    if (ProjectPoint(point, screen))
    {
        AddPoint(screen, low, high);
        return 1;
    }
    return 0;
}

// The same for an upright cylinder, by eight points on its rims.
// FUNCTION: 00541320 ?ProjectCylinder@Camera@Elemental@@QBEHABUVec3@@MMAAU3@1@Z
int Camera::ProjectCylinder(const Vec3& middle, float halfHeight, float radius, Vec3& low, Vec3& high) const
{
    Vec3 way(middle.x - m_worldPlace[3][0], 0.0f, middle.z - m_worldPlace[3][2]);
    Vec3 forward = way / way.Length();
    Vec3 side;
    side.SetCross(forward, Upwards());
    forward *= radius;
    side *= radius;
    Vec3 up = Upwards() * halfHeight;
    Vec3 points[8] =
    {
        Sum(Sum(middle, forward), up), Sum(GetDifference(middle, forward), up),
        Sum(Sum(middle, side), up), Sum(GetDifference(middle, side), up),
        GetDifference(Sum(middle, forward), up), GetDifference(GetDifference(middle, forward), up),
        GetDifference(Sum(middle, side), up), GetDifference(GetDifference(middle, side), up)
    };
    MakeEmpty(low, high);
    int count = 0;
    for (int i = 0; i < 8; ++i)
    {
        Vec3 screen;
        if (ProjectPoint(points[i], screen))
        {
            AddPoint(screen, low, high);
            ++count;
        }
    }
    return count;
}

// Creates a camera: starts from the group base, registers its view data with the renderer, and sets up an array of six 4-float vectors
// and an array of one 96-byte element.
// FUNCTION: 00541e10 ??0Camera@Elemental@@QAE@PAVClassData@@@Z
Camera::Camera(ClassData* classData) : Group(classData)
{
    m_unknown17C = 0.0f;
    m_controller = 0;
    m_unknown448 = 0;
    m_canvas = 0;
    if (DirectX::g_rasterizer)
    {
        DirectX::g_rasterizer->GetViewport(&m_viewport);
        UpdateViewportMatrix();
    }
    m_state.Clear();
    m_flags = kHasMoved | 2 << kVisibilityShift;
    m_visibilityTest = (VisibilityTest)&Camera::TestOutside;
    m_planes.Resize(6);
    m_unknown44D = true;
    m_views.Resize(1);
    m_zoom = 1.0f;
}

// Adds an object to the things that the camera draws.
// FUNCTION: 00542100 ?AddDrawnObject@Camera@Elemental@@UAEXPAVChild@2@@Z
void Camera::AddDrawnObject(Child* object)
{
    ObjectHandle<Child> handle;
    handle = object;
    m_drawnObjects.Add(handle);
}

// Empties the list of things that the camera draws.
// FUNCTION: 00542210 ?ClearDrawnObjects@Camera@Elemental@@UAEXXZ
void Camera::ClearDrawnObjects()
{
    for (int i = 0; i < m_drawnObjects.GetCount(); ++i)
        m_drawnObjects[i] = 0;
    m_drawnObjects.SetCount(0);
}

// Creates an object of the class Elemental::Camera: gets 1104 bytes and a handle, then runs the constructor with the class data;
// returns null when there is no memory.
// FUNCTION: 00542450 ?Create@Camera@Elemental@@SAPAXW4HandlePool@@@Z
void* Camera::Create(HandlePool pool) { return new (pool) Camera(s_class); }

}

// Copies of inline functions that stand among these in the exe.
// INLINE: 0053d0b0 _asinf
// INLINE: 0053d0d0 _sqrtf
// INLINE: 0053d4c0 _tanf
// INLINE: 0053d4e0 ?asin@@YAMM@Z
// INLINE: 0053d5d0 ?GetDrawnObjects@Camera@Elemental@@QBEABV?$ArrayList@V?$ObjectHandle@VChild@Elemental@@@@@@XZ
// INLINE: 0053d9e0 ??A?$ArrayList@V?$ObjectHandle@VChild@Elemental@@@@@@QAEAAV?$ObjectHandle@VChild@Elemental@@@@H@Z
