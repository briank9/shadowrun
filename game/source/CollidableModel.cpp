// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CollidableModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of a kind of object that takes part in the physics. The functions are at 0x0061a850-0x0061ace0 in the exe.
// Not here: 0x0061a870, an empty function that nobody calls.
#include "CollidableModel.h"
#include "Collidable.h"
#include "ErrorList.h"
#include "Glue.h"
#include "ShapeNote.h"
#include "Stream.h"

namespace Havok
{
Adept::EntityModelClassData* CollidableModel::s_class;

static const unsigned short s_versions[] = { 0, 3, 5, 8, 9, 11, 12 };  // 0x00f30c90

// FUNCTION: 0061a850 ?UnregisterClass@CollidableModel@Havok@@SAXXZ
void CollidableModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Passes the object together with an argument to a function that saves its start data, and returns the result.
// FUNCTION: 0061a880 ?SaveNewEntity@CollidableModel@Havok@@UAEXPAVStream@IO@@@Z
void CollidableModel::SaveNewEntity(IO::Stream* stream) { Collidable::SaveNew(stream, this); }

// Creates the default settings of an object with a physics body.
// FUNCTION: 0061a920 ??0CollidableModel@Havok@@QAE@PAVClassData@@@Z
CollidableModel::CollidableModel(ClassData* classData) : Adept::EntityModel(classData)
{
    m_material = MaterialId();
    m_isMovable = false;
    m_isLit = true;
}

// FUNCTION: 0061a970 ??1CollidableModel@Havok@@UAE@XZ
// FUNCTION: 0061aa10 ??_GCollidableModel@Havok@@UAEPAXI@Z
CollidableModel::~CollidableModel() {}

// Creates the model of a collision object (0x88 bytes) in the given memory pool.
// FUNCTION: 0061a9a0 ?Create@CollidableModel@Havok@@SAPAVEntityModel@Adept@@W4HandlePool@@@Z
Adept::EntityModel* CollidableModel::Create(HandlePool pool) { return new (pool) CollidableModel(s_class); }

// Saves the settings of an object with a physics body: the base class, the list of its collision data, two numbers and two switches.
// FUNCTION: 0061aa50 ?Save@CollidableModel@Havok@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void CollidableModel::Save(IO::Stream* stream, ErrorList* errors)
{
    Adept::EntityModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(IO::Write(IO::Write(stream, m_shapes), m_body), m_hitEffect);
        IO::Write(stream, m_material);
        IO::Write(stream, m_pickupPriority);
        IO::Write(stream, m_isLit);
        IO::Write(stream, m_isMovable);
    }
}

// Registers the settings class of objects with a physics body so that it can be created by name.
// FUNCTION: 0061aae0 ?RegisterClass@CollidableModel@Havok@@SAXXZ
void CollidableModel::RegisterClass()
{
    s_class = new Adept::EntityModelClassData(L"Havok::Collidable::Model", Adept::EntityModel::s_class, kClassGroupHavok, 4, 12,
                                              s_versions, Create, Collidable::s_class);
}

// Loads the settings of an object with a physics body.
// FUNCTION: 0061abe0 ?Load@CollidableModel@Havok@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void CollidableModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Adept::EntityModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_shapes);
        IO::Read(stream, m_body);
        IO::Read(stream, m_hitEffect);
        IO::Read(stream, m_material);
        if (key.IsFromVersion(9))
            IO::Read(stream, m_pickupPriority);
        else
            m_pickupPriority = 999;
        if (key.IsFromVersion(11))
            IO::Read(stream, m_isLit);
        if (key.IsFromVersion(12))
            IO::Read(stream, m_isMovable);
        for (int i = 0; i < m_shapes.GetSize(); ++i)
            Havok_GetShape(m_shapes[i], true, false);
    }
}
}
