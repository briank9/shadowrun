// Script condition: a player has a certain weapon.
#pragma once

#include "Condition.h"

namespace sr
{
// The numbers of the weapons, as srPlayer::GetWeaponInHand gives them. Which is which is not known here.
enum WeaponKind { kWeaponNone = -1 };

class Condition_Weapon : public gaia::Condition
{
public:
    // The other weapon is the one that he carries, but not in his hand.
    enum Kind { kHas = 1, kHasInHand = 2, kHasOther = 3, kHasNot = 4 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Condition_Weapon(ClassData* classData);
    virtual ~Condition_Weapon();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // INLINE: 0089bd80 ?Shutdown@Condition_Weapon@sr@@UAEXXZ
    virtual void Shutdown()
    {
        m_isFulfilled = false;
        Condition::Shutdown();
    }
    virtual void FinishStep();
    // INLINE: 0089bda0 ?IsMet@Condition_Weapon@sr@@UBE_NXZ
    virtual bool IsMet() const { return m_isFulfilled; }

    static Adept::ReceiverClassData* s_class;                          // 0x01959dc0

private:
    Kind       m_kind;                                                 // +0x68
    WeaponKind m_weapon;                                               // +0x6c
    bool       m_isFulfilled;                                          // +0x70
};
}

// INLINE: 0089be30 ??$IsA@VCondition_Weapon@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Condition_Weapon>() const;

namespace IO
{
// INLINE: 0089bcf0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Kind@Condition_Weapon@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Condition_Weapon::Kind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 0089bd10 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Kind@Condition_Weapon@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Condition_Weapon::Kind& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 0089bdf0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4WeaponKind@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::WeaponKind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 0089be10 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4WeaponKind@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::WeaponKind& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 0089bdb0 ??$Read@W4Kind@Condition_Weapon@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Kind@Condition_Weapon@sr@@@Z
// INLINE: 0089bdd0 ??$Write@W4Kind@Condition_Weapon@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Kind@Condition_Weapon@sr@@@Z
// INLINE: 0089bec0 ??$Read@W4WeaponKind@sr@@@IO@@YAPAVStream@0@PAV10@AAW4WeaponKind@sr@@@Z
// INLINE: 0089bee0 ??$Write@W4WeaponKind@sr@@@IO@@YAPAVStream@0@PAV10@ABW4WeaponKind@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Condition_Weapon::Kind>(IO::Stream*, sr::Condition_Weapon::Kind&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Condition_Weapon::Kind>(IO::Stream*, const sr::Condition_Weapon::Kind&);
// INSTANTIATE: template IO::Stream* IO::Read<sr::WeaponKind>(IO::Stream*, sr::WeaponKind&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::WeaponKind>(IO::Stream*, const sr::WeaponKind&);
}
