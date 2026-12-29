// A camera that flies on its own, for the programmers. The class name is that of the exe, the other names are ours. Only what
// ControlsManager uses.
#pragma once

#include "ObjectHandle.h"
#include "ViewCamera.h"

namespace Adept { class Entity; }

namespace sr
{
class FlyGhost : public CameraController
{
public:
    static void* operator new(unsigned int size) { return ::operator new(size); }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    FlyGhost(bool unknown);                                            // 0x007c0b60
    // Changes between flying and turning around an object; the camera has a place for each of them.
    virtual void SwapView();                                           // 0x007c0a80
    // Turns around the object that the entity stands for, and goes behind it.
    void Follow(Adept::Entity* entity);                                // 0x007c27e0

    void SwitchOn()
    {
        m_unknown8A = false;
        m_isOn = true;
    }
    void SwitchOff()
    {
        m_unknown8A = false;
        m_isOn = false;
    }

    bool  m_isOn;                                                      // +0x04
    char  m_unknown05[0x7b];                                           // +0x05
    ObjectHandle<Adept::Entity> m_followed;                            // +0x80
    float m_upDownSign;                                                // +0x84  1 or -1
    bool  m_isTurning;                                                 // +0x88  around the object
    bool  m_unknown89;                                                 // +0x89
    bool  m_unknown8A;                                                 // +0x8a
    char  m_unknown8B[0x325];                                          // +0x8b
};
}
