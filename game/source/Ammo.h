// The ammunition of a weapon: the rounds in the clip and the ones in reserve.
#pragma once

#include "ObfuscatedValue.h"
#include "ObjectHandle.h"
#include "OrderForm.h"
#include "SrComponent.h"

namespace sr
{
class AmmoModel;
class Weapon;

class Ammo : public Component
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Ammo(ClassData* classData);
    virtual ~Ammo();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    bool CanReload();
    bool CanTakeMore();
    int  GetRoundsInClip();
    int  GetMaxReserve();
    int  GetClipSize();
    int  GetRoundsPerReload();
    int  GetReserve();
    int  GetTotalRounds();
    void SetRounds(unsigned clip, unsigned reserve);
    bool IsFull();
    // How many of so many rounds are there. Exact: none when there are not enough.
    int  GetAvailable(unsigned rounds, bool isExact);
    int  SpendRounds(unsigned rounds, bool isExact);
    void SetWeapon(const Weapon* weapon);
    // Fills it with the rounds of the settings.
    void Start(const Weapon* weapon);
    // One step; false when there was nothing to move.
    bool Reload();
    // Returns how many it could take.
    int  AddReserve(unsigned rounds);
    bool AddClip();
    void SetUnlimitedReserve(bool isUnlimited) { m_hasUnlimitedReserve = isUnlimited; }

    static Adept::ComponentClassData* s_class;                         // 0x01959ca8

private:
    enum State { kReady = 0, kClipEmpty = 2, kEmpty = 3 };

    AmmoModel* GetModel() const { return ((const NodeReference<AmmoModel>&)m_model).GetByCall(); }
    AmmoModel* LookUpModel() const { return ((const NodeReference<AmmoModel>&)m_model).Get(); }

    bool                 m_hasUnlimitedReserve;                        // +0x28
    Obfuscated<unsigned> m_reserve;                                    // +0x2c
    Obfuscated<unsigned> m_clip;                                       // +0x44
    float                m_unknown5C;                                  // +0x5c
    int                  m_state;                                      // +0x60
    ObjectHandle<Weapon> m_weapon;                                     // +0x64
};

// The order for the ammunition of a weapon.
// INLINE: 008633c0 ??_GOrderFormAmmo@sr@@UAEPAXI@Z
class OrderFormAmmo : public Adept::OrderFormWithPlacement
{
public:
    OrderFormAmmo();
    OrderFormAmmo(const ResourceId& model, Adept::OrderReceipt* receipt, HandlePool pool, IO::Stream* stream, const Matrix4x3* place,
                  void* context, Callback callback);

    void SetWeapon(const Weapon* weapon);
    static bool PlaceAmmo(Adept::OrderForm* order, Node* object, void* context);

private:
    ObjectHandle<Weapon> m_weapon;                                     // +0x60
};
}
