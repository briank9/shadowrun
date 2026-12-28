// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrComponentModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of a part of a game object: magic, tech, ammunition, phenomena. Here: what they have in common, the name.
// The functions are at 0x007e6550-0x007e6936 in the exe.
// Not here: the empty 0x007e6570.
#include "SrComponentModel.h"
#include "ErrorList.h"
#include "SrComponents.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* ComponentModel::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3 };   // 0x00f4d38c

// FUNCTION: 007e6550 ?UnregisterClass@ComponentModel@sr@@SAXXZ
void ComponentModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Passes the object together with an argument to a function that saves its start data, and returns the result.
// FUNCTION: 007e6580 ?SaveNewEntity@ComponentModel@sr@@UAEXPAVStream@IO@@@Z
void ComponentModel::SaveNewEntity(IO::Stream* stream) { Component::SaveNew(stream, this); }

// Destroys the common part of the settings of a component, with its text and texture.
// FUNCTION: 007e65a0 ??1ComponentModel@sr@@UAE@XZ
// FUNCTION: 007e6620 ??_GComponentModel@sr@@UAEPAXI@Z
ComponentModel::~ComponentModel() {}

// Creates the settings of any part of an object with their standard values.
// FUNCTION: 007e6650 ??0ComponentModel@sr@@QAE@PAVClassData@@@Z
ComponentModel::ComponentModel(ClassData* classData) : Adept::ComponentModel(classData) {}

// Creates an object of its class: gets 88 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 007e66c0 ?Create@ComponentModel@sr@@SAPAXW4HandlePool@@@Z
void* ComponentModel::Create(HandlePool pool) { return new (pool) ComponentModel(s_class); }

// FUNCTION: 007e66f0 ?RegisterClass@ComponentModel@sr@@SAXXZ
void ComponentModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Component::Model", Adept::ComponentModel::s_class, kClassGroupShadowrun, 28, 3, s_versions,
                                                 Create, Component::s_class);
}

// Loads the settings of any part of an object from the game data.
// FUNCTION: 007e67f0 ?Load@ComponentModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ComponentModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Adept::ComponentModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(3))
        {
            IO::Read(stream, m_nameTables);
        }
        else
        {
            m_nameTables.Resize(11);
            IO::Read(stream, m_nameTables[0]);
        }
        IO::Read(stream, m_name);
        m_name.Load(m_nameTables);
    }
}

// Saves the settings of a part of an object: the base part, a list of pairs and a number.
// FUNCTION: 007e6900 ?Save@ComponentModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ComponentModel::Save(IO::Stream* stream, ErrorList* errors)
{
    Adept::ComponentModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_nameTables);
        IO::Write(stream, m_name);
    }
}
}
