// The settings of ammunition: how many rounds a weapon can hold.
#pragma once

#include "SrComponentModel.h"
#include "KeyedNumber.h"

namespace sr
{
// The game registers it under the name sr::Ammo::Model.
class AmmoModel : public ComponentModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    AmmoModel(ClassData* classData);
    virtual ~AmmoModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);

    static Adept::ComponentModelClassData* s_class;                    // 0x01957c68

protected:
    KeyedNumber m_unknown58;                                           // +0x58
    KeyedNumber m_maxReserve;                                          // +0x5c
    KeyedNumber m_clipSize;                                            // +0x60
    KeyedNumber m_roundsPerReload;                                     // +0x64
    int m_unknown68;                                                   // +0x68
};
}
