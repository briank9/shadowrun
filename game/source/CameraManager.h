// The camera of a player. The name of the class comes from the exe. Only what the files here use.
#pragma once

#include "ObjectHandle.h"
#include "SharedWString.h"

namespace Adept { class Entity; }

namespace sr
{
class Biped;

class CameraManager
{
public:
    // The character that the camera follows, or another one when that is gone.
    Biped* GetWatched();                                               // 0x008f6910
    // What the player aims at. The name is a guess from HUDNavPoint::DrawNames.
    const ObjectHandle<Adept::Entity>& GetAimedObject() const { return m_aimedObject; }

    // Public, because HUDReticle::Draw does not come out like the exe with functions that return them.
    char                        m_unknown00[0xf4];                     // +0x00
    bool                        m_unknownF4;                           // +0xf4
    SharedWString               m_aimedName;                           // +0xf8  what the player aims at
    int                         m_unknownFC;                           // +0xfc
    ObjectHandle<Adept::Entity> m_aimedObject;                         // +0x100
    bool                        m_isOnEnemy;                           // +0x104
    bool                        m_isOnTarget;                          // +0x105
    bool                        m_unknown106;                          // +0x106
};
}
