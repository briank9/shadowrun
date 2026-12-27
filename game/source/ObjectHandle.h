// Handles: numbers that stand for game objects. A global table holds the object behind each number, so a handle notices
// when its object is gone.
#pragma once

// The table is split into pools.
enum HandlePool {};

// The place of an object in the table when it is known beforehand, from a file or from the server.
struct HandleIndex
{
    unsigned short m_value;
};

void* operator new(unsigned int size, HandlePool pool);                // 0x0046dc70  also gives the object its handle
void* operator new(unsigned int size, HandleIndex index);              // 0x0046dda0

// The exe has one copy of Get for each type; its code only matches with a volatile entry, so it is only declared here.
template <class T>
class ObjectHandle
{
public:
    ObjectHandle() : m_value(0) {}
    // 0 when the object is gone. 0x004eb140 for Adept::Cell, 0x004ce200 for Adept::RootJointElement, 0x005bb620 for
    // Havok::Glue, 0x005bb690 for Havok::CollidableModel, 0x005bf270 for Havok::Collidable
    T* Get() const;
    ObjectHandle& operator=(const T* object)
    {
        if (object)
            m_value = object->GetHandle();
        else
            m_value = 0;
        return *this;
    }

private:
    unsigned m_value;
};
