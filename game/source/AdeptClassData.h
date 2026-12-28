// What the game knows at run time about the classes that get messages, about game objects and about their settings.
#pragma once

#include "Array.h"
#include "ClassData.h"
#include "LockedList.h"

namespace Adept
{
class ComponentModel;
class Entity;
class EntityModel;
class __single_inheritance Receiver;
class ReceiverMessage;
class ReceiverTapEntry;

class ReceiverClassData : public NodeClassData
{
public:
    // Which function of the class gets the messages of a kind.
    typedef void (Receiver::*MessageHandler)(const ReceiverMessage* message);
    struct MessageEntry
    {
        int            m_number;                                       // +0x00  the number of the message, from 1
        const char*    m_name;                                         // +0x04
        MessageHandler m_handler;                                      // +0x08
    };

    // Receiver itself hands over the class data of Node, which is none of these.
    ReceiverClassData(const SharedWString& name, ReceiverClassData* baseClass, int group, int number, int version, const unsigned short* versions,
                      CreateFunction create, int numMessages, const MessageEntry* messages);   // 0x004f0a10
    virtual ~ReceiverClassData();                                      // 0x004f0430

    MessageHandler GetHandler(int number) const { return number <= m_numMessages ? m_messages[number - 1].m_handler : 0; }
    // 0 when there is none with the name. Capital letters do not matter.
    const MessageEntry* FindMessage(const char* name) const;           // 0x004eeca0

    int           m_numMessages;                                       // +0x24
    MessageEntry* m_messages;                                          // +0x28  the entry of message i is i - 1
    bool          m_ownsMessages;                                      // +0x2c  false: they are those of the base class
    LockedList<ReceiverTapEntry*> m_taps;                              // +0x30  who listens to the objects of the class
};

class ComponentClassData : public ReceiverClassData
{
public:
    ComponentClassData(const SharedWString& name, ReceiverClassData* baseClass, int group, int number, int version, const unsigned short* versions,
                       int numMessages, const MessageEntry* messages, CreateFunction create);
    virtual ~ComponentClassData();

private:
    int m_unknown40;                                                   // +0x40
};

// One value of a class that a level can set for each object: the lowest 15 bits hold its place in the object, 12 bits its number
// and the upper 5 bits its type. The names of these parts are guesses.
class EntityProperty
{
public:
    // INLINE: 0052f480 ??0EntityProperty@Adept@@QAE@XZ
    EntityProperty() {}
    // INLINE: 0052f070 ??1EntityProperty@Adept@@QAE@XZ
    ~EntityProperty() {}

    // INLINE: 0052f470 ?GetNumber@EntityProperty@Adept@@SAHH@Z
    static int GetNumber(int value) { return (value >> 15) & 0xfff; }
    // INLINE: 0052f490 ?GetNumber@EntityProperty@Adept@@QBEHXZ
    int GetNumber() const { return GetNumber(m_value); }
    // Packs the kind, the place and the number of a property into one number: place in the low 15 bits, then number, then kind.
    // INLINE: 0050d140 ?Pack@EntityProperty@Adept@@SAHHGH@Z
    static int Pack(int type, unsigned short place, int number) { return ((type << 12 | number) << 15) | place; }
    // INLINE: 0050d160 ?GetPlace@EntityProperty@Adept@@SAGH@Z
    static unsigned short GetPlace(int value) { return value & 0x7fff; }
    // INLINE: 0050d170 ?GetType@EntityProperty@Adept@@SAII@Z
    static unsigned GetType(unsigned value) { return value >> 27; }
    // INLINE: 0050d180 ?GetPlace@EntityProperty@Adept@@QBEGXZ
    unsigned short GetPlace() const { return GetPlace(m_value); }
    // INLINE: 0050d190 ?GetType@EntityProperty@Adept@@QBEIXZ
    unsigned GetType() const { return GetType(m_value); }

private:
    int m_value;                                                       // +0x00
};

class EntityPropertyList : public Array<EntityProperty>
{
public:
    // INLINE: 0052f130 ??0EntityPropertyList@Adept@@QAE@XZ
    EntityPropertyList() {}
    // INLINE: 0052f140 ??1EntityPropertyList@Adept@@QAE@XZ
    ~EntityPropertyList() {}

    // 0 when there is none with the number.
    EntityProperty* Find(int number);
};

class EntityClassData : public ComponentClassData
{
public:
    typedef Entity* (*CreateFunction)(HandlePool pool);
    typedef Entity* (*CreateAtFunction)(HandleIndex index);

    EntityClassData(const SharedWString& name, ReceiverClassData* baseClass, int group, int number, int version, const unsigned short* versions,
                    int numMessages, const MessageEntry* messages, CreateFunction create, CreateAtFunction createAt);
    virtual ~EntityClassData();

    CreateAtFunction GetCreateAtFunction() const { return m_createAt; }

    // Looks into the base classes as well, but not beyond Entity.
    EntityProperty* FindProperty(int number);                          // 0x0052f030

private:
    CreateAtFunction   m_createAt;                                     // +0x44
    EntityPropertyList m_properties;                                   // +0x48
};

// The class data of settings.
class ComponentModelClassData : public NodeClassData
{
public:
    // componentClass: the class of the objects that these settings are for.
    ComponentModelClassData(const SharedWString& name, ClassData* baseClass, int group, int number, int version,
                            const unsigned short* versions, CreateFunction create, ClassData* componentClass);

    ClassData* GetComponentClass() const { return m_componentClass; }

private:
    ClassData* m_componentClass;                                       // +0x24
};

class EntityModelClassData : public ComponentModelClassData
{
public:
    typedef EntityModel* (*CreateFunction)(HandlePool pool);

    EntityModelClassData(const SharedWString& name, ClassData* baseClass, int group, int number, int version,
                         const unsigned short* versions, CreateFunction create, ClassData* entityClass);
};
}
