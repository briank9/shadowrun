// The settings of the magic Gust, which has none of its own.
#pragma once

#include "MagicModel.h"

namespace sr
{
// The game registers it under the name sr::Gust::Model.
class GustModel : public MagicModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    GustModel(ClassData* classData);
    virtual ~GustModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);
    // INLINE: 007df330 ?GetNumber@GustModel@sr@@UAEHXZ
    virtual int GetNumber() { return 5; }

    static Adept::ComponentModelClassData* s_class;                    // 0x01957c7c
};
}
