// What the SP mode says about one race: uses the first look regardless of team.
#pragma once

#include "SrGameTypeRaceData.h"

namespace sr
{
class srGameTypeSPRaceData : public srGameTypeRaceData
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srGameTypeSPRaceData(ClassData* classData);
    virtual ~srGameTypeSPRaceData();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual ResourceId GetLook(const int& team);

    static NodeClassData* s_class;                                     // 0x01959e20
};
}
