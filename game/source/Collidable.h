// The base class of all game objects that take part in the physics.
#pragma once

#include "MaterialId.h"

struct hkCollidable;

namespace Havok
{
// Only what the files here use. The class goes on, and its virtual functions still need names.
struct Collidable
{
    virtual void Vf00(); virtual void Vf01(); virtual void Vf02(); virtual void Vf03();
    virtual void Vf04(); virtual void Vf05(); virtual void Vf06(); virtual void Vf07();
    virtual void Vf08(); virtual void Vf09(); virtual void Vf0A(); virtual void Vf0B();
    virtual void Vf0C(); virtual void Vf0D(); virtual void Vf0E(); virtual void Vf0F();
    virtual void Vf10(); virtual void Vf11(); virtual void Vf12(); virtual void Vf13();
    virtual void Vf14(); virtual void Vf15(); virtual void Vf16(); virtual void Vf17();
    virtual void Vf18(); virtual void Vf19(); virtual void Vf1A(); virtual void Vf1B();
    virtual void Vf1C(); virtual void Vf1D(); virtual void Vf1E(); virtual void Vf1F();
    virtual void Vf20(); virtual void Vf21(); virtual void Vf22(); virtual void Vf23();
    virtual void Vf24(); virtual void Vf25(); virtual void Vf26(); virtual void Vf27();
    virtual void Vf28(); virtual void Vf29(); virtual void Vf2A(); virtual void Vf2B();
    virtual void Vf2C(); virtual void Vf2D(); virtual void Vf2E(); virtual void Vf2F();
    virtual void Vf30(); virtual void Vf31(); virtual void Vf32(); virtual void Vf33();
    virtual void Vf34(); virtual void Vf35(); virtual void Vf36(); virtual void Vf37();
    virtual void Vf38(); virtual void Vf39(); virtual void Vf3A(); virtual void Vf3B();
    virtual void Vf3C(); virtual void Vf3D(); virtual void Vf3E(); virtual void Vf3F();
    virtual void Vf40(); virtual void Vf41(); virtual void Vf42(); virtual void Vf43();
    virtual void Vf44(); virtual void Vf45(); virtual void Vf46(); virtual void Vf47();
    virtual void Vf48(); virtual void Vf49(); virtual void Vf4A(); virtual void Vf4B();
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
