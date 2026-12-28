// The settings of the zoom, which has none of its own.
#pragma once

#include "TechModel.h"

namespace sr
{
// The game registers it under the name sr::Zoom::Model.
class ZoomModel : public TechModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    ZoomModel(ClassData* classData);
    virtual ~ZoomModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    // INLINE: 007e12a0 ?GetNumber@ZoomModel@sr@@UAEHXZ
    virtual int GetNumber() { return 12; }

    static Adept::ComponentModelClassData* s_class;                    // 0x01957c94
};
}
