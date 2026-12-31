// Cameras. The name of the class comes from the exe, the other names are ours.
#pragma once

#include "GameClock.h"
#include "ArrayList.h"
#include "ElementalCameraState.h"
#include "ElementalCanvas.h"
#include "ElementalGroup.h"
#include "ElementalSnapshot.h"
#include "ElementalView.h"
#include "NodeReference.h"

class CameraController;
namespace Generic { class Clock; class FrameClock; }
namespace sr { class TonemapEffect; }

namespace Elemental
{
class TonemapControl;
struct TonemapSettings;

// The space that a camera sees. Only what the camera uses.
class ViewVolume
{
public:
    // The first two are half the size of the near plane.
    void Set(float right, float top, float nearDistance, float farDistance);   // 0x00bbf080

private:
    __declspec(align(16)) char m_unknown00[0x240];                     // +0x00
};

class Camera : public Group
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Camera(ClassData* classData);
    virtual ~Camera();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void UpdatePlaces(unsigned what);                          // 0x00540ac0
    virtual void ChooseVisibilityTest();
    virtual void Draw(Snapshot* snapshot, ParameterScope* scope, int unknown);

    // The things that the camera draws. They need not be its children.
    virtual void AddDrawnObject(Child* object);
    virtual void ClearDrawnObjects();
    // Writes down where the camera is and what it sees.
    virtual void CopyToSnapshot(Snapshot* snapshot);                   // 0x00542480
    virtual void Vf26(Snapshot* snapshot);
    // False when there is no room.
    virtual bool CollectDrawCommands(Snapshot* snapshot);
    virtual void Vf28(Snapshot* snapshot);
    // These do nothing here. They are for the brightness and the colors of the picture, see sr::srMultipassCamera.
    virtual void Vf29(Snapshot* snapshot, ParameterScope* scope);
    virtual void Vf2A(TonemapSettings* settings);
    virtual void Vf2B(TonemapControl* control, float time);
    virtual void Vf2C(TonemapControl* control, float time);
    virtual void Vf2D(TonemapControl* control, float time);
    virtual void Vf2E(float time);
    virtual void Vf2F(sr::TonemapEffect* effect);
    virtual void Vf30(sr::TonemapEffect* effect);

    void SetCanvas(Canvas* canvas);
    void SetState(CameraState* state);
    const View* GetView(int view) const;
    int GetNumViews() const;
    float GetNearDistance(int view) const;
    void GetProjection(float* nearDistance, float* farDistance, float* angle, float* aspect, int view) const;
    // The angle goes from the left to the right side.
    void SetProjection(float nearDistance, float farDistance, const float& angle, float aspect, int view);
    // The middle of the picture need not be straight ahead.
    void SetProjection(float left, float right, float bottom, float top, float nearDistance, float farDistance, int view);
    // Without perspective.
    void SetOrthographic(float nearDistance, float farDistance, float width, float height, int view);   // 0x0053e3a0
    // Just large enough for a ball at the given distance. False when the camera is inside.
    bool SetProjectionAroundBall(const Vec4& ball, float distance, int view);
    void SetZoom(float zoom, int unknown);
    void SetController(CameraController* controller) { m_controller = controller; }
    void SetUnknown448(int value) { m_unknown448 = value; }
    // Works out the matrix from the part of the screen that the camera draws into.
    void UpdateViewportMatrix();                                       // 0x00404ac0
    // Chooses that part of the screen.
    void SetViewport(int x, int y, int width, int height)
    {
        m_viewport.m_x = x;
        m_viewport.m_y = y;
        m_viewport.m_width = width;
        m_viewport.m_height = height;
        m_viewport.m_minDepth = 0.0f;
        m_viewport.m_maxDepth = 1.0f;
        UpdateViewportMatrix();
    }
    void SetUnknown44C(bool value) { m_unknown44C = value; }
    // Leaves a border of the picture empty, when the picture is large enough. The name is a guess.
    // INLINE: 00727980 ?SetInset@Camera@Elemental@@QAEXH@Z
    void SetInset(int border)
    {
        if (border > 0 && (int)m_viewport.m_width >= border * 2 && (int)m_viewport.m_height >= border * 2)
        {
            m_unknown1F0.m_values[0] = m_viewport.m_x + border;
            m_unknown1F0.m_values[2] = m_viewport.m_x - border * 2 + m_viewport.m_width;
            m_unknown1F0.m_values[1] = m_viewport.m_y + border;
            m_unknown1F0.m_values[3] = m_viewport.m_y - border * 2 + m_viewport.m_height;
            m_unknown44C = true;
            return;
        }
        m_unknown44C = false;
    }
    const ArrayList<ObjectHandle<Child> >& GetDrawnObjects() const { return m_drawnObjects; }

    // Where a point of the world is on the screen.
    // False when it is nearer than the near plane.
    bool ProjectPoint(const Vec3& point, Vec3& screen) const;          // 0x0053fc80
    // 0 for points at the camera.
    void ProjectAnyPoint(const Vec3& point, Vec3& screen) const;
    // The part of the screen that something covers. All return how many corners are in front of the camera.
    int ProjectBox(const Box& box, Vec3& low, Vec3& high) const;
    int ProjectBounds(const Bounds& bounds, Vec3& low, Vec3& high) const;
    int ProjectPointAsBox(const Vec3& point, Vec3& low, Vec3& high) const;
    int ProjectCylinder(const Vec3& middle, float halfHeight, float radius, Vec3& low, Vec3& high) const;
    void ProjectBall(const Vec4& ball, Vec3& low, Vec3& high) const;   // 0x0053f4b0

    // For what moves on the screen by itself.
    static Generic::FrameClock* GetClock() { return (Generic::FrameClock*)s_clock; }

    static NodeClassData* s_class;                                     // 0x01279920

    const View& GetFirstView() const { return m_views[0]; }
    float GetZoom() const { return m_zoom; }
    int GetUnknown448() const { return m_unknown448; }

private:
    int TestOutside(Snapshot* snapshot);

    static int             s_frame;                                    // 0x01279924  how many pictures were collected so far
    static Generic::Clock* s_clock;                                    // 0x01279928

protected:
    Canvas*                  m_canvas;                                 // +0x160
    Array<View>              m_views;                                  // +0x164
    ArrayList<ObjectHandle<Child> > m_drawnObjects;                    // +0x16c
    float                    m_unknown17C;                             // +0x17c
    Array<Plane>             m_planes;                                 // +0x180  the borders of the first view
    float                    m_zoom;                                   // +0x188
    DirectX::Viewport        m_viewport;                               // +0x18c
    Matrix4x4                m_viewportMatrix;                         // +0x1b0
    Unknown16                m_unknown1F0;                             // +0x1f0
    ViewVolume               m_volume;                                 // +0x200
    NodeReference<CameraState> m_state;                                // +0x440
    CameraController*        m_controller;                             // +0x444
    int                      m_unknown448;                             // +0x448
    bool                     m_unknown44C;                             // +0x44c
    bool                     m_unknown44D;                             // +0x44d
};
}

// Adds a reference to an element at the end of a list.
// INLINE: 00541d30 ?Add@?$ArrayList@V?$ObjectHandle@VChild@Elemental@@@@@@QAEHABV?$ObjectHandle@VChild@Elemental@@@@@Z
// INLINE: 00541a50 ?SetCount@?$ArrayList@V?$ObjectHandle@VChild@Elemental@@@@@@QAEXH@Z
// INSTANTIATE: template class ArrayList<ObjectHandle<Elemental::Child> >;
// INLINE: 00540870 ?Resize@?$Array@V?$ObjectHandle@VChild@Elemental@@@@@@QAEXHH@Z
// INLINE: 0053dad0 ?SetSize@?$Array@UView@Elemental@@@@QAEXH@Z
// INLINE: 00540970 ?Assign@?$Array@UView@Elemental@@@@QAEXPBUView@Elemental@@H@Z
// INLINE: 00541b30 ?Resize@?$Array@UView@Elemental@@@@QAEXH@Z
// INLINE: 00541c40 ?CopyFrom@?$Array@UView@Elemental@@@@QAEXPBV1@@Z
// INLINE: 00542360 ??4?$Array@UView@Elemental@@@@QAEAAV0@ABV0@@Z
// INSTANTIATE: template class Array<Elemental::View>;
