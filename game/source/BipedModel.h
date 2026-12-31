// The settings of a character, of the player or of the computer.
#pragma once

#include "Cachable.h"
#include "DisplayString.h"
#include "FloatRange.h"
#include "HeapAllocator.h"
#include "NodeReference.h"
#include "ObjectModel.h"
#include "Curve.h"
#include "Pixy.h"
#include "SettingsAngle.h"
#include "SrBipedParts.h"
#include "Vec2.h"
#include "Vec4.h"
#include <map>

namespace IO
{
Stream* ReadValue(Stream* stream, Array<DisplayString>& value);        // 0x00591a90
Stream* WriteValue(Stream* stream, const Array<DisplayString>& value); // 0x00591280
}

namespace sr
{
// A reference to a shared resource, as NodeReference; but the exe has the code of the destructor in place.
struct BipedReference
{
    BipedReference() : m_value(0) {}
    ~BipedReference()
    {
        CountedNode* object = (CountedNode*)FindObject(m_value);
        if (object)
        {
            long count = InterlockedDecrement(&object->m_userCount);
            if (count == 0)
                object->Node::Release();
        }
    }
    BipedReference& operator=(IO::Cachable* object)
    {
        ((NodeReferenceBase*)this)->Assign(object);
        return *this;
    }

    unsigned m_value;                                                  // +0x00
};

// A place on the body for something, with the limits and the size that belong to it. What it is for is not known.
struct BipedPlacement
{
    __forceinline void Reset()
    {
        m_unknown20 = Vec3(0.0f, 0.0f, 0.0f);
        m_unknown30 = Quaternion(0.0f, 0.0f, 0.0f, 1.0f);
        // The two references are there because of the order of the stores in the exe.
        Vec2& limits = m_unknown40;
        limits = Vec2(10.0f, 10.0001f);
        m_unknown00 = Vec3(0.0f, 0.0f, 0.0f);
        m_unknown50 = Vec4(1.0f, 1.0f, 1.0f, 1.0f);
        m_unknown10 = Quaternion(0.0f, 0.0f, 0.0f, 1.0f);
        m_unknown60 = Vec3(0.0f, 0.0f, 0.0f);
        m_unknown70 = Quaternion(0.0f, 0.0f, 0.0f, 1.0f);
        m_unknown80 = Vec4(1.0f, 1.0f, 1.0f, 1.0f);
        Vec2& weights = m_unknown90;
        weights = Vec2(0.5f, 0.5f);
        m_unknown98 = 0.0f;
    }

    Vec3       m_unknown00;                                            // +0x00
    Quaternion m_unknown10;                                            // +0x10
    Vec3       m_unknown20;                                            // +0x20
    Quaternion m_unknown30;                                            // +0x30
    Vec2       m_unknown40;                                            // +0x40
    Vec4       m_unknown50;                                            // +0x50
    Vec3       m_unknown60;                                            // +0x60
    Quaternion m_unknown70;                                            // +0x70
    Vec4       m_unknown80;                                            // +0x80
    Vec2       m_unknown90;                                            // +0x90
    float      m_unknown98;                                            // +0x98
};

// Another group of settings that belong together.
struct BipedSettings7A0
{
    BipedSettings7A0() : m_unknown00(0.5f, 0.5f), m_unknown08(1.0f, 4.0f), m_unknown1C(0.75f, 5.0f, 1.0f),
        m_unknown30(0.0f, 0.0f, 0.0f, 0.0f)
    {
    }

    FloatRange m_unknown00;                                            // +0x00
    FloatRange m_unknown08;                                            // +0x08
    float      m_unknown10;                                            // +0x10
    float      m_unknown14;                                            // +0x14
    float      m_unknown18;                                            // +0x18
    Vec3       m_unknown1C;                                            // +0x1c
    Vec4       m_unknown30;                                            // +0x30
};

// How a character may look; one is chosen at random by the weights.
struct Look
{
    Look& operator=(const Look& other)
    {
        m_weight = other.m_weight;
        m_description = other.m_description;
        return *this;
    }

    float                           m_weight;                          // +0x00
    ObjectHandle<PersonDescription> m_description;                     // +0x04
};
struct WeightedResource
{
    WeightedResource& operator=(const WeightedResource& other)
    {
        m_weight = other.m_weight;
        m_id = other.m_id;
        return *this;
    }

    float      m_weight;                                               // +0x00
    ResourceId m_id;                                                   // +0x08
};
}

// The compiler of the game called this one; ours always puts the one of the template in place.
template <> Array<sr::WeightedResource>& Array<sr::WeightedResource>::operator=(const Array& other);   // 0x007ef5d0

namespace sr
{
// What the numbers of the first kind mean is not known; the second kind are the numbers of the techs and magics.
enum BipedKind { kBipedKind0 = 0 };
enum BipedAbility { kBipedAbility0 = 0 };

class Biped;
class BipedGlue;
class Weapon;

// The game registers it under the name sr::Biped::Model.
class BipedModel : public ObjectModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::EntityModel* Create(HandlePool pool);

    BipedModel(ClassData* classData);
    virtual ~BipedModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);

    static Adept::EntityModelClassData* s_class;                       // 0x01957cdc

    const int& GetRace() const { return m_race; }

    // The effects of a strike by its number; the last one counts for the rest. The names are ours.
    // INLINE: 0093f5c0 ?GetStrikeHitEffect@BipedModel@sr@@QBE?AUResourceId@@H@Z
    ResourceId GetStrikeHitEffect(int strike) const
    {
        if (!m_unknown84C.GetSize())
            return g_noResource;
        if (strike >= m_unknown84C.GetSize())
            strike = m_unknown84C.GetSize() - 1;
        return m_unknown84C[strike];
    }
    // INLINE: 0093f610 ?GetSwingEffect@BipedModel@sr@@QBE?AUResourceId@@H@Z
    ResourceId GetSwingEffect(int strike) const
    {
        if (!m_unknown854.GetSize())
            return g_noResource;
        if (strike >= m_unknown854.GetSize())
            strike = m_unknown854.GetSize() - 1;
        return m_unknown854[strike];
    }
    // INLINE: 0093f660 ?GetStrikeSurfaceEffect@BipedModel@sr@@QBE?AUResourceId@@H@Z
    ResourceId GetStrikeSurfaceEffect(int strike) const
    {
        if (!m_unknown85C.GetSize())
            return g_noResource;
        if (strike >= m_unknown85C.GetSize())
            strike = m_unknown85C.GetSize() - 1;
        return m_unknown85C[strike];
    }
    // Which grid of the map of the AI is for a character of its size.
    int GetMapSize() const { return m_unknown848; }
    bool GetUnknown9C9() const { return m_unknown9C9; }
    bool GetUnknown9CA() const { return m_unknown9CA; }
    // The settings of a tech or a magic by its number, g_noResource when the character has none.
    ResourceId GetTechId(int number);                                  // 0x007ecb60
    ResourceId GetMagicId(int number);                                 // 0x007ecbb0
    float GetUnknown9CB() const { return m_unknown9CB; }

protected:
    float GetMoveSpeed(int i) const;                                   // 0x007eae10  of m_moveSpeeds, by the kind of the weapon in hand

    friend class Biped;
    friend class BipedGlue;
    friend class srAIEntity;
    friend class Weapon;
    friend class CameraManager;

    struct TextLess
    {
        bool operator()(const SharedWString& a, const SharedWString& b) const { return wcscmp(a.GetText(), b.GetText()) < 0; }
    };
    typedef std::map<BipedKind, ResourceId, std::less<BipedKind>, HeapAllocator<std::pair<const BipedKind, ResourceId> > > KindMap;
    typedef std::map<BipedAbility, ResourceId, std::less<BipedAbility>, HeapAllocator<std::pair<const BipedAbility, ResourceId> > > NumberMap;
    typedef std::map<SharedWString, float, TextLess, HeapAllocator<std::pair<const SharedWString, float> > > ValueMap;

    int m_race;                                                        // +0x338
    BipedPlacement m_unknown340;                                       // +0x340
    BipedPlacement m_unknown3E0;                                       // +0x3e0
    ResourceId m_unknown480;                                           // +0x480
    ResourceId m_unknown488;                                           // +0x488
    ResourceId m_unknown490;                                           // +0x490
    Vec4 m_unknown4A0;                                                 // +0x4a0
    Vec4 m_unknown4B0;                                                 // +0x4b0
    Vec3 m_unknown4C0;                                                 // +0x4c0
    Vec4 m_unknown4D0;                                                 // +0x4d0
    Vec4 m_unknown4E0;                                                 // +0x4e0
    float m_unknown4F0;                                                // +0x4f0
    float m_unknown4F4;                                                // +0x4f4
    float m_unknown4F8[3];                                             // +0x4f8
    float m_unknown504;                                                // +0x504
    float m_unknown508;                                                // +0x508
    float m_unknown50C[3];                                             // +0x50c
    float m_unknown518;                                                // +0x518
    float m_unknown51C;                                                // +0x51c
    float m_unknown520;                                                // +0x520
    float m_unknown524[3];                                             // +0x524
    float m_unknown530;                                                // +0x530
    float m_unknown534;                                                // +0x534
    float m_unknown538[3];                                             // +0x538
    SettingsAngle m_unknown544;                                        // +0x544
    SettingsAngle m_unknown548;                                        // +0x548
    ResourceId m_unknown550;                                           // +0x550
    PixelStorm::Pixy* m_unknown558;                                    // +0x558
    float m_unknown55C;                                                // +0x55c
    float m_unknown560;                                                // +0x560
    float m_unknown564;                                                // +0x564
    float m_unknown568;                                                // +0x568
    float m_unknown56C;                                                // +0x56c
    float m_unknown570;                                                // +0x570
    float m_unknown574;                                                // +0x574
    float m_unknown578;                                                // +0x578
    float m_unknown57C;                                                // +0x57c
    float m_unknown580;                                                // +0x580
    Vec3 m_unknown584;                                                 // +0x584
    Vec3 m_unknown590;                                                 // +0x590
    int m_unknown59C;                                                  // +0x59c
    int m_unknown5A0;                                                  // +0x5a0
    float m_unknown5A4;                                                // +0x5a4
    float m_unknown5A8;                                                // +0x5a8
    float m_unknown5AC;                                                // +0x5ac
    float m_unknown5B0;                                                // +0x5b0
    float m_unknown5B4;                                                // +0x5b4
    float m_unknown5B8;                                                // +0x5b8
    float m_unknown5BC;                                                // +0x5bc
    ResourceId m_controlsId;                                           // +0x5c0
    ObjectHandle<AIControlsManager> m_controls;                        // +0x5c8
    float m_unknown5CC;                                                // +0x5cc
    float m_unknown5D0;                                                // +0x5d0
    PixelStorm::Curve* m_unknown5D4;                                   // +0x5d4
    PixelStorm::Curve* m_unknown5D8;                                   // +0x5d8
    float m_unknown5DC;                                                // +0x5dc
    float m_unknown5E0;                                                // +0x5e0
    PixelStorm::Curve* m_unknown5E4;                                   // +0x5e4
    ResourceId m_unknown5E8;                                           // +0x5e8
    ResourceId m_unknown5F0;                                           // +0x5f0
    ResourceId m_unknown5F8;                                           // +0x5f8
    ResourceId m_unknown600;                                           // +0x600
    float m_unknown608;                                                // +0x608
    float m_unknown60C;                                                // +0x60c
    KindMap m_unknown610;                                              // +0x610
    KindMap m_unknown61C;                                              // +0x61c
    ResourceId m_unknown628;                                           // +0x628
    ResourceId m_unknown630;                                           // +0x630
    Vec3 m_unknown638;                                                 // +0x638
    ResourceId m_unknown648;                                           // +0x648
    KindMap m_unknown650;                                              // +0x650
    int m_unknown65C;                                                  // +0x65c
    float m_unknown660;                                                // +0x660
    float m_unknown664;                                                // +0x664
    float m_unknown668;                                                // +0x668
    float m_unknown66C;                                                // +0x66c
    float m_unknown670;                                                // +0x670
    float m_unknown674;                                                // +0x674
    float m_unknown678;                                                // +0x678
    float m_unknown67C;                                                // +0x67c
    float m_unknown680;                                                // +0x680
    float m_unknown684;                                                // +0x684
    float m_unknown688;                                                // +0x688
    float m_unknown68C;                                                // +0x68c
    float m_unknown690;                                                // +0x690
    float m_unknown694;                                                // +0x694
    float m_unknown698;                                                // +0x698
    float m_unknown69C;                                                // +0x69c
    PixelStorm::Curve* m_unknown6A0;                                   // +0x6a0
    PixelStorm::Curve* m_unknown6A4;                                   // +0x6a4
    float m_unknown6A8;                                                // +0x6a8
    float m_unknown6AC;                                                // +0x6ac
    float m_unknown6B0;                                                // +0x6b0
    float m_unknown6B4;                                                // +0x6b4
    float m_unknown6B8;                                                // +0x6b8
    float m_unknown6BC;                                                // +0x6bc
    float m_unknown6C0;                                                // +0x6c0
    float m_unknown6C4;                                                // +0x6c4
    float m_unknown6C8;                                                // +0x6c8
    float m_unknown6CC;                                                // +0x6cc
    float m_unknown6D0;                                                // +0x6d0
    ResourceId m_unknown6D8;                                           // +0x6d8
    float m_unknown6E0;                                                // +0x6e0
    float m_unknown6E4;                                                // +0x6e4
    ResourceId m_unknown6E8;                                           // +0x6e8
    Vec3 m_unknown6F0;                                                 // +0x6f0
    Quaternion m_unknown700;                                           // +0x700
    Vec3 m_unknown710;                                                 // +0x710
    Quaternion m_unknown720;                                           // +0x720
    float m_unknown730;                                                // +0x730
    float m_unknown734;                                                // +0x734
    float m_unknown738;                                                // +0x738
    bool m_unknown73C;                                                 // +0x73c
    bool m_unknown73D;                                                 // +0x73d
    bool m_unknown73E;                                                 // +0x73e
    bool m_unknown73F;                                                 // +0x73f
    float m_unknown740;                                                // +0x740
    bool m_unknown744;                                                 // +0x744
    bool m_unknown745;                                                 // +0x745
    bool m_unknown746;                                                 // +0x746
    bool m_unknown747;                                                 // +0x747
    float m_unknown748;                                                // +0x748
    float m_unknown74C;                                                // +0x74c
    float m_unknown750;                                                // +0x750
    ValueMap m_animationValues;                                        // +0x754
    ResourceId m_unknown760;                                           // +0x760
    ObjectHandle<BipedSettings768> m_unknown768;                       // +0x768
    float m_unknown76C;                                                // +0x76c
    ResourceId m_unknown770;                                           // +0x770
    ResourceId m_unknown778;                                           // +0x778
    ResourceId m_unknown780;                                           // +0x780
    ResourceId m_unknown788;                                           // +0x788
    ResourceId m_unknown790;                                           // +0x790
    ResourceId m_unknown798;                                           // +0x798
    BipedSettings7A0 m_unknown7A0;                                     // +0x7a0
    float m_unknown7E0;                                                // +0x7e0
    float m_unknown7E4;                                                // +0x7e4
    Array<int> m_unknown7E8;                                           // +0x7e8
    ResourceId m_unknown7F0;                                           // +0x7f0
    Array<int> m_bodyMotions;                                          // +0x7f8
    ResourceId m_unknown800;                                           // +0x800
    ResourceId m_unknown808;                                           // +0x808
    Array<int> m_unknown810;                                           // +0x810
    ResourceId m_unknown818;                                           // +0x818
    Array<ResourceId> m_names;                                         // +0x820
    Array<DisplayString> m_lookNames;                                  // +0x828
    NumberMap m_techs;                                                 // +0x830
    NumberMap m_magics;                                                // +0x83c
    int m_unknown848;                                                  // +0x848  which grid of the AI map is for it
    Array<ResourceId> m_unknown84C;                                    // +0x84c
    Array<ResourceId> m_unknown854;                                    // +0x854
    Array<ResourceId> m_unknown85C;                                    // +0x85c
    Array<float> m_moveSpeeds;                                         // +0x864
    Array<Look> m_looks;                                               // +0x86c
    Array<Array<WeightedResource> > m_unknown874;                      // +0x874
    ResourceId m_unknown880;                                           // +0x880
    ResourceId m_unknown888;                                           // +0x888
    ResourceId m_unknown890;                                           // +0x890
    ResourceId m_unknown898;                                           // +0x898
    Array<int> m_unknown8A0;                                           // +0x8a0
    Array<int> m_unknown8A8;                                           // +0x8a8
    Array<int> m_unknown8B0;                                           // +0x8b0
    Array<int> m_unknown8B8;                                           // +0x8b8
    Array<int> m_unknown8C0;                                           // +0x8c0
    int m_unknown8C8;                                                  // +0x8c8
    int m_unknown8CC;                                                  // +0x8cc
    int m_unknown8D0;                                                  // +0x8d0
    int m_unknown8D4;                                                  // +0x8d4
    int m_unknown8D8;                                                  // +0x8d8
    int m_unknown8DC;                                                  // +0x8dc
    int m_unknown8E0;                                                  // +0x8e0
    int m_unknown8E4;                                                  // +0x8e4
    int m_unknown8E8;                                                  // +0x8e8
    int m_unknown8EC;                                                  // +0x8ec
    int m_unknown8F0;                                                  // +0x8f0
    int m_unknown8F4;                                                  // +0x8f4
    int m_unknown8F8;                                                  // +0x8f8
    int m_unknown8FC;                                                  // +0x8fc
    int m_unknown900;                                                  // +0x900
    int m_unknown904;                                                  // +0x904
    int m_unknown908;                                                  // +0x908
    int m_unknown90C;                                                  // +0x90c
    int m_unknown910;                                                  // +0x910
    int m_unknown914;                                                  // +0x914
    int m_unknown918;                                                  // +0x918
    int m_unknown91C;                                                  // +0x91c
    int m_unknown920;                                                  // +0x920
    int m_unknown924;                                                  // +0x924
    int m_unknown928;                                                  // +0x928
    int m_unknown92C;                                                  // +0x92c
    int m_unknown930;                                                  // +0x930
    int m_unknown934;                                                  // +0x934
    int m_unknown938;                                                  // +0x938
    int m_unknown93C;                                                  // +0x93c
    int m_unknown940;                                                  // +0x940
    int m_unknown944;                                                  // +0x944
    int m_unknown948;                                                  // +0x948
    int m_unknown94C;                                                  // +0x94c
    int m_unknown950;                                                  // +0x950
    int m_unknown954;                                                  // +0x954
    int m_unknown958;                                                  // +0x958
    int m_unknown95C;                                                  // +0x95c
    int m_unknown960;                                                  // +0x960
    int m_unknown964;                                                  // +0x964
    int m_unknown968;                                                  // +0x968
    int m_unknown96C;                                                  // +0x96c
    int m_unknown970;                                                  // +0x970
    int m_unknown974;                                                  // +0x974
    int m_unknown978;                                                  // +0x978
    int m_unknown97C;                                                  // +0x97c
    int m_unknown980;                                                  // +0x980
    int m_unknown984;                                                  // +0x984
    Array<int> m_unknown988;                                           // +0x988
    ResourceId m_unknown990;                                           // +0x990
    BipedReference m_footIk;                                           // +0x998  a Havok::HKFootIKData
    float m_unknown99C[5];                                             // +0x99c
    SharedWString m_unknown9B0[5];                                     // +0x9b0
    bool m_unknown9C4;                                                 // +0x9c4
    bool m_unknown9C5;                                                 // +0x9c5
    bool m_unknown9C6;                                                 // +0x9c6
    bool m_unknown9C7;                                                 // +0x9c7
    bool m_unknown9C8;                                                 // +0x9c8
    bool m_unknown9C9;                                                 // +0x9c9
    bool m_unknown9CA;                                                 // +0x9ca
    bool m_unknown9CB;                                                 // +0x9cb
};
}
