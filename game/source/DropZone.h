// A place where the players of a team come into the level.
#pragma once

#include "ClassData.h"
#include "Node.h"
#include "TeamId.h"
#include "Transform.h"

namespace Adept
{
class DropZone : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    DropZone(ClassData* classData);
    // INLINE: 0051f770 ??1DropZone@Adept@@UAE@XZ
    virtual ~DropZone() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x012793dc

private:
    TeamId    m_team;                                                  // +0x0c
    Vec3      m_unknown10;                                             // +0x10
    Transform m_transform;                                             // +0x20
};
}
