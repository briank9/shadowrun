// A place on a model or in a level that something can be fixed to.
#pragma once

#include "ClassData.h"
#include "GameMath.h"
#include "Node.h"
#include "ObjectHandle.h"
#include "SharedString.h"

namespace Adept
{
class JointElement;
class RootJointElement;

// Number 10, version 0.
class __declspec(align(16)) Site : public Node
{
public:
    Site(ClassData* classData);                                        // 0x00528330
    virtual ~Site();                                                   // 0x005284d0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00528400
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00528460

    Matrix4x3& GetPlace() { return m_place; }
    Matrix4x3 GetWorldPlace();                                         // 0x00528510  the name is ours
    // Has the type of a wide text, but all who use it take it for a narrow one.
    // INLINE: 00889880 ?GetName@Site@Adept@@QBE?AVSharedString@@XZ
    SharedString GetName() const { return m_name; }

    void SetPlace(const Matrix4x3& place);                             // 0x008daeb0
    void SetJoint(JointElement* joint);                                // 0x005289d0
    JointElement* GetJoint();                                          // 0x00528970

    static void RegisterClass();                                       // 0x00528de0
    static void UnregisterClass();                                     // 0x00528100
    static void* Create(HandlePool pool);                              // 0x005284a0

    static NodeClassData* s_class;                                     // 0x01279400

private:
    Matrix4x3          m_place;                                        // +0x10  as seen from the joint
    ObjectHandle<RootJointElement> m_element;                          // +0x40  0: the joint belongs to none
    int                m_joint;                                        // +0x44  the number of the joint in it
    SharedString       m_name;                                         // +0x48
};
}
