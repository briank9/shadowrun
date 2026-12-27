// What Havok knows about its classes at run time: their members, and how to put an object in order that was loaded from
// a file as one block of memory.
#pragma once

// Tells a constructor that the members hold the values from the file already.
class hkFinishLoadedObjectFlag
{
public:
    // INLINE: 00617730 ??0hkFinishLoadedObjectFlag@@QAE@XZ
    hkFinishLoadedObjectFlag() : m_finishing(0) {}

    int m_finishing;
};

struct hkClassMember
{
    enum Type { kTypeUint32 = 8, kTypeArray = 0x16 };

    const char*          m_name;                                       // +0x00
    const class hkClass* m_class;                                      // +0x04  for a member that is an object
    const void*          m_enum;                                       // +0x08
    unsigned char        m_type;                                       // +0x0c
    unsigned char        m_entryType;                                  // +0x0d  of an array
    short                m_arraySize;                                  // +0x0e  of an array of the language
    unsigned short       m_flags;                                      // +0x10
    unsigned short       m_offset;                                     // +0x12
};

class hkClass
{
public:
    hkClass(const char* name, const hkClass* baseClass, int size, const hkClass** interfaces, int numInterfaces, const void* enums,
            int numEnums, const hkClassMember* members, int numMembers, const void* defaults);   // 0x00a4c270
    const char* GetName() const;                                       // 0x00a4c2c0

private:
    char m_unknown00[0x24];                                            // +0x00
};

class hkTypeInfo
{
public:
    typedef void (__cdecl* ObjectFunction)(void* object);

    hkTypeInfo(const char* name, ObjectFunction finish, ObjectFunction cleanUp, const void* vtable)
        : m_name(name), m_finish(finish), m_cleanUp(cleanUp), m_vtable(vtable)
    {
    }

private:
    const char*    m_name;                                             // +0x00
    ObjectFunction m_finish;                                           // +0x04  puts a loaded object in order
    ObjectFunction m_cleanUp;                                          // +0x08  destroys it, but does not free its memory
    const void*    m_vtable;                                           // +0x0c
};
