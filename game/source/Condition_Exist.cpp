// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Condition_Exist.cpp - the name is ours, the exe does not give the original one away.
// Script condition: an object, or one of a group, is there, or none is.
// The functions are at 0x005ac140-0x005ac6b7 in the exe.
#include "Condition_Exist.h"
#include "ErrorList.h"

namespace gaia
{
Adept::ReceiverClassData* Condition_Exist::s_class;

static unsigned short s_versions[] = { 0, 2, 3 };                      // 0x010f3b68

// FUNCTION: 005ac150 ?UnregisterClass@Condition_Exist@gaia@@SAXXZ
void Condition_Exist::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 005ac170 ??0Condition_Exist@gaia@@QAE@PAVClassData@@@Z
Condition_Exist::Condition_Exist(ClassData* classData) : Condition(classData)
{
    m_isGroup = false;
    m_shouldExist = true;
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 005ac220 ??1Condition_Exist@gaia@@UAE@XZ
// FUNCTION: 005ac2b0 ??_GCondition_Exist@gaia@@UAEPAXI@Z
Condition_Exist::~Condition_Exist() {}

// Creates a new mission script condition about whether something is there.
// FUNCTION: 005ac270 ?Create@Condition_Exist@gaia@@SAPAXW4HandlePool@@@Z
void* Condition_Exist::Create(HandlePool pool) { return new (pool) Condition_Exist(s_class); }

// FUNCTION: 005ac2e0 ?RegisterClass@Condition_Exist@gaia@@SAXXZ
void Condition_Exist::RegisterClass()
{
    s_class =
        new Adept::ReceiverClassData(L"gaia::Condition_Exist", Condition::s_class, kClassGroupGaia, 92, 3, s_versions, Create, 0, 0);
}

// Loads the settings of the mission script condition about whether something is there.
// FUNCTION: 005ac3e0 ?Load@Condition_Exist@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Condition_Exist::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Condition::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(2))
            IO::Read(stream, m_shouldExist);
        if (key.IsFromVersion(3))
            IO::Read(stream, m_isGroup);
    }
}

// Saves the settings of the mission script condition about whether something is there.
// FUNCTION: 005ac460 ?Save@Condition_Exist@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Condition_Exist::Save(IO::Stream* stream, ErrorList* errors)
{
    Condition::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_shouldExist);
        IO::Write(stream, m_isGroup);
    }
}

// Mission script condition: tells whether an object or one of a group is there and alive, or that none is.
// FUNCTION: 005ac4a0 ?Update@Condition_Exist@gaia@@UAE_NXZ
bool Condition_Exist::Update()
{
    if (!Condition::Update())
        return false;
    m_target.ForgetObject();
    if (m_isGroup)
    {
        if (m_shouldExist)
        {
            ObjectList<Adept::Entity> objects;
            CollectObjects(objects);
            m_isMet = false;
            if (objects.GetCount())
            {
                ObjectList<Adept::Entity>::Iterator i(objects);
                while (Adept::Entity* object = i.Get())
                {
                    ++i;
                    if (object && !object->IsLoose())
                    {
                        m_isMet = true;
                        break;
                    }
                }
            }
        }
        else
        {
            ObjectList<Adept::Entity> objects;
            CollectObjects(objects);
            m_isMet = true;
            if (objects.GetCount())
            {
                ObjectList<Adept::Entity>::Iterator i(objects);
                while (Adept::Entity* object = i.Get())
                {
                    ++i;
                    if (object && !object->IsLoose())
                    {
                        m_isMet = false;
                        break;
                    }
                }
            }
        }
    }
    else if (m_shouldExist)
    {
        Adept::Entity* object = GetTarget();
        if (object && object->IsA(Adept::Entity::s_class) && object->IsLoose())
            object = 0;
        m_isMet = object != 0;
    }
    else
        m_isMet = GetTarget() == 0;
    return m_isMet;
}
}
