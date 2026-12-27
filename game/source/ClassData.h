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
    // Turns the key that a file holds for a class into the one for a base class of it.
    ClassKey(const ClassKey& key, const ClassData* classData);         // 0x0048dec0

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

    virtual ~ClassData();
    bool IsDerivedFrom(const ClassData* other) const;                  // 0x00488ca0

private:
    char m_unknown04[0x24];                                            // +0x04
};

// Makes an object from a file and loads it. 0 when the file does not hold an object of the class or one derived from it.
void* CreateFromStream(IO::Stream* stream, ErrorList* errors, HandlePool pool, const ClassData* classData);   // 0x0046dfc0

// How the classes are numbered: every part of the engine has a group of its own.
enum { kClassGroupAdept = 8, kClassGroupHavok = 9 };

namespace Adept
{
// Three more classes lie between ClassData and this one: Connect::NodeClassData, ReceiverClassData, ComponentClassData.
class EntityClassData : public ClassData
{
public:
    typedef Entity* (*CreateFunction)(HandlePool pool);
    typedef Entity* (*CreateAtFunction)(HandleIndex index);

    // versions[i]: the first version of the class that is i versions ahead of its base class.
    EntityClassData(const SharedWString& name, ClassData* baseClass, int group, int number, int version,
                    const unsigned short* versions, int unknown7, int unknown8, CreateFunction create, CreateAtFunction createAt);   // 0x0052f170
    virtual ~EntityClassData();

private:
    char m_unknown28[0x28];                                            // +0x28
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
};
}
