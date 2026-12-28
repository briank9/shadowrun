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

private:
    int  m_unknown50;                                                  // +0x50
    bool m_unknown54;                                                  // +0x54
};
}
