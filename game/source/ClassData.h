// What the game knows about its classes at run time. Every class has one of these objects; with it the game creates
// objects by the number of their class and loads files of older versions.
#pragma once

#include "GameMemory.h"
#include "ObjectHandle.h"
#include "SharedWString.h"

class ClassData;
class ErrorList;
namespace IO { class Stream; }
namespace Adept { class Entity; class EntityModel; }

// The number of a class together with its version (the upper 12 bits).
class ClassKey
{
public:
    ClassKey() {}                                                      // for one that is read from a file
    // Turns the key that a file holds for a class into the one for a base class of it.
    ClassKey(const ClassKey& key, const ClassData* classData);         // 0x0048dec0

    // For values that older files do not hold.
    bool IsFromVersion(unsigned version) const { return (m_value & 0xfff00000) >= version << 20; }
    unsigned GetValue() const { return m_value; }

private:
    unsigned m_value;
};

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
    static void operator delete(void* block);                          // 0x00401217

    // versions[i]: the first version of the class that is i versions ahead of its base class.
    ClassData(const SharedWString& name, ClassData* baseClass, int group, int number, int version, const unsigned short* versions);   // 0x00488db0
    virtual ~ClassData();
    bool IsDerivedFrom(const ClassData* other) const;                  // 0x00488ca0
    static ClassData* s_class;                                         // 0x0126e4c4  the root of all classes
    const unsigned& GetId() const { return m_id; }
    const SharedWString& GetName() const { return m_name; }
    ClassData* Find(const ClassKey& key) const;                        // 0x00488d50  0 when there is no such class

private:
    SharedWString         m_name;                                      // +0x04
    unsigned              m_id;                                        // +0x08  version, group and number
    ClassData*            m_firstDerived;                              // +0x0c
    ClassData*            m_nextSibling;                               // +0x10
    ClassData*            m_baseClass;                                 // +0x14
    const unsigned short* m_versions;                                  // +0x18
    int                   m_depth;                                     // +0x1c  0 for a class without a base class
};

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

private:
    CreateFunction m_create;                                           // +0x20
};

// Makes an object from a file and loads it. 0 when the file does not hold an object of the class or one derived from it.
void* CreateFromStream(IO::Stream* stream, ErrorList* errors, HandlePool pool, const ClassData* classData);   // 0x0046dfc0

// How the classes are numbered: every part of the engine has a group of its own.
enum { kClassGroupAdept = 8, kClassGroupHavok = 9, kClassGroupGaia = 10 };

namespace Adept
{
// Two more classes lie between NodeClassData and this one: ReceiverClassData, ComponentClassData.
class EntityClassData : public ClassData
{
public:
    typedef Entity* (*CreateFunction)(HandlePool pool);
    typedef Entity* (*CreateAtFunction)(HandleIndex index);

    EntityClassData(const SharedWString& name, ClassData* baseClass, int group, int number, int version,
                    const unsigned short* versions, int unknown7, int unknown8, CreateFunction create, CreateAtFunction createAt);   // 0x0052f170
    virtual ~EntityClassData();

private:
    char m_unknown20[0x30];                                            // +0x20
};

// Two more classes lie in between: Connect::NodeClassData and ComponentModelClassData.
class EntityModelClassData : public ClassData
{
public:
    typedef EntityModel* (*CreateFunction)(HandlePool pool);

    // entityClass: the class of the objects that these settings are for.
    EntityModelClassData(const SharedWString& name, ClassData* baseClass, int group, int number, int version,
                         const unsigned short* versions, CreateFunction create, ClassData* entityClass);   // 0x0052f2a0
    virtual ~EntityModelClassData();

private:
    char m_unknown20[8];                                               // +0x20
};
}
