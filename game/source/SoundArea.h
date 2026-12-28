// Tells the sound manager in which sound areas of a mission the listeners are and how much a sound is weakened between them.
#pragma once

#include "AreaOfOperation.h"
#include "Array.h"
#include "GameMemory.h"
#include "ObjectHandle.h"

namespace gaia
{
class gaiaMission;

class CSoundArea
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_gameHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    CSoundArea(gaiaMission* mission);
    ~CSoundArea() {}
    virtual void SetListener(int listener, const Vec3& place);
    // The text of the area in which the listener is, a blank one without an area.
    virtual const SharedWString& GetSettings(int listener);
    // 0 for no damping, 1 for the most. The name is that of the sound area of the place, 0 without one.
    virtual void GetDamping(const Vec3& place, float* damping1, float* damping2, const wchar_t** name);

private:
    enum { kNumListeners = 2 };

    gaiaMission*                          m_mission;                   // +0x04
    Array<ObjectHandle<AreaOfOperation> > m_listenerAreas;             // +0x08
};
}
