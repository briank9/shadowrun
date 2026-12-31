// A named place on a map.
#pragma once

#include "ClassData.h"
#include "ElementalBounds.h"
#include "GameMath.h"
#include "Node.h"
#include "SharedWString.h"

namespace gaia
{
class LocatorObject : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    LocatorObject(ClassData* classData) : Node(classData), m_transform(MakeIdentityMatrix()) {}
    virtual ~LocatorObject();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    void CopyFrom(const LocatorObject* other);

    static NodeClassData* s_class;                                     // 0x01279c24

private:
    SharedWString m_name;                                              // +0x0c
    Matrix4x3     m_transform;                                         // +0x10
};
}
