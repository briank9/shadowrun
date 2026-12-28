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

    static Adept::ComponentClassData* s_class;                         // 0x01959d18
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
