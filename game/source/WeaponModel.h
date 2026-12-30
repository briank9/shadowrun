// The settings of a weapon.
#pragma once

#include "ObjectModel.h"
#include "Curve.h"
#include "DisplayString.h"
#include "FloatRange.h"
#include "WeaponKind.h"

namespace sr
{
// A group of values of a weapon; nobody knows yet what they are for.
struct WeaponSettings548
{
    // INLINE: 007e7930 ??0WeaponSettings548@sr@@QAE@XZ
    WeaponSettings548() : m_unknown18(0.0f, 0.0f), m_unknown20(0.0f, 0.0f), m_unknown28(0.0f, 0.0f), m_unknown30(0.0f, 0.0f),
        m_unknown38(0.0f, 0.0f) {}

    // Of m_flags; the names are guesses from what Bot_Fire does.
    enum { kNeedsNewShots = 8, kExplodes = 0x10 };

    unsigned   m_flags;                                                // +0x00
    float      m_unknown04;                                            // +0x04
    float      m_unknown08;                                            // +0x08
    float      m_unknown0C;                                            // +0x0c
    float      m_unknown10;                                            // +0x10
    float      m_unknown14;                                            // +0x14
    FloatRange m_unknown18;                                            // +0x18
    FloatRange m_unknown20;                                            // +0x20
    FloatRange m_unknown28;                                            // +0x28
    FloatRange m_unknown30;                                            // +0x30
    FloatRange m_unknown38;                                            // +0x38
};

class Weapon;

// The game registers it under the name sr::Weapon::Model.
class WeaponModel : public ObjectModel
{
    friend class HUDReticle;

public:
    // What the numbers of these mean is not known.
    enum Kind { kKind0 = 0 };
    enum Kind2 { kKind2_0 = 0 };

    static void RegisterClass();
    static void UnregisterClass();
    static Adept::EntityModel* Create(HandlePool pool);

    WeaponModel(ClassData* classData);
    virtual ~WeaponModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // How bots shoot with it.
    const WeaponSettings548& GetBotSettings() const { return m_unknown548; }
    // The distances from which bots shoot with it. The name is a guess.
    // How full the reserve has to be: below the lower limit a bot badly wants rounds, above the upper one none. The name is a guess.
    const FloatRange& GetBotRounds() const { return m_unknown548.m_unknown38; }
    const FloatRange& GetBotRange() const { return m_unknown548.m_unknown18; }
    int GetUnknown4C8() const { return m_unknown4C8; }
    bool GetUnknown4D0() const { return m_unknown4D0; }

    // The effects of a strike, by its number in the row. The last one counts for all higher numbers.
    ResourceId GetUnknown4E8(int strike) const;                        // 0x00888580  where the strike hits
    ResourceId GetUnknown4F0(int strike) const;                        // 0x008885d0  of the swing
    ResourceId GetUnknown4F8(int strike) const;                        // 0x00888620  on the surface that it hits

    static Adept::EntityModelClassData* s_class;                       // 0x01957cd4

    WeaponKind GetKind() const { return m_kind; }
    // Whether the HUD marks the enemy in the crosshair, see HUDNavPoint::DrawNames.
    bool GetUnknown4CC() const { return m_unknown4CC; }

protected:
    friend class Biped;
    friend class Weapon;
    friend class WeaponUpdate;
    friend class WeaponAnimStateEngine;
    friend class srAIEntity;

    Array<ResourceId> m_names;                                         // +0x338
    DisplayString m_name;                                              // +0x340
    bool m_unknown344;                                                 // +0x344
    bool m_unknown345;                                                 // +0x345
    bool m_unknown346;                                                 // +0x346
    bool m_unknown347;                                                 // +0x347
    bool m_unknown348;                                                 // +0x348
    bool m_unknown349;                                                 // +0x349
    bool m_unknown34A;                                                 // +0x34a
    bool m_unknown34B;                                                 // +0x34b
    bool m_unknown34C;                                                 // +0x34c
    bool m_unknown34D;                                                 // +0x34d
    bool m_unknown34E;                                                 // +0x34e
    bool m_unknown34F;                                                 // +0x34f
    bool m_unknown350;                                                 // +0x350

public:
    // How good it is, as marks on the buy screen; the four texts beside them are m_text84 to m_text90 of the shop.
    int m_shopMarks1;                                                  // +0x354
    int m_shopMarks2;                                                  // +0x358
    int m_shopMarks3;                                                  // +0x35c
    int m_shopMarks4;                                                  // +0x360

protected:
    int m_unknown364;                                                  // +0x364

public:
    int m_lowAmmo;                                                     // +0x368  with so many rounds in the clip the player is warned

protected:
    Kind m_unknown36C;                                                 // +0x36c
    FloatRange m_unknown370;                                           // +0x370
    float m_unknown378;                                                // +0x378
    float m_unknown37C;                                                // +0x37c
    float m_unknown380;                                                // +0x380
    int m_unknown384;                                                  // +0x384
    int m_unknown388;                                                  // +0x388
    Kind2 m_unknown38C;                                                // +0x38c
    int m_unknown390;                                                  // +0x390
    float m_unknown394;                                                // +0x394
    ResourceId m_unknown398;                                           // +0x398
    int m_unknown3A0;                                                  // +0x3a0
    float m_unknown3A4;                                                // +0x3a4
    float m_unknown3A8;                                                // +0x3a8
    float m_unknown3AC;                                                // +0x3ac
    float m_unknown3B0;                                                // +0x3b0
    float m_unknown3B4;                                                // +0x3b4
    float m_unknown3B8;                                                // +0x3b8
    float m_unknown3BC;                                                // +0x3bc
    float m_unknown3C0;                                                // +0x3c0
    float m_unknown3C4;                                                // +0x3c4
    float m_unknown3C8;                                                // +0x3c8
    FloatRange m_unknown3CC;                                           // +0x3cc
    FloatRange m_unknown3D4;                                           // +0x3d4
    FloatRange m_unknown3DC;                                           // +0x3dc
    FloatRange m_unknown3E4;                                           // +0x3e4
    FloatRange m_unknown3EC;                                           // +0x3ec
    FloatRange m_unknown3F4;                                           // +0x3f4
    float m_unknown3FC;                                                // +0x3fc
    float m_unknown400;                                                // +0x400
    float m_unknown404;                                                // +0x404
    float m_unknown408;                                                // +0x408
    float m_unknown40C;                                                // +0x40c
    float m_unknown410;                                                // +0x410
    PixelStorm::Pixy* m_curve;                                         // +0x414
    PixelStorm::Pixy* m_curve2;                                        // +0x418
    PixelStorm::Pixy* m_curve3;                                        // +0x41c
    PixelStorm::Pixy* m_curve4;                                        // +0x420
    PixelStorm::Pixy* m_curve5;                                        // +0x424
    PixelStorm::Pixy* m_curve6;                                        // +0x428
    float m_unknown42C;                                                // +0x42c
    float m_unknown430;                                                // +0x430
    float m_unknown434;                                                // +0x434
    WeaponKind m_kind;                                                 // +0x438
    float m_unknown43C;                                                // +0x43c
    float m_unknown440;                                                // +0x440
    float m_unknown444;                                                // +0x444
    float m_unknown448;                                                // +0x448
    float m_unknown44C;                                                // +0x44c
    float m_unknown450;                                                // +0x450
    ResourceId m_unknown458;                                           // +0x458
    ResourceId m_unknown460;                                           // +0x460
    ResourceId m_unknown468;                                           // +0x468
    ResourceId m_unknown470;                                           // +0x470
    ResourceId m_unknown478;                                           // +0x478
    ResourceId m_unknown480;                                           // +0x480
    ResourceId m_unknown488;                                           // +0x488
    ResourceId m_unknown490;                                           // +0x490
    ResourceId m_unknown498;                                           // +0x498
    ResourceId m_unknown4A0;                                           // +0x4a0
    ResourceId m_unknown4A8;                                           // +0x4a8
    ResourceId m_unknown4B0;                                           // +0x4b0
    ResourceId m_unknown4B8;                                           // +0x4b8
    ResourceId m_unknown4C0;                                           // +0x4c0
    int m_unknown4C8;                                                  // +0x4c8
    bool m_unknown4CC;                                                 // +0x4cc
    bool m_unknown4CD;                                                 // +0x4cd
    bool m_unknown4CE;                                                 // +0x4ce
    bool m_unknown4CF;                                                 // +0x4cf
    bool m_unknown4D0;                                                 // +0x4d0
    float m_unknown4D4;                                                // +0x4d4
    float m_unknown4D8;                                                // +0x4d8
    float m_unknown4DC;                                                // +0x4dc
    float m_unknown4E0;                                                // +0x4e0
    float m_unknown4E4;                                                // +0x4e4
    Array<ResourceId> m_unknown4E8;                                    // +0x4e8
    Array<ResourceId> m_unknown4F0;                                    // +0x4f0
    Array<ResourceId> m_unknown4F8;                                    // +0x4f8
    float m_unknown500;                                                // +0x500
    float m_unknown504;                                                // +0x504
    float m_unknown508;                                                // +0x508
    int m_unknown50C;                                                  // +0x50c
    int m_unknown510;                                                  // +0x510
    int m_unknown514;                                                  // +0x514
    ResourceId m_unknown518;                                           // +0x518
    ResourceId m_unknown520;                                           // +0x520
    ResourceId m_unknown528;                                           // +0x528
    ResourceId m_unknown530;                                           // +0x530
    ResourceId m_unknown538;                                           // +0x538
    ResourceId m_unknown540;                                           // +0x540
    WeaponSettings548 m_unknown548;                                    // +0x548
    Array<int> m_unknown588;                                           // +0x588
    Array<int> m_unknown590;                                           // +0x590
    int m_unknown598;                                                  // +0x598
    int m_unknown59C;                                                  // +0x59c
    int m_unknown5A0;                                                  // +0x5a0
    int m_unknown5A4;                                                  // +0x5a4
    int m_unknown5A8;                                                  // +0x5a8
    Array<int> m_unknown5AC;                                           // +0x5ac
    Array<int> m_unknown5B4;                                           // +0x5b4
    int m_unknown5BC;                                                  // +0x5bc
    int m_unknown5C0;                                                  // +0x5c0
    int m_unknown5C4;                                                  // +0x5c4
    int m_unknown5C8;                                                  // +0x5c8
    Array<int> m_unknown5CC;                                           // +0x5cc
    Array<int> m_unknown5D4;                                           // +0x5d4
    int m_unknown5DC;                                                  // +0x5dc
    int m_unknown5E0;                                                  // +0x5e0
    int m_unknown5E4;                                                  // +0x5e4
    int m_unknown5E8;                                                  // +0x5e8
    int m_unknown5EC;                                                  // +0x5ec
    int m_unknown5F0;                                                  // +0x5f0
};
}
