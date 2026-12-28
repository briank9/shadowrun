// A place on a model or in a level that something can be fixed to. Only declarations; the class comes when its file is built.
#pragma once

#include "ClassData.h"
#include "GameMath.h"
#include "Node.h"
#include "ObjectHandle.h"
#include "SharedWString.h"

namespace Adept
{
class __declspec(align(16)) Site : public Node
{
public:
    Site(ClassData* classData);                                        // 0x00528330
    virtual ~Site();                                                   // 0x005284d0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00528400
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00528460

    static NodeClassData* s_class;                                     // 0x01279400

private:
    Matrix4x3          m_place;                                        // +0x10  as seen from the joint
    ObjectHandle<Node> m_unknown40;                                    // +0x40
    int                m_unknown44;                                    // +0x44
    SharedWString      m_name;                                         // +0x48
};
}
