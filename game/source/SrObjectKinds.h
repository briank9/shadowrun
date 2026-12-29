// The kinds of objects of the game. The functions of srBiped are in SrBipedKind.cpp.
#pragma once

#include "SrClassGroup.h"
#include "SrBiped.h"
#include "SrComponents.h"
#include "SrProjectile.h"
#include "SrVTV.h"
#include "SrWeapon.h"

namespace sr
{
// The class of every character that is in a match. It adds nothing to Biped.
class srBiped : public Biped
{
public:
    static void RegisterClass();                                       // 0x008ccec0
    static void UnregisterClass();                                     // 0x008ccd40
    static Adept::Entity* Create(HandlePool pool);                     // 0x008ccda0
    static Adept::Entity* CreateAt(HandleIndex index);                 // 0x008cce10

    // INLINE: 008ccd80 ??0srBiped@sr@@QAE@PAVClassData@@@Z
    srBiped(ClassData* classData) : Biped(classData) {}
    // INLINE: 008ccd70 ??1srBiped@sr@@UAE@XZ
    // INLINE: 008cce90 ??_GsrBiped@sr@@UAEPAXI@Z
    virtual ~srBiped() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Vf2C(int step);
    virtual Adept::Cell* EnterCell(void* step, Adept::Cell* cell, int options);
    virtual void Vf8B(ErrorList* errors);

    static Adept::EntityClassData* s_class;                            // 0x01959e98
};

}
