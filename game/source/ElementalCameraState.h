// How the pictures of a camera are drawn. The name of the class comes from the exe, the other names are ours.
#pragma once

#include "Cachable.h"

namespace Elemental
{
class CameraState : public IO::Cachable
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    CameraState(ClassData* classData);
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Gives the settings to the graphics card.
    virtual void Use();

    static NodeClassData* s_class;                                     // 0x012799a8

private:
    static CameraState* s_current;                                     // 0x012799a4  the one that was used last

    int  m_colorWriteMask;                                             // +0x40  one bit for red, green, blue and alpha
    int  m_fillMode;                                                   // +0x44  points, lines or whole triangles
    bool m_unknown48;                                                  // +0x48
};
}
