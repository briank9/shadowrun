// The picture of one camera in one render target. The name of the class comes from the exe, the other names are ours.
#pragma once

#include "Node.h"
#include "ObjectHandle.h"

namespace Elemental
{
class Camera;
class Snapshot;

class Canvas : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Canvas(ClassData* classData);
    virtual ~Canvas();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Shutdown();
    // Collects what the camera sees. The snapshot must be empty.
    virtual void Collect();
    virtual void Vf0F();                                               // not understood, the camera does nothing with it
    // Draws what was collected.
    virtual void Draw();
    // Does all of it.
    virtual void CollectAndDraw();

    // For the camera.
    void SetCamera(Camera* camera) { m_camera = camera; }
    void SetSnapshot(Snapshot* snapshot) { m_snapshot = snapshot; }
    void SetTarget(int target) { m_target = target; }
    int GetTarget() const { return m_target; }
    Camera* GetCamera() const { return m_camera; }

    static NodeClassData* s_class;                                     // 0x012799b4

private:
    Camera*   m_camera;                                                // +0x0c
    int       m_target;                                                // +0x10  number of the render target, 0: the screen
    unsigned char m_isCleared;                                         // +0x14  the name is a guess
    bool      m_hasDrawing;                                            // +0x15
    Snapshot* m_snapshot;                                              // +0x18
};
}
