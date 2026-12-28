// The settings for the AI map of a level.
#pragma once

#include "AIMapSettings.h"
#include "Node.h"

namespace gaia
{
class gaiaMapProperties : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    gaiaMapProperties(ClassData* classData);
    virtual ~gaiaMapProperties();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x01279c2c

private:
    AIMapSettings m_settings;                                          // +0x0c
};
}
