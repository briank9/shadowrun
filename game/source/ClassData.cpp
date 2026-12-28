// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ClassData.cpp - the name is ours, the exe does not give the original one away.
// What the game knows about its classes at run time. The namespace Connect of the original is left out here.
#include "ClassTable.h"

ClassData* ClassData::s_class;

// FUNCTION: 00488c70 ?UnregisterClass@ClassData@@SAXXZ
void ClassData::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Returns whether a class is the same as another class or derived from it.
// FUNCTION: 00488ca0 ?IsDerivedFrom@ClassData@@QBE_NPBV1@@Z
bool ClassData::IsDerivedFrom(const ClassData* other) const
{
    if (other == 0)
        return false;
    if (other == this)
        return true;
    for (const ClassData* base = m_baseClass; base != 0 && base->m_depth >= other->m_depth; base = base->m_baseClass)
        if (base == other)
            return true;
    return false;
}

// Searches a class and all classes below it for the one that fits.
// FUNCTION: 00488ce0 ?FindByName@ClassData@@QAEPAV1@ABVSharedWString@@@Z
ClassData* ClassData::FindByName(const SharedWString& name)
{
    if (HasName(name))
        return this;
    for (ClassData* derived = m_firstDerived; derived != 0; derived = derived->m_nextSibling)
    {
        ClassData* found = derived->FindByName(name);
        if (found)
            return found;
    }
    return 0;
}

// Looks up a pointer in a two-level table by a handle that holds the group and the entry index.
// FUNCTION: 00488d50 ?Find@ClassData@@QBEPAV1@ABVClassKey@@@Z
ClassData* ClassData::Find(const ClassKey& key) const
{
    unsigned group = ((key.GetValue() >> 12) & 0xff) - 1;
    unsigned number = key.GetValue() & 0xfff;
    if (group < g_classTable->size() && number < (*g_classTable)[group].size())
        return (*g_classTable)[group][number];
    return 0;
}

// Registers a class of the game with its name, number and parent class.
// FUNCTION: 00488db0 ??0ClassData@@QAE@ABVSharedWString@@PAV0@HHHPBG@Z
ClassData::ClassData(const SharedWString& name, ClassData* baseClass, int group, int number, int version,
                     const unsigned short* versions)
{
    m_id = ((unsigned)(unsigned short)version << 8 | (unsigned char)group) << 12 | (unsigned short)number;
    SetClass((unsigned char)group, (unsigned short)number, this);
    m_name = name;
    m_firstDerived = 0;
    m_nextSibling = 0;
    m_baseClass = baseClass;
    if (baseClass)
    {
        baseClass->AddDerived(this);
        m_depth = m_baseClass->m_depth + 1;
        m_versions = versions;
    }
    else
    {
        m_depth = 0;
        m_versions = 0;
    }
}

// ORIGINAL BUG: this takes the class out of the list of its base class only when it is the first one there. For any
// other one the classes in front of it get lost from the list.
// FUNCTION: 00488ea0 ??1ClassData@@UAE@XZ
ClassData::~ClassData()
{
    if (m_baseClass)
        m_baseClass->m_firstDerived = m_nextSibling;
}

// INLINE: 00488ff0 ??_GClassData@@UAEPAXI@Z

// Returns whether the class has the given name.
// FUNCTION: 00488ee0 ?HasName@ClassData@@UBE_NABVSharedWString@@@Z
bool ClassData::HasName(const SharedWString& name) const { return name == m_name; }

// Registers the basic class Connect::ClassData.
// FUNCTION: 00488f00 ?RegisterClass@ClassData@@SAXXZ
void ClassData::RegisterClass() { s_class = new ClassData(L"Connect::ClassData", 0, kClassGroupConnect, 27, 0, 0); }
