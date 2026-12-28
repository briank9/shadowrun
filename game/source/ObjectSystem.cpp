// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ObjectSystem.cpp - the name is ours, the exe does not give the original one away.
// Starts and stops the system of classes and objects.
#include "ObjectSystem.h"
#include "BaseSystems.h"
#include "ClassTable.h"
#include "DisplayStringTable.h"
#include "NamedObjects.h"
#include "Node.h"
#include "NodeLite.h"

static int s_numUsers;                                                 // 0x012768ec

// Turns the class number of a saved object into the number that fits this version of the game.
// FUNCTION: 0048dec0 ??0ClassKey@@QAE@ABV0@PBVClassData@@@Z
ClassKey::ClassKey(const ClassKey& key, const ClassData* classData) : m_value(key.m_value)
{
    const unsigned short* versions = classData->GetVersions();
    unsigned version = m_value >> 20;
    int numAhead = (classData->GetId() >> 20) - (classData->GetBaseClass()->GetId() >> 20);
    for (int i = numAhead; i >= 0; --i)
    {
        if (versions[i] <= version)
        {
            m_value -= i << 20;
            break;
        }
    }
}

// Returns the global 32-bit value at 0x1277b18.
// FUNCTION: 0048df10 ?GetNamedObjects@@YAPAVNamedObjects@@XZ
NamedObjects* GetNamedObjects() { return g_namedObjects; }

// Returns the global 32-bit value at 0x12768ec.
// FUNCTION: 0048e0c0 ?GetNumObjectSystemUsers@@YAHXZ
int GetNumObjectSystemUsers() { return s_numUsers; }

// The first call starts the system with its basic classes; later ones only count. Returns how many users there are.
// FUNCTION: 0048e0e0 ?StartObjectSystem@@YAHXZ
int StartObjectSystem()
{
    if (s_numUsers++ == 0)
    {
        StartBaseSystems();
        new NamedObjects;
        CreateClassTable();
        ClassData::RegisterClass();
        Node::RegisterClass();
        ResetUnknownPart();
        Connect::DisplayStringTable::RegisterClass();
        NodeLite::RegisterClass();
    }
    return s_numUsers;
}

// INLINE: 0048e170 ??_GNamedObjects@@QAEPAXI@Z

// Turns the name of a program library, such as "Adept", "Havok", "gaia" or "sr", into its number; 0 for an unknown name.
// FUNCTION: 0048e1a0 ?GetClassGroup@@YAEABVSharedWString@@@Z
unsigned char GetClassGroup(const SharedWString& name)
{
    // The numbers without a name here stand with the classes of their part, where we know any.
    if (!(name != L"Connect"))
        return kClassGroupConnect;
    if (!(name != L"IO"))
        return kClassGroupIO;
    if (!(name != L"DirectX") || !(name != L"DX"))
        return 6;
    if (!(name != L"Elemental") || !(name != L"Vanilla"))
        return 7;
    if (!(name != L"Adept"))
        return kClassGroupAdept;
    if (!(name != L"Havok"))
        return kClassGroupHavok;
    if (!(name != L"gaia"))
        return kClassGroupGaia;
    if (!(name != L"PixelStorm"))
        return 11;
    if (!(name != L"Anim"))
        return kClassGroupAnimation;
    if (!(name != L"FasaAnim"))
        return 21;
    if (!(name != L"ToolLib"))
        return 13;
    if (!(name != L"FasaPlugins"))
        return 25;
    if (!(name != L"Shader"))
        return 14;
    if (!(name != L"sr"))
        return 17;
    if (!(name != L"srXUI"))
        return 24;
    if (!(name != L"PC"))
        return 18;
    if (!(name != L"Xenon"))
        return 19;
    return 0;
}

// Shuts down the system of classes and objects.
// FUNCTION: 0048e360 ?StopObjectSystem@@YAHXZ
int StopObjectSystem()
{
    if (--s_numUsers == 0)
    {
        NodeLite::UnregisterClass();
        Connect::DisplayStringTable::UnregisterClass();
        StopUnknownPart();
        Node::UnregisterClass();
        ClassData::UnregisterClass();
        DeleteClassTable();
        delete g_namedObjects;
        StopBaseSystems();
    }
    return s_numUsers;
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 0048e3d0 ??1NodeClassData@@UAE@XZ
NodeClassData::~NodeClassData() {}
