// A cut scene of a mission.
#pragma once

#include "Array.h"
#include "ClassData.h"
#include "GameMath.h"
#include "Node.h"
#include "ObjectList.h"
#include "ResourceId.h"
#include "SharedWString.h"

namespace Adept
{
class Receiver;

class Cinema : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    Cinema(ClassData* classData);
    virtual ~Cinema();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual const SharedWString* GetName();
    virtual void LoadObjects() = 0;
    virtual void UnloadObjects() = 0;
    virtual void AddObject(Receiver* object);                          // 0x0051b750
    virtual void RemoveObject(Receiver* object);                       // 0x0051b5a0
    virtual bool Contains(Receiver* object);                           // 0x0051b3a0
    virtual void Close();                                              // when the mission ends
    virtual bool IsFinished();
    virtual void Start();
    virtual void End();
    virtual void Vf17();
    virtual void Update();
    virtual void OnPlayerMoved(const Vec3& place, const Angles& direction);   // the name is a guess

    // INLINE: 0051b7b0 ?IsMain@Cinema@Adept@@QBE_NXZ
    bool IsMain() const { return m_isMain; }

    static NodeClassData* s_class;                                     // 0x01279344

protected:
    SharedWString        m_name;                                       // +0x0c
    Array<ResourceId>    m_objectFiles;                                // +0x10
    ObjectList<Receiver> m_objects;                                    // +0x18
    bool                 m_isEnding;                                   // +0x28
    bool                 m_isMain;                                     // +0x29  the mission knows the main one that runs
};
}
