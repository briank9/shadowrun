// The parts of game objects of Shadowrun itself, whose settings stand in the ...Model classes. Only what the settings use;
// the classes come when their files are built.
#pragma once

#include "AdeptClassData.h"
#include "AdeptComponent.h"
#include "SrClassGroup.h"

namespace IO { class Stream; }
namespace Adept { class ComponentModel; }
namespace Havok { class World; }
struct Vec3;

namespace sr
{
class Biped;
class Object;

// The virtual functions are only named where the files here use them.
class Component : public Adept::Component
{
public:
    virtual void Vf14();                                               // 0x00881770

    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x00885840

    static Adept::ComponentClassData* s_class;                         // 0x01959d20
};

class Ammo : public Component
{
public:
    static Adept::ComponentClassData* s_class;                         // 0x01959ca8
};

class Equipment : public Component
{
public:
    const ObjectHandle<Biped>& GetOwner() const { return m_owner; }

    static Adept::ComponentClassData* s_class;                         // 0x01959d04

private:
    char                m_unknown28[0x10];                             // +0x28
    ObjectHandle<Biped> m_owner;                                       // +0x38
};

class Tech : public Equipment
{
public:
    virtual void Vf15();
    virtual void Vf16();
    virtual void Vf17();
    virtual void Vf18();
    virtual void Vf19();
    virtual void Vf1A();
    // For the objects that the tech has made.
    virtual void OnObjectDead(Object* object);                         // 0x00880280
    virtual void OnObjectRemoved(Object* object);                      // 0x00880290

    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x008800b0

    static Adept::ComponentClassData* s_class;                         // 0x01959d00
};

class Magic : public Equipment
{
public:
    virtual void Vf15();
    virtual void Vf16();
    virtual void Vf17();
    virtual void Vf18();
    virtual void Vf19();
    virtual void Vf1A();
    virtual void Vf1B();
    virtual void Vf1C();
    virtual void Vf1D();
    virtual void Vf1E();
    virtual void Vf1F();
    virtual void Vf20();
    virtual void Vf21();
    virtual void Vf22();
    virtual void Vf23();
    virtual void Vf24();
    virtual void Vf25();
    virtual void Vf26();
    virtual void Vf27();
    virtual void Vf28();
    virtual void Vf29();
    virtual void Vf2A();
    // For the objects that the magic has made.
    virtual void OnObjectDead(Object* object);                         // 0x0087c540
    virtual void OnObjectRemoved(Object* object);                      // 0x0087c550
    virtual void Vf2D();
    // What it does where a projectile that carries it goes off.
    virtual void ActAt(const Vec3* place, const Vec3* up, int unknown, Havok::World* world);

    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x0087c490

    static Adept::ComponentClassData* s_class;                         // 0x01959cfc
};

class AntiMagicTech : public Tech
{
public:
    static Adept::ComponentClassData* s_class;                         // 0x01959cb0
};

class Hologram : public Tech
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x00864a70

    static Adept::ComponentClassData* s_class;                         // 0x01959cb4
};

class Hearing : public Tech
{
public:
    static Adept::ComponentClassData* s_class;                         // 0x01959ccc
};

class Zoom : public Tech
{
public:
    static Adept::ComponentClassData* s_class;                         // 0x01959cd4
};

class Glider : public Tech
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x00874960

    static Adept::ComponentClassData* s_class;                         // 0x01959ce4
};

class Gecko : public Tech
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x00876ef0

    static Adept::ComponentClassData* s_class;                         // 0x01959cec
};

class Gust : public Magic
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x00868900

    static Adept::ComponentClassData* s_class;                         // 0x01959cbc
};

class Strangle : public Magic
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x008698b0

    static Adept::ComponentClassData* s_class;                         // 0x01959cc4
};

class TreeOfLife : public Magic
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x0086dd50

    static Adept::ComponentClassData* s_class;                         // 0x01959cc8
};

class Minion : public Magic
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x00879450

    static Adept::ComponentClassData* s_class;                         // 0x01959cf4
};
}
