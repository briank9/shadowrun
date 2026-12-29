// The magic that blows others away.
#pragma once

#include "Magic.h"

namespace sr
{
class Gust : public Magic
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);

    Gust(ClassData* classData);
    virtual ~Gust();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void TakeEffect(bool isAttached);
    virtual void ActAt(const Vec3* place, const Vec3* up, bool isForced, Havok::World* world);
    virtual void FireAlong(const Vec3* from, const Vec3* to);

    static Adept::ComponentClassData* s_class;                         // 0x01959cbc
};
}
