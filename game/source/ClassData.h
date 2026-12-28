// What the game knows about its classes at run time. Every class has one of these objects; with it the game creates
// objects by the number of their class and loads files of older versions.
#pragma once

#include "GameMemory.h"
#include "ObjectHandle.h"
#include "SharedWString.h"

class ClassData;
class ErrorList;
struct ResourceId;
namespace IO { class Stream; }

// The number of a class together with its version (the upper 12 bits).
class ClassKey
{
public:
    ClassKey() {}                                                      // for one that is read from a file
    // Turns the key that a file holds for a class into the one for a base class of it.
    ClassKey(const ClassKey& key, const ClassData* classData);         // 0x0048dec0

    // For values that older files do not hold.
    bool IsFromVersion(unsigned version) const { return (m_value & 0xfff00000) >= version << 20; }
    // INLINE: 0046d9d0 ?GetVersion@ClassKey@@QBEIXZ
    unsigned GetVersion() const { return m_value >> 20; }
    unsigned GetValue() const { return m_value; }
    ClassKey& Set(unsigned group, unsigned number, unsigned version)
    {
        m_value = ((version << 8) | group) << 12 | number;
        return *this;
    }
    unsigned GetGroup() const { return (m_value >> 12) & 0xff; }
    unsigned GetNumber() const { return m_value & 0xfff; }

private:
    unsigned m_value;
};
// INLINE: 00488d30 ?Set@ClassKey@@QAEAAV1@III@Z

// The full name is Connect::ClassData.
class ClassData
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_classDataHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }   // 0x00401217

    static ClassData* s_class;                                         // 0x0126e4c4  the root of all classes

    // versions[i]: the first version of the class that is i versions ahead of its base class.
    ClassData(const SharedWString& name, ClassData* baseClass, int group, int number, int version, const unsigned short* versions);   // 0x00488db0
    virtual ~ClassData();
    virtual bool HasName(const SharedWString& name) const;              // 0x00488ee0
    static void RegisterClass();                                       // 0x00488f00
    static void UnregisterClass();                                     // 0x00488c70
    const SharedWString& GetName() const { return m_name; }
    const ClassData* FindRecursive(const SharedWString& name) const;   // 0x00488ce0  itself or a class derived from it
    ClassData* Find(const ClassKey& key) const;                        // 0x00488d50  0 when there is no such class
    ClassData* FindByName(const SharedWString& name);                  // 0x00488ce0  this one or one derived from it
    bool IsDerivedFrom(const ClassData* other) const;                  // 0x00488ca0  also true for the class itself
    void AddDerived(ClassData* classData)
    {
        classData->m_nextSibling = m_firstDerived;
        m_firstDerived = classData;
    }
    const unsigned& GetId() const { return m_id; }
    ClassData* GetFirstDerived() const { return m_firstDerived; }
    ClassData* GetNextSibling() const { return m_nextSibling; }
    ClassData* GetBaseClass() const { return m_baseClass; }
    const unsigned short* GetVersions() const { return m_versions; }

private:
    SharedWString         m_name;                                      // +0x04
    unsigned              m_id;                                        // +0x08  version, group and number
    ClassData*            m_firstDerived;                              // +0x0c
    ClassData*            m_nextSibling;                               // +0x10
    ClassData*            m_baseClass;                                 // +0x14
    const unsigned short* m_versions;                                  // +0x18
    int                   m_depth;                                     // +0x1c  0 for a class without a base class
};

// Puts a class at the front of the list of the classes that are derived from this one.
// INLINE: 00488d20 ?AddDerived@ClassData@@QAEXPAV1@@Z
// INLINE: 0046da40 ?GetId@ClassData@@QBEABIXZ
// INLINE: 0048dea0 ?GetVersions@ClassData@@QBEPBGXZ
// INLINE: 0048deb0 ?GetBaseClass@ClassData@@QBEPAV1@XZ

// A class whose objects can be made by number. The full name is Connect::NodeClassData.
class NodeClassData : public ClassData
{
public:
    typedef void* (*CreateFunction)(HandlePool pool);

    NodeClassData(const SharedWString& name, ClassData* baseClass, int group, int number, int version,
                  const unsigned short* versions, CreateFunction create)
        : ClassData(name, baseClass, group, number, version, versions)
    {
        m_create = create;
    }
    virtual ~NodeClassData();                                          // the vtable is at 0x00f1b234

    CreateFunction GetCreateFunction() const { return m_create; }

private:
    CreateFunction m_create;                                           // +0x20
};

// Makes an object from a file and loads it. 0 when the file does not hold an object of the class or one derived from it.
void* CreateFromStream(IO::Stream* stream, ErrorList* errors, HandlePool pool, const ClassData* classData);   // 0x0046dfc0
// The same with the file of the given number. The second one leaves the loading to another thread and does other requests of this
// thread while it waits. The names are ours.
void* CreateFromFile(const ResourceId& id, ErrorList* errors, HandlePool pool, const ClassData* classData);   // 0x0046e420
void* CreateFromFileInBackground(const ResourceId& id, ErrorList* errors, HandlePool pool, const ClassData* classData);   // 0x0046e4e0

// How the classes are numbered: every part of the engine has a group of its own.
enum { kClassGroupConnect = 4, kClassGroupIO = 5, kClassGroupAdept = 8, kClassGroupHavok = 9, kClassGroupGaia = 10 };
