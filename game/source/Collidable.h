// The base class of all game objects that take part in the physics.
#pragma once

#include "Entity.h"
#include "MaterialId.h"

struct hkCollidable;

namespace Havok
{
// Only what the files here use. The class goes on, and its own virtual functions still need names.
struct Collidable : public Adept::Entity
{
    virtual void Vf4C(); virtual void Vf4D(); virtual void Vf4E(); virtual void Vf4F();
    virtual bool ChangeHitMaterial(MaterialId& material);               // 0x00610fb0  the name is a guess

    static void RegisterClass();                                       // 0x00611f90
    static void UnregisterClass();                                     // 0x00610a80
    struct Model
    {
        static void RegisterClass();                                   // 0x0061aae0
        static void UnregisterClass();                                 // 0x0061a850
    };
};
}

// The game object that a physics object belongs to, or 0.
Havok::Collidable* Havok_GetObject(const hkCollidable* collidable);    // 0x00611d40
