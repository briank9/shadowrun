// More of what SrComponents.h begins: the areas that act on objects, and more techs and magics whose own files are not built yet.
#pragma once

#include "ForcePhenomena.h"
#include "Ghost.h"
#include "Phenomena.h"
#include "Reflexes.h"
#include "SrComponents.h"
#include "TransferPhenomena.h"

namespace sr
{
class Resurrection : public Magic
{
public:
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x00865880
    // Also through several others that brought each other back; "depth" counts them.
    bool IsResurrectedBy(const Biped* character, const Biped* other, int depth);   // 0x00867540

    static Adept::ComponentClassData* s_class;                         // 0x01959cb8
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
    void Start(Vec3 start, Vec3 target);                               // 0x00878e90

    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);   // 0x00877120

    static Adept::ComponentClassData* s_class;                         // 0x01959cf0

    char m_unknownD8[0x18];                                            // +0xd8
    int  m_unknownF0;                                                  // +0xf0  goes over the network with the place of the character
};
}
