// Shows from where the player has been hit. The name of the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "HUDElement.h"
#include "NodeReference.h"
#include "ResourceId.h"
#include "WaitingRequests.h"

namespace sr
{
class HUDBitmap;

class HUDHit : public HUDElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HUDHit(ClassData* classData);
    virtual ~HUDHit();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Draw();                                               // 0x0090b180
    virtual int GetNumber();                                           // 0x0090b900

    static NodeClassData* s_class;                                     // 0x0195a184

private:
    static HUDHit* Create(HandlePool pool);

    ResourceId                           m_shaderBallId;               // +0xb0  for the whole window
    IO::WaitingRequests                  m_requests;                   // +0xb8
    NodeReference<Elemental::ShaderBall> m_shaderBall;                 // +0xcc
    HUDBitmap*                           m_bitmap1;                    // +0xd0  not used by Draw
    HUDBitmap*                           m_bitmap2;                    // +0xd4
    HUDBitmap*                           m_bitmap3;                    // +0xd8  the same for the second kind of hit
    HUDBitmap*                           m_bitmap4;                    // +0xdc
    // The direction is wrong by a random angle up to the first one. The pictures lie on a circle around the middle of the window.
    float                                m_maxAngle;                   // +0xe0
    float                                m_radius;                     // +0xe4
    float                                m_maxAngle2;                  // +0xe8  the second kind of hit
    float                                m_radius2;                    // +0xec
};
}
