// The base class of the parts that an effect is put together from: emitters, physics, renderers and layers. They come from a file.
#pragma once

#include "Cachable.h"
#include "Pixy.h"

namespace PixelStorm
{
class __declspec(novtable) Module : public IO::Cachable
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    Module(ClassData* classData);
    virtual ~Module();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x01942bcc
};
}
