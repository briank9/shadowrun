// Numbers of the AI that can be changed.
#pragma once

#include "Array.h"
#include "ClassData.h"
#include "Node.h"
#include "ObjectHandle.h"
#include "ResourceId.h"

namespace gaia
{
class UserConstants : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    UserConstants(ClassData* classData);
    virtual ~UserConstants();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // In metres; the louder, the farther.
    float GetSoundRange(int loudness);

    float m_closeDistance;                                             // +0x0c
    float m_unknown10;                                                 // +0x10
    float m_unknown14;                                                 // +0x14
    float m_unknown18;                                                 // +0x18
    float m_lightWeight;                                               // +0x1c  in pounds: the paths go through things below it
    float m_mediumWeight;                                              // +0x20
    float m_heavyWeight;                                               // +0x24
    ResourceId m_difficulties[6];                                      // +0x28  one file for each level of difficulty
    float m_noticeDelay;                                               // +0x58  until an AI may react to somebody
    float m_soundRange5;                                               // +0x5c  how far a sound of each loudness can be heard
    float m_soundRange4;                                               // +0x60
    float m_soundRange3;                                               // +0x64
    float m_soundRange2;                                               // +0x68
    float m_soundRange1;                                               // +0x6c
    Array<ObjectHandle<Node> > m_objects;                              // +0x70  belong to it and are given back with it
    int   m_unknown78[2];                                              // +0x78  never used in this file

    static NodeClassData* s_class;                                     // 0x01279dbc
};
extern UserConstants* g_userConstants;                                 // 0x01279dc0
}
