// Handles: numbers that stand for game objects. A global table holds the object behind each number, so a handle notices
// when its object is gone.
#pragma once

#include "HandleTable.h"

// The table is split into pools.
enum HandlePool {};

// The place of an object in the table when it is known beforehand, from a file or from the server.
struct HandleIndex
{
    // The last pool has 15 bits for the place in it, the others 13.
    // INLINE: 0046b860 ?GetPlace@HandleIndex@@QBEXPAHPAG@Z
    void GetPlace(int* pool, unsigned short* place) const
    {
        unsigned index = m_value;
        if (index & 0x8000)
        {
            *pool = 4;
            *place = index & 0x7fff;
            return;
        }
        *pool = (index >> 13) & 3;
        *place = index & 0x1fff;
    }

    unsigned short m_value;
};

void* operator new(unsigned int size, HandlePool pool);                // 0x0046dc70  also gives the object its handle
void* operator new(unsigned int size, HandleIndex index);              // 0x0046dda0

// How every object with a handle starts.
struct ObjectWithHandle
{
    void*    m_vtable;
    unsigned m_handle;
};

// The part of the handles that is the same for all types.
class ObjectHandleBase
{
public:
    // INLINE: 004089f0 ??0ObjectHandleBase@@QAE@XZ
    ObjectHandleBase() {}
    // INLINE: 00409340 ??4ObjectHandleBase@@QAEAAV0@PBUObjectWithHandle@@@Z
    ObjectHandleBase& operator=(const ObjectWithHandle* object)
    {
        if (object)
            m_value = object->m_handle;
        else
            m_value = 0;
        return *this;
    }

protected:
    unsigned m_value;
};

// The exe has one copy of Get for each type. The compiler of the game sometimes called it and sometimes put it in place;
// ours always does the second when it sees the body. So there are two functions here, Get for the calls and LookUp for the other places.
template <class T>
class ObjectHandle : public ObjectHandleBase
{
public:
    ObjectHandle() { m_value = 0; }
    explicit ObjectHandle(const T* object) { m_value = object ? object->GetHandle() : 0; }
    // For an object that is surely there.
    explicit ObjectHandle(const T& object) { m_value = object.GetHandle(); }
    // 0 when the object is gone. 0x004cc330 for Connect::DisplayStringTable, 0x004dbf00 for Adept::Entity,
    // 0x004f1460 for Adept::AIInterface, 0x004eb140 for Adept::Cell, 0x004ce200 for Adept::RootJointElement,
    // 0x005bb620 for Havok::Glue, 0x005bb690 for Havok::CollidableModel, 0x005bf270 for Havok::Collidable
    T* Get() const;
    // The same for the places where the exe has the code of Get itself.
    T* LookUp() const { return (T*)FindObject(m_value); }
    ObjectHandle& operator=(const T* object)
    {
        ObjectHandleBase::operator=((const ObjectWithHandle*)object);
        return *this;
    }
};
