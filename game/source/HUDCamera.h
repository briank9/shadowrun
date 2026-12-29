// The camera that draws the HUD. The name of the class comes from the exe.
#pragma once

#include "ElementalCamera.h"

namespace sr
{
class HUDCamera : public Elemental::Camera
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static HUDCamera* Create(HandlePool pool);

    HUDCamera(ClassData* classData) : Camera(classData) {}
    virtual ~HUDCamera() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors) { Camera::Save(stream, errors); }

    static NodeClassData* s_class;                                     // 0x01942f94
};
}
