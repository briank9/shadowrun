// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ObjectModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of anything in the game that can be seen and touched: characters, weapons, projectiles, devices.
// The functions are at 0x007f4100-0x007f4f4e in the exe.
// Not here: 0x007f41f0 (the number of a bone name; it does not match yet),
// the empty 0x007f4100, 0x007f4170 (the hash of a SharedString) and small functions that nobody calls (0x007f4650, 0x007f4680).
#include "ObjectModel.h"
#include "ErrorList.h"
#include "SharedString.h"
#include "SrObjects.h"
#include "Stream.h"

namespace sr
{
Adept::EntityModelClassData* ObjectModel::s_class;

static const unsigned short s_versions[] = { 0, 7, 8, 10, 11, 13, 14, 15, 16, 19, 20, 21, 23 };   // 0x00f4dab8

// The names of the bones, joints and marks of all skeletons. More are added while the game runs.
enum { kNumFixedBoneNames = 94, kMaxBoneNames = 128, kNumBoneSlots = 512 };
static int s_numBoneNames = kNumFixedBoneNames;                        // 0x01102b60
static char* s_boneNames[kMaxBoneNames] =                              // 0x01102b68
{
    "j_barrel", "j_bolt", "j_clip", "j_generic_1", "j_generic_2", "j_jaw", "j_l_ankle", "j_l_ankle_above",
    "j_l_elbow", "j_l_femur", "j_l_femur_above", "j_l_fo", "j_l_ha", "j_l_humerous", "j_l_humerous_rest",
    "j_l_humerous_twist", "j_l_tibia", "j_l_tibia_above", "j_l_up", "j_l_wrist", "j_neck", "j_r_ankle",
    "j_r_ankle_above", "j_r_elbow", "j_r_femur", "j_r_femur_above", "j_r_tibia", "j_r_tibia_above", "j_sim",
    "j_stock", "j_torso_4", "j_vel", "j_vel_y", "j_world", "s_eject", "s_fire", "s_gun_lefthand", "s_gun_righthand",
    "j_root", "j_head", "j_hips", "j_l_ball", "j_l_clav", "j_l_eye", "j_l_forearm", "j_l_middle_1", "j_l_middle_2",
    "j_l_pinky_1", "j_l_pinky_2", "j_l_pointer_1", "j_l_pointer_2", "j_l_thumb_1", "j_l_thumb_2", "j_neck_base",
    "j_r_ball", "j_r_clav", "j_r_eye", "j_r_forearm", "j_r_humerous", "j_r_humerous_rest", "j_r_humerous_twist",
    "j_r_middle_1", "j_r_middle_2", "j_r_pinky_1", "j_r_pinky_2", "j_r_pointer_1", "j_r_pointer_2", "j_r_thumb_1",
    "j_r_thumb_2", "j_r_wrist", "j_sim_blendweight_0", "j_sim_blendweight_1", "j_sim_blendweight_2",
    "j_sim_blendweight_3", "j_sim_blendweight_4", "j_torso_1", "j_torso_2", "j_torso_3", "s_autoaim_bottom",
    "s_autoaim_top", "s_bullseye", "s_eyepoint", "s_leftfoot", "s_leftfootlock", "s_lefthand", "s_melee",
    "s_r_handhold_weapon", "s_rightfoot", "s_rightfootlock", "s_righthand", "s_weapon_1", "s_projectile", "j_base",
    "j_torso_5",
};

// Finds the number of a name by its hash.
struct BoneSlot
{
    SharedString m_name;
    int          m_number;
    unsigned     m_hash;                                               // 0: the slot is empty
};
static BoneSlot      s_boneSlots[kNumBoneSlots];                       // 0x01957d08

// Writes what a new object of the kind Object with these settings would read.
// FUNCTION: 007f4110 ?SaveNewEntity@ObjectModel@sr@@UAEXPAVStream@IO@@@Z
void ObjectModel::SaveNewEntity(IO::Stream* stream) { Object::SaveNew(stream, this); }

// FUNCTION: 007f4130 ?GetBoneIndex@ObjectModel@sr@@QBE_NHPAH@Z
bool ObjectModel::GetBoneIndex(int bone, int* index) const
{
    bool isKnown = false;
    int found = m_boneIndices[bone];
    if (found != -2)
    {
        *index = found;
        isKnown = true;
    }
    return isKnown;
}

// FUNCTION: 007f4150 ?SetBoneIndex@ObjectModel@sr@@QAEXHH@Z
void ObjectModel::SetBoneIndex(int bone, int index) { m_boneIndices[bone] = index; }

// Takes back the registration and frees the bone names that were added while the game ran.
// FUNCTION: 007f4180 ?UnregisterClass@ObjectModel@sr@@SAXXZ
void ObjectModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
    for (int i = kNumFixedBoneNames; i < s_numBoneNames; i++)
        delete[] s_boneNames[i];
    for (int i = 0; i < kNumBoneSlots; i++)
    {
        if (s_boneSlots[i].m_hash)
            s_boneSlots[i].m_name = 0;
    }
}

// All bones are unknown at first (-2).
// FUNCTION: 007f43b0 ??0ObjectModel@sr@@QAE@PAVClassData@@@Z
ObjectModel::ObjectModel(ClassData* classData) : Havok::CollidableModel(classData)
{
    m_unknown88 = false;
    m_unknown94 = 0.0f;
    m_unknown89 = false;
    m_unknown98 = 0.0f;
    m_unknown9C = 1.0f;
    m_unknown8A = false;
    m_unknown8B = false;
    m_unknown8D = false;
    m_unknown8E = false;
    m_unknownA0 = 0.0f;
    m_unknownA4 = 0.0f;
    m_unknown8C = false;
    m_unknown8F = false;
    m_unknown90 = false;
    m_unknownA8 = 0.0f;
    m_unknownAC = 0.0f;
    m_unknownE0 = g_noResource;
    m_unknownE8 = g_noResource;
    m_unknownF0 = g_noResource;
    m_unknownF8 = g_noResource;
    m_unknown100 = g_noResource;
    m_unknown108 = g_noResource;
    m_unknown91 = false;
    m_unknown118 = 0.0f;
    m_unknown120 = g_noResource;
    m_unknownB4 = 0;
    m_unknownD0 = -1;
    m_unknownCC = -1;
    m_unknownB8 = -1;
    m_unknownBC = -1;
    m_unknownC0 = -1;
    m_unknownC4 = -1;
    m_unknownC8 = -1;
    m_unknownB0 = -1;
    for (int i = 0; i < 128; i++)
        m_boneIndices[i] = -2;
    m_unknown92 = false;
}

// FUNCTION: 007f45c0 ??1ObjectModel@sr@@UAE@XZ
// FUNCTION: 007f4790 ??_GObjectModel@sr@@UAEPAXI@Z
ObjectModel::~ObjectModel() {}

// FUNCTION: 007f4620 ?Create@ObjectModel@sr@@SAPAVEntityModel@Adept@@W4HandlePool@@@Z
Adept::EntityModel* ObjectModel::Create(HandlePool pool) { return new (pool) ObjectModel(s_class); }

// FUNCTION: 007f4690 ?RegisterClass@ObjectModel@sr@@SAXXZ
void ObjectModel::RegisterClass()
{
    s_class = new Adept::EntityModelClassData(L"sr::Object::Model", Havok::CollidableModel::s_class, kClassGroupShadowrun, 130, 24,
                                              s_versions, Create, Object::s_class);
}

// FUNCTION: 007f47c0 ?Save@ObjectModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ObjectModel::Save(IO::Stream* stream, ErrorList* errors)
{
    Havok::CollidableModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknown89);
        IO::Write(stream, m_unknown98);
        IO::Write(stream, m_unknown108);
        IO::Write(stream, m_unknown8D);
        IO::Write(stream, m_unknown8E);
        IO::Write(stream, m_unknownA4);
        IO::Write(stream, m_unknown8F);
        IO::Write(stream, m_unknown90);
        IO::Write(stream, m_unknownAC);
        IO::Write(stream, m_unknownA0);
        IO::Write(stream, m_unknownE0);
        IO::Write(stream, m_unknown9C);
        IO::Write(stream, m_unknownF8);
        IO::Write(stream, m_unknown100);
        IO::Write(stream, m_unknown88);
        IO::Write(stream, m_unknownA8);
        IO::Write(stream, m_unknown94);
        IO::Write(stream, m_unknownF0);
        int size = m_unknownD4.GetSize();
        IO::Write(stream, size);
        for (int i = 0; i < size; i++)
        {
            ResourceId id = m_unknownD4[i];
            IO::Write(stream, id);
        }
        IO::Write(stream, m_unknown8A);
        IO::Write(stream, m_unknown8B);
        IO::Write(stream, m_unknown91);
        IO::Write(stream, m_unknown118);
        IO::Write(stream, m_unknown120);
        IO::Write(stream, m_unknownE8);
        IO::Write(stream, m_unknown110);
        IO::Write(stream, m_unknownB4);
        IO::Write(stream, m_unknownD0);
        IO::Write(stream, m_unknownCC);
        IO::Write(stream, m_unknownB8);
        IO::Write(stream, m_unknownBC);
        IO::Write(stream, m_unknownC0);
        IO::Write(stream, m_unknownC4);
        IO::Write(stream, m_unknownC8);
        IO::Write(stream, m_unknownB0);
        IO::Write(stream, m_unknown128);
        IO::Write(stream, m_unknown92);
        IO::Write(stream, m_unknown8C);
    }
}

// Reads the settings. Much was added over time, so many values are read from a certain version on.
// FUNCTION: 007f4ae0 ?Load@ObjectModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ObjectModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    int size;
    Havok::CollidableModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknown89);
        IO::Read(stream, m_unknown98);
        IO::Read(stream, m_unknown108);
        IO::Read(stream, m_unknown8D);
        IO::Read(stream, m_unknown8E);
        IO::Read(stream, m_unknownA4);
        IO::Read(stream, m_unknown8F);
        IO::Read(stream, m_unknown90);
        IO::Read(stream, m_unknownAC);
        IO::Read(stream, m_unknownA0);
        IO::Read(stream, m_unknownE0);
        IO::Read(stream, m_unknown9C);
        IO::Read(stream, m_unknownF8);
        IO::Read(stream, m_unknown100);
        IO::Read(stream, m_unknown88);
        IO::Read(stream, m_unknownA8);
        IO::Read(stream, m_unknown94);
        IO::Read(stream, m_unknownF0);
        IO::Read(stream, size);
        m_unknownD4.Resize(size);
        for (int i = 0; i < size; i++)
        {
            ResourceId id;
            IO::Read(stream, id);
            m_unknownD4[i] = id;
        }
        IO::Read(stream, m_unknown8A);
        if (key.IsFromVersion(20))
            IO::Read(stream, m_unknown8B);
        IO::Read(stream, m_unknown91);
        IO::Read(stream, m_unknown118);
        IO::Read(stream, m_unknown120);
        IO::Read(stream, m_unknownE8);
        if (key.IsFromVersion(13))
            IO::Read(stream, m_unknown110);
        if (key.IsFromVersion(14))
        {
            IO::Read(stream, m_unknownB4);
            IO::Read(stream, m_unknownD0);
            IO::Read(stream, m_unknownCC);
            IO::Read(stream, m_unknownB8);
            IO::Read(stream, m_unknownBC);
            IO::Read(stream, m_unknownC0);
        }
        if (key.IsFromVersion(15))
        {
            IO::Read(stream, m_unknownC4);
            IO::Read(stream, m_unknownC8);
        }
        if (key.IsFromVersion(21))
            IO::Read(stream, m_unknownB0);
        if (key.IsFromVersion(16))
            IO::Read(stream, m_unknown128);
        if (key.IsFromVersion(19))
            IO::Read(stream, m_unknown92);
        if (key.IsFromVersion(23))
            IO::Read(stream, m_unknown8C);
    }
}
}
