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

    // What the numbers of rounds are mixed with.
    unsigned GetKey() const { return m_id.m_low; }
    unsigned GetStartRounds() const { return m_startRounds.Get(m_id.m_low); }
    unsigned GetMaxReserve() const { return m_maxReserve.Get(m_id.m_low); }
    unsigned GetClipSize() const { return m_clipSize.Get(m_id.m_low); }
    unsigned GetRoundsPerReload() const { return m_roundsPerReload.Get(m_id.m_low); }

    KeyedNumber m_startRounds;                                         // +0x58
    KeyedNumber m_maxReserve;                                          // +0x5c
    KeyedNumber m_clipSize;                                            // +0x60
    KeyedNumber m_roundsPerReload;                                     // +0x64
    int m_fullRounds;                                                  // +0x68
};
}
