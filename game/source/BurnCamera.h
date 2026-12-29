// A camera that draws light into the light maps, probably. The name of the class comes from the exe, the others are ours.
#pragma once

#include "ElementalCamera.h"

namespace sr
{
class BurnCamera : public Elemental::Camera
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static BurnCamera* Create(HandlePool pool);

    BurnCamera(ClassData* classData);
    virtual ~BurnCamera() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors) { Camera::Save(stream, errors); }
    virtual bool CollectDrawCommands(Elemental::Snapshot* snapshot);

    static NodeClassData* s_class;                                     // 0x01959e44

private:
    int m_unknown450;                                                  // +0x450
};
}
