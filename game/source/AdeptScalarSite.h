// Places on a model that carry a number, which the animations set.
#pragma once

#include "AdeptSite.h"

namespace Adept
{
// Number 180, version 0.
class ScalarSite : public Site
{
public:
    ScalarSite(ClassData* classData);                                  // 0x00528b80
    virtual ~ScalarSite();                                             // 0x00528c60
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00528bb0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00528be0
    // From 0 to 1; other numbers are cut off.
    virtual void SetValue(float value);                                // 0x005281c0

    static void RegisterClass();                                       // 0x005290a0
    static void UnregisterClass();                                     // 0x00528160
    static void* Create(HandlePool pool);                              // 0x00528c20

    static NodeClassData* s_class;                                     // 0x01279408

    float m_value;                                                     // +0x50
};

// A point to which a hand or foot is pulled. Its number says how strongly. Number 132, version 0.
class IKSite : public ScalarSite
{
public:
    // What the number does at the moment.
    enum { kFree = 0, kGrowing = 1, kHeld = 2, kFading = 3 };

    IKSite(ClassData* classData);                                      // 0x00528ca0
    virtual ~IKSite();                                                 // 0x00528da0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00528cd0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00528d10
    // The opposite of what is pulled: 0 for the full pull, 1 for none.
    virtual void SetValue(float value);                                // 0x00528200

    static void RegisterClass();                                       // 0x00529200
    static void UnregisterClass();                                     // 0x00528190
    static void* Create(HandlePool pool);                              // 0x00528d50

    static NodeClassData* s_class;                                     // 0x0127940c

    int m_mode;                                                        // +0x60
};
}
