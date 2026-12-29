// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrStaticMesh.cpp - the name is ours, the exe does not give the original one away.
// A mesh of the map that things bump into. The functions are at 0x008e9940-0x008ea0c0 in the exe.
#include "SrStaticMesh.h"
#include "AdeptWorld.h"
#include "ErrorList.h"
#include "Havok.h"
#include "Havok/hkRigidBody.h"
#include "ShapeNote.h"
#include "StaticMeshModel.h"
#include "World.h"

namespace sr
{
Adept::ComponentClassData* StaticMesh::s_class;
static const unsigned short s_versions[] = { 0 };                      // 0x00f5dbf0

// FUNCTION: 008e9940 ?UnregisterClass@StaticMesh@sr@@SAXXZ
void StaticMesh::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008e9960 ??0StaticMesh@sr@@QAE@PAVClassData@@@Z
StaticMesh::StaticMesh(ClassData* classData) : SimpleMesh(classData), m_body0(0), m_body1(0), m_body2(0) {}

// FUNCTION: 008e9990 ?Create@StaticMesh@sr@@SAPAXW4HandlePool@@@Z
void* StaticMesh::Create(HandlePool pool) { return new (pool) StaticMesh(s_class); }

// FUNCTION: 008e99e0 ??1StaticMesh@sr@@UAE@XZ
// FUNCTION: 008e9a20 ??_GStaticMesh@sr@@UAEPAXI@Z
StaticMesh::~StaticMesh() {}

// FUNCTION: 008e9a50 ?Load@StaticMesh@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void StaticMesh::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    SimpleMesh::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 008e9a80 ?Save@StaticMesh@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void StaticMesh::Save(IO::Stream* stream, ErrorList* errors) { SimpleMesh::Save(stream, errors); }

// FUNCTION: 008e9c50 ?RegisterClass@StaticMesh@sr@@SAXXZ
void StaticMesh::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::StaticMesh", SimpleMesh::s_class, 17, 212, 1, s_versions, 0, 0, Create);
}

// Runs the function of the base class and then a second function for the same object.
// FUNCTION: 008e9d50 ?RemoveFromMap@StaticMesh@sr@@UAEXXZ
void StaticMesh::RemoveFromMap()
{
    SimpleMesh::RemoveFromMap();
    RemoveBodies();
}

__forceinline void StaticMesh::RemoveBody(hkRigidBody*& body, Havok::World* world)
{
    if (body)
    {
        Havok::WorldWriteLock lock;
        world->m_hkWorld->RemoveEntity(body);
        hkShape* shape = (hkShape*)body->GetCollidable().GetShape();
        body->RemoveReference();
        Havok_ReleaseShape(shape);
        body = 0;
    }
}

// Takes the physics bodies out of the world and lets go of their shapes.
// FUNCTION: 008e9aa0 ?RemoveBodies@StaticMesh@sr@@QAEXXZ
void StaticMesh::RemoveBodies()
{
    Havok::World* world = g_physicsWorld;
    RemoveBody(m_body0, world);
    RemoveBody(m_body1, world);
    RemoveBody(m_body2, world);
}

static __forceinline void AddBody(hkRigidBody*& body, const ResourceId& shapeId, unsigned layer, hkRigidBodyCinfo& info, Havok::World* world)
{
    if (shapeId != g_noResource)
    {
        hkShape* shape = Havok_GetShape(shapeId, true, true);
        info.m_collisionFilterInfo = layer;
        info.m_shape = shape;
        body = new hkRigidBody(info);
        world->GetHavokWorld()->AddEntity(body, hkWorld::kActivate);
    }
}

// Makes the physics bodies where the mesh stands.
// FUNCTION: 008e9d60 ?AddBodies@StaticMesh@sr@@QAEXXZ
void StaticMesh::AddBodies()
{
    Elemental::Element* element = m_element.LookUp();
    const Matrix4x3& place = element->GetWorldPlace();
    Vec3 position;
    position.x = place.position.x;
    position.y = place.position.y;
    position.z = place.position.z;
    Quaternion rotation;
    rotation.SetFromMatrix(place);
    Havok::World* world = g_physicsWorld;
    const StaticMeshModel* model = (const StaticMeshModel*)GetModel();
    hkRigidBodyCinfo info;
    Convert(info.m_rotation, rotation);
    Convert(info.m_position, position);
    info.m_motionType = hkRigidBodyCinfo::kMotionFixed;
    AddBody(m_body0, model->m_shape0, 10, info, world);
    AddBody(m_body1, model->m_shape1, 20, info, world);
    AddBody(m_body2, model->m_shape2, 21, info, world);
}

// Adds a fixed map mesh with its physics bodies to the world.
// FUNCTION: 008ea040 ?AddToMap@StaticMesh@sr@@UAEXH@Z
void StaticMesh::AddToMap(int kind)
{
    SimpleMesh::AddToMap(kind);
    Havok::WorldWriteLock lock;
    AddBodies();
}
}
// INSTANTIATE: template class NodeReference<sr::StaticMeshModel>;
// INLINE: 008e9c00 ?Get@?$NodeReference@VStaticMeshModel@sr@@@@QBEPAVStaticMeshModel@sr@@XZ
