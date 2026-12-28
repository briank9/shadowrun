// The tech for hearing others who move, from farther away and through walls.
#pragma once

#include "Tech.h"

namespace sr
{
class Hearing : public Tech
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Hearing(ClassData* classData);
    virtual ~Hearing();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Looks for characters nearby that move, but nothing is done with those that it finds.
    virtual void Update(float deltaTime);

    static Adept::ComponentClassData* s_class;                         // 0x01959ccc

private:
    bool m_unknown48;                                                  // +0x48
};
}
