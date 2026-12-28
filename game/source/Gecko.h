// The tech for climbing up walls. All it does is in the base class and in the character.
#pragma once

#include "Tech.h"

namespace sr
{
class Gecko : public Tech
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);

    Gecko(ClassData* classData);
    virtual ~Gecko();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static Adept::ComponentClassData* s_class;                         // 0x01959cec
};
}
