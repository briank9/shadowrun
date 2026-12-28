// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Glue.cpp - the name is ours, the exe does not give the original one away.
// What all links between game objects and their physics bodies have in common, and the table of the physics shapes that
// were loaded from files. The functions are at 0x00618250-0x0061a2dc in the exe.
#include "Glue.h"
#include "Collidable.h"
#include "ErrorList.h"
#include "LoadedShapes.h"
#include "ShapeNote.h"
#include "Stream.h"
#include "World.h"
#include "Havok/hkCollisionFilter.h"
#include "Havok/hkListShape.h"
#include "Havok/hkWorldObject.h"

namespace Havok
{
ClassData*               Glue::s_class;
LoadedShapeTable*        g_loadedShapes;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f30c20

// FUNCTION: 006182c0 ??1Glue@Havok@@UAE@XZ
Glue::~Glue()
{
    if (m_body)
        m_body->RemoveReference();
}

// Stores the second filter number of the object and gives the body the new filter, if there is one.
// FUNCTION: 006186f0 ?SetFilterGroup@Glue@Havok@@UAEXPAVWorld@2@G@Z
void Glue::SetFilterGroup(World*, unsigned short group)
{
    m_filterGroup = group;
    if (m_body)
        m_body->GetCollidable().SetCollisionFilterInfo((group << 16) | m_filterLayer);
}

// Stores the first filter number of the object and gives the body the new filter, if there is one.
// FUNCTION: 00618710 ?SetFilterLayer@Glue@Havok@@UAEXPAVWorld@2@I@Z
void Glue::SetFilterLayer(World*, unsigned layer)
{
    m_filterLayer = layer;
    if (m_body)
        m_body->GetCollidable().SetCollisionFilterInfo((m_filterGroup << 16) | layer);
}

// Stores both filter numbers of the object and gives the body the new filter, if there is one.
// FUNCTION: 00618730 ?SetFilter@Glue@Havok@@UAEXPAVWorld@2@IG@Z
void Glue::SetFilter(World*, unsigned layer, unsigned short group)
{
    m_filterGroup = group;
    m_filterLayer = layer;
    if (m_body)
        m_body->GetCollidable().SetCollisionFilterInfo((group << 16) | layer);
}

// Creates the base part of a link between a game object and its body: no body yet and all flags at their start.
// FUNCTION: 006189d0 ??0Glue@Havok@@QAE@PAVClassData@@@Z
Glue::Glue(ClassData* classData) : Node(classData)
{
    m_body = 0;
    m_wantsContacts = false;
    m_isUpdatedBeforeStep = false;
    m_isInWorld = false;
    m_isUpdatedAfterStep = true;
}

// Loads the common part of the link between a game object and its physics body.
// FUNCTION: 00618a00 ?Load@Glue@Havok@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Glue::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_wantsContacts);
}

// Saves the common part of the link between a game object and its physics body.
// FUNCTION: 00618a50 ?Save@Glue@Havok@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Glue::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_wantsContacts);
}

// Unties a physics body from its game object and takes it off the lists of the physics world.
// FUNCTION: 00618a80 ?RemoveFromWorld@Glue@Havok@@UAEXPAVWorld@2@PAVCollidable@2@@Z
void Glue::RemoveFromWorld(World* world, Collidable* object)
{
    m_object = 0;
    if (m_body)
        m_body->RemoveProperty(kPropertyObject);
    object->ClearInPhysics();
    if (m_isUpdatedBeforeStep)
        world->GetUpdateBeforeStep() -= object;
    if (m_isUpdatedAfterStep)
        world->GetUpdateAfterStep() -= object;
}

// Takes the link to a physics body off the first waiting list of the physics world.
// FUNCTION: 00618ae0 ?StopUpdateBeforeStep@Glue@Havok@@QAEXXZ
void Glue::StopUpdateBeforeStep()
{
    if (m_isUpdatedBeforeStep)
    {
        if (m_isInWorld)
        {
            World* world = g_physicsWorld;
            world->GetUpdateBeforeStep() -= m_object.Get();
        }
        m_isUpdatedBeforeStep = false;
    }
}

// Takes the link to a physics body off the second waiting list of the physics world.
// FUNCTION: 00618b20 ?StopUpdateAfterStep@Glue@Havok@@QAEXXZ
void Glue::StopUpdateAfterStep()
{
    if (m_isUpdatedAfterStep)
    {
        if (m_isInWorld)
        {
            World* world = g_physicsWorld;
            world->GetUpdateAfterStep() -= m_object.Get();
        }
        m_isUpdatedAfterStep = false;
    }
}

// Ties a game object to a physics body wrapper: stores its id and handle, tags the body and queues it on the world lists.
// FUNCTION: 00619b90 ?AddToWorld@Glue@Havok@@UAEXPAVWorld@2@PAVCollidable@2@@Z
void Glue::AddToWorld(World* world, Collidable* object)
{
    m_object = object;
    if (m_body)
        m_body->AddProperty(kPropertyObject, hkPropertyValue(this));
    if (!object->GetGlueHandle().LookUp())
        object->TakeGlue(this);
    object->SetInPhysics();
    if (m_isUpdatedBeforeStep)
        world->GetUpdateBeforeStep() += object;
    if (m_isUpdatedAfterStep)
        world->GetUpdateAfterStep() += object;
    if (m_body)
    {
        hkCollidable& collidable = m_body->GetCollidable();
        m_filterLayer = hkGroupFilter::GetLayer(collidable.GetCollisionFilterInfo());
        m_filterGroup = object->GetHandleIndex();
        collidable.SetCollisionFilterInfo((m_filterGroup << 16) | m_filterLayer);
    }
}

// Puts the link to a physics body on the first waiting list of the physics world, once.
// FUNCTION: 00619c70 ?StartUpdateBeforeStep@Glue@Havok@@QAEXXZ
void Glue::StartUpdateBeforeStep()
{
    if (!m_isUpdatedBeforeStep)
    {
        if (m_isInWorld)
        {
            World* world = g_physicsWorld;
            world->GetUpdateBeforeStep() += m_object.Get();
        }
        m_isUpdatedBeforeStep = true;
    }
}

// Puts the link to a physics body on the second waiting list of the physics world, once.
// FUNCTION: 00619cb0 ?StartUpdateAfterStep@Glue@Havok@@QAEXXZ
void Glue::StartUpdateAfterStep()
{
    if (!m_isUpdatedAfterStep)
    {
        if (m_isInWorld)
        {
            World* world = g_physicsWorld;
            world->GetUpdateAfterStep() += m_object.Get();
        }
        m_isUpdatedAfterStep = true;
    }
}

// FUNCTION: 00619dd0 ?RegisterClass@Glue@Havok@@SAXXZ
void Glue::RegisterClass()
{
    s_class = new NodeClassData(L"Havok::Glue", Node::s_class, kClassGroupHavok, 23, 1, s_versions, 0);
    g_loadedShapes = new (g_glueHeapReference) LoadedShapeTable;
}

// Deletes two global objects of the physics part when the game ends; the second one is a sorted tree with a lock.
// FUNCTION: 00619fd0 ?UnregisterClass@Glue@Havok@@SAXXZ
void Glue::UnregisterClass()
{
    delete s_class;
    s_class = 0;
    delete g_loadedShapes;
    g_loadedShapes = 0;
}

// Locks the table of loaded physics shapes and looks one up by its id.
// FUNCTION: 00619280 ??0Iterator@LoadedShapeTable@Havok@@QAE@AAV12@ABUResourceId@@@Z
LoadedShapeTable::Iterator::Iterator(LoadedShapeTable& table, const ResourceId& id)
{
    m_table = &table;
    EnterCriticalSection(table.m_section);
    m_position = table.m_shapes.find(id);
}
}

// Frees the material notes of a physics shape and of all shapes in it.
// FUNCTION: 00618b60 ?FreeShapeNotes@@YAXPAVhkShape@@@Z
static void FreeShapeNotes(hkShape* shape)
{
    Havok_FreeShapeNote(shape);
    if (shape->GetType() == hkShape::kTypeList)
    {
        hkListShape* list = static_cast<hkListShape*>(shape);
        for (int i = 0; i < list->GetNumChildShapes(); ++i)
            FreeShapeNotes(list->GetChild(i));
    }
    else if (shape->GetType() == hkShape::kTypeTransform)
        FreeShapeNotes(static_cast<hkTransformShape*>(shape)->GetChild());
}

// Lets go of a physics shape and frees it with its file when nobody uses it any more.
// FUNCTION: 00619570 ?Havok_ReleaseShape@@YAXPAVhkShape@@@Z
void Havok_ReleaseShape(hkShape* shape)
{
    ResourceId id = Havok_GetShapeNote(shape)->GetId();
    Havok::LoadedShapeTable::Iterator i(*Havok::g_loadedShapes, id);
    Havok::LoadedShape* loaded = (*i).second;
    if (loaded->GetUserCount() == 1)
    {
        FreeShapeNotes(loaded->m_shape);
        i.Erase();
        loaded->m_shape->RemoveReference();
        if (loaded->m_data)
            loaded->m_data->RemoveReference();
        loaded->RemoveUser();
    }
    else
        loaded->RemoveUser();
}

// Frees the loaded physics shapes that nobody uses any more: those of one group of files and those without a file.
// FUNCTION: 00619690 ?Havok_FreeUnusedShapes@@YAXH@Z
void Havok_FreeUnusedShapes(int package)
{
    Havok::LoadedShapeTable::Iterator i(*Havok::g_loadedShapes);
    while (!i.IsAtEnd())
    {
        Havok::LoadedShape* loaded = (*i).second;
        if (loaded->GetUserCount() > 1)
            ++i;
        else if (loaded->m_file && loaded->m_file->GetPackage() != package)
            ++i;
        else
        {
            Havok_GetShapeNote(loaded->m_shape);
            FreeShapeNotes(loaded->m_shape);
            i.Erase();
            loaded->m_shape->RemoveReference();
            if (loaded->m_data)
                loaded->m_data->RemoveReference();
            loaded->RemoveUser();
        }
    }
}

// Enters a physics shape under an id in the table of loaded physics shapes.
// FUNCTION: 0061a050 ?Havok_RegisterShape@@YAXABUResourceId@@PAVhkShape@@@Z
void Havok_RegisterShape(const ResourceId& id, hkShape* shape)
{
    Havok::LoadedShape* loaded = new Havok::LoadedShape(shape, 0);
    Havok::g_loadedShapes->Set(id, loaded);
    loaded->m_shape->AddReference();
    loaded->AddUser();
    ShapeNote* note = Havok_NeedShapeNote(shape);
    note->SetId(id);
}

// Returns the physics shape with a given id and loads its file when it is not there yet.
// FUNCTION: 0061a110 ?Havok_GetShape@@YAPAVhkShape@@ABUResourceId@@_N1@Z
hkShape* Havok_GetShape(const ResourceId& id, bool load, bool addReference)
{
    {
        Havok::LoadedShapeTable::Iterator i(*Havok::g_loadedShapes, id);
        if (!i.IsAtEnd())
        {
            Havok::LoadedShape* loaded = (*i).second;
            Havok_GetShapeNote(loaded->m_shape);
            if (addReference)
                loaded->AddUser();
            return loaded->m_shape;
        }
    }
    if (!load)
        return 0;
    IO::Resource* file = new IO::Resource(id, 1, 1);
    ErrorList errors;
    Havok::LoadedShape* loaded = Havok_LoadShapeFile(file, &errors);
    Havok::g_loadedShapes->Set(id, loaded);
    ShapeNote* note = Havok_NeedShapeNote(loaded->m_shape);
    note->SetFileId(id);
    loaded->SetFile(file);
    loaded->m_shape->AddReference();
    loaded->AddUser();
    return loaded->m_shape;
}
