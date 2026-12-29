// An area that damages or heals what is in it, and may give the object that has the area something back.
#pragma once

#include "Phenomena.h"

namespace sr
{
class TransferPhenomena : public Phenomena
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    TransferPhenomena(ClassData* classData);
    virtual ~TransferPhenomena();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool ApplyTo(Object* target, Object* source, float deltaTime, bool isFirst, PhenomenaContact* contact);

    static Adept::ComponentClassData* s_class;                         // 0x01959d10
};
}
