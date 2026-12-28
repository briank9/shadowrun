// Flat pictures with a place of their own inside the element that shows them. The name of the class comes from the exe, the
// other names are ours.
#pragma once

#include "ElementalIndexedPrimitive.h"

namespace Elemental
{
class FramePrimitive : public IndexedPrimitive
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    FramePrimitive(ClassData* classData);
    virtual ~FramePrimitive();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Draw(Snapshot* snapshot, ParameterScope* scope);
    virtual void DrawStep(Snapshot* snapshot, DrawCommand* command, int bucket);
    virtual void SetPlace(const Matrix4x3& place);
    virtual Matrix4x3* GetPlace();

    static NodeClassData* s_class;                                     // 0x01279ba8

private:
    Matrix4x3 m_place;                                                 // +0x120
};
}
