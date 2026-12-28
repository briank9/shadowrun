// More of what SrComponents.h begins: only what the settings of these classes use; the classes come when their files are built.
#pragma once

#include "SrComponents.h"

namespace sr
{
class Reflexes : public Tech
{
public:
    static Adept::ComponentClassData* s_class;                         // 0x01959cac
};

class Resurrection : public Magic
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x00865880

    static Adept::ComponentClassData* s_class;                         // 0x01959cb8
};

class Ghost : public Magic
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x00868e30

    static Adept::ComponentClassData* s_class;                         // 0x01959cc0
};

class Vision : public Tech
{
public:
    static Adept::ComponentClassData* s_class;                         // 0x01959cd0
};

class Smartlink : public Tech
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x00872e90

    static Adept::ComponentClassData* s_class;                         // 0x01959ce0
};

class Grapple : public Tech
{
public:
    static Adept::ComponentClassData* s_class;                         // 0x01959ce8
};

class Teleport : public Magic
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x00877120

    static Adept::ComponentClassData* s_class;                         // 0x01959cf0
};

class Phenomena : public Component
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x00882c20

    // An area that acts on the objects in it, for example gas. The names are guesses.
    bool IsReady();                                                    // 0x00882c30  always true in this version
    // Puts its shape into the physics world or takes it out.
    void SetActive(bool isActive);                                     // 0x00883250
    // The object that it does not act on.
    void SetOwner(Object* object);                                     // 0x00883810
    void FollowObject(Object* object);                                 // 0x008839e0
    void Act(float deltaTime, Object* object);                         // 0x00884ba0
    bool IsActing() const { return m_isActing; }
    void* GetShape() const { return m_shape; }

    static Adept::ComponentClassData* s_class;                         // 0x01959d18

private:
    bool  m_isActing;                                                  // +0x28
    char  m_unknown29[0x47];                                           // +0x29
    void* m_shape;                                                     // +0x70
};

class ForcePhenomena : public Phenomena
{
public:
    static Adept::ComponentClassData* s_class;                         // 0x01959d0c
};

class TransferPhenomena : public Phenomena
{
public:
    static Adept::ComponentClassData* s_class;                         // 0x01959d10
};
}
