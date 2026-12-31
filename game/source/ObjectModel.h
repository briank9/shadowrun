// The settings of anything in the game that can be seen and touched: characters, weapons, projectiles, devices.
#pragma once

#include "CollidableModel.h"

namespace sr
{
class BipedGlue;
class Object;

// The game registers it under the name sr::Object::Model.
class ObjectModel : public Havok::CollidableModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::EntityModel* Create(HandlePool pool);

    ObjectModel(ClassData* classData);
    virtual ~ObjectModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);

    // Which bone of the skeleton has the given name number. False when that is not known.
    bool GetBoneIndex(int bone, int* index) const;
    void SetBoneIndex(int bone, int index);

    static Adept::EntityModelClassData* s_class;                       // 0x01957ce0

    // The object goes away after a time.
    bool IsKilledLater() const { return m_unknown88; }
    float GetTimeToLive() const { return m_unknown94; }
    // The health below which a character dies.
    const float& GetLowestHealth() const { return m_unknownA4; }
    // Without it the character gets no light of his own (srLightManager::UpdateProbeLight).
    bool IsUnknown91() const { return m_unknown91; }
    bool IsUnknown8D() const { return m_unknown8D; }

protected:
    friend class Biped;
    friend class BipedGlue;
    friend class Object;
    friend class srAIEntity;
    friend class ObjectDamageUpdate;
    friend class ObjectManager;
    friend class Projectile;
    friend class SimpleObjectDamageUpdate;

    bool m_unknown88;                                                  // +0x88
    bool m_unknown89;                                                  // +0x89
    bool m_unknown8A;                                                  // +0x8a
    bool m_unknown8B;                                                  // +0x8b
    bool m_unknown8C;                                                  // +0x8c
    bool m_unknown8D;                                                  // +0x8d
    bool m_unknown8E;                                                  // +0x8e
    bool m_unknown8F;                                                  // +0x8f
    bool m_unknown90;                                                  // +0x90
    bool m_unknown91;                                                  // +0x91
    bool m_unknown92;                                                  // +0x92
    float m_unknown94;                                                 // +0x94
    float m_unknown98;                                                 // +0x98
    float m_unknown9C;                                                 // +0x9c
    float m_unknownA0;                                                 // +0xa0
    float m_unknownA4;                                                 // +0xa4
    float m_unknownA8;                                                 // +0xa8
    float m_unknownAC;                                                 // +0xac
    int m_unknownB0;                                                   // +0xb0
    int m_unknownB4;                                                   // +0xb4
    int m_unknownB8;                                                   // +0xb8
    int m_unknownBC;                                                   // +0xbc
    int m_unknownC0;                                                   // +0xc0
    int m_unknownC4;                                                   // +0xc4
    int m_unknownC8;                                                   // +0xc8
    int m_unknownCC;                                                   // +0xcc
    int m_unknownD0;                                                   // +0xd0
    Array<ResourceId> m_unknownD4;                                     // +0xd4
    ResourceId m_unknownE0;                                            // +0xe0
    ResourceId m_unknownE8;                                            // +0xe8
    ResourceId m_unknownF0;                                            // +0xf0
    ResourceId m_unknownF8;                                            // +0xf8
    ResourceId m_unknown100;                                           // +0x100
    ResourceId m_unknown108;                                           // +0x108
    Array<ResourceId> m_unknown110;                                    // +0x110
    float m_unknown118;                                                // +0x118
    ResourceId m_unknown120;                                           // +0x120
    Array<int> m_unknown128;                                           // +0x128
    int m_unknown130;                                                  // +0x130
    int m_boneIndices[128];                                            // +0x134  by name number: the bone of the skeleton, -2: not known
};

// 0x007f41f0  the number of the name, -1 for one that is not in the list
int GetBoneNumber(const SharedString& name);

// The names that the bone numbers stand for: 94 fixed ones, the others come from the files.
extern char* g_boneNames[];                                            // 0x01102b68
}
