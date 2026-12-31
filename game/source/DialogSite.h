// A place that a character speaks from.
#pragma once

#include "AdeptSite.h"

namespace sr
{
class DialogSite : public Adept::Site
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    DialogSite(ClassData* classData);
    virtual ~DialogSite();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x0195955c

    unsigned m_line;                                                   // +0x50  what was said here last. The name is a guess
    bool     m_hasLine;                                                // +0x54
};
}
