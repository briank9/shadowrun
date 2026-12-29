// A physics shape that was loaded from a file. It has a count of its users.
#pragma once

#include "GameMemory.h"
#include "IoResource.h"
#include "Havok/hkCollidable.h"

class ErrorList;

namespace Havok
{
class LoadedShape
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_gameHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }

    // data: what holds the memory of the shape, 0 for a shape that was not loaded from a file.
    // INLINE: 00618250 ??0LoadedShape@Havok@@QAE@PAVhkShape@@PAVhkReferencedObject@@@Z
    LoadedShape(hkShape* shape, hkReferencedObject* data) : m_shape(shape), m_data(data)
    {
        m_numUsers = 0;
        m_file = 0;
    }
    // INLINE: 00618270 ??1LoadedShape@Havok@@QAE@XZ
    // INLINE: 006186c0 ??_GLoadedShape@Havok@@QAEPAXI@Z
    ~LoadedShape() { delete m_file; }

    // INLINE: 00618280 ?GetUserCount@LoadedShape@Havok@@QBEHXZ
    int GetUserCount() const { return m_numUsers; }
    // Notes one more user of the shape and returns their number.
    // INLINE: 00618290 ?AddUser@LoadedShape@Havok@@QAEHXZ
    int AddUser() { return ++m_numUsers; }
    // Gives back one use. The shape goes away with the last one; returns how many are left.
    // INLINE: 006189a0 ?RemoveUser@LoadedShape@Havok@@QAEHXZ
    int RemoveUser()
    {
        if (--m_numUsers == 0)
        {
            delete this;
            return 0;
        }
        return m_numUsers;
    }
    // INLINE: 006182a0 ?SetFile@LoadedShape@Havok@@QAEXPAVResource@IO@@@Z
    void SetFile(IO::Resource* file) { m_file = file; }

    hkShape*            m_shape;                                       // +0x00
    hkReferencedObject* m_data;                                        // +0x04
    IO::Resource*       m_file;                                        // +0x08

private:
    int m_numUsers;                                                    // +0x0c
};
}

// Reads a shape and its materials.
Havok::LoadedShape* Havok_LoadShapeFile(IO::Resource* file, ErrorList* errors);
