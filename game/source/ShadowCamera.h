// The camera that looks from a light and draws the picture for its shadows. The name of the class comes from the exe, the others are ours.
#pragma once

#include "ElementalCamera.h"
#include "ObjectHandle.h"

namespace Elemental { class Light; }

namespace sr
{
class ShadowCamera : public Elemental::Camera
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static ShadowCamera* Create(HandlePool pool);

    ShadowCamera(ClassData* classData) : Camera(classData) {}
    virtual ~ShadowCamera() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors) { Camera::Save(stream, errors); }
    virtual bool CollectDrawCommands(Elemental::Snapshot* snapshot);

    static NodeClassData* s_class;                                     // 0x01959e48

private:
    ObjectHandle<Elemental::Light> m_light;                            // +0x450
};
}
