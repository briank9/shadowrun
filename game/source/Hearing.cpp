// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Hearing.cpp - the name is ours, the exe does not give the original one away.
// The tech for hearing others who move, from farther away and through walls.
// The functions are at 0x0086f140-0x0086f7b9 in the exe.
#include "BipedModel.h"
#include "ClassData.h"
#include "HearingModel.h"
#include "NamedObjectIterator.h"
#include "SrBiped.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "Hearing.h"

namespace sr
{
Adept::ComponentClassData* Hearing::s_class;

static float GetDot(const Vec3& a, const Vec3& b) { return a.y * b.y + a.x * b.x + a.z * b.z; }
static Vec3 GetLocal(const Matrix4x3& place, const Vec3& v) { return Vec3(GetDot(place.x, v), GetDot(place.y, v), GetDot(place.z, v)); }

static const unsigned short s_versions[] = { 0 };   // 0x00f57bf8

// FUNCTION: 0086f140 ?UnregisterClass@Hearing@sr@@SAXXZ
void Hearing::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0086f160 ??0Hearing@sr@@QAE@PAVClassData@@@Z
Hearing::Hearing(ClassData* classData) : Tech(classData) { m_unknown48 = false; }

// FUNCTION: 0086f180 ?Create@Hearing@sr@@SAPAXW4HandlePool@@@Z
void* Hearing::Create(HandlePool pool) { return new (pool) Hearing(s_class); }

// FUNCTION: 0086f1c0 ??1Hearing@sr@@UAE@XZ
// FUNCTION: 0086f210 ??_GHearing@sr@@UAEPAXI@Z
Hearing::~Hearing() {}

// FUNCTION: 0086f240 ?Load@Hearing@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Hearing::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Tech::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 0086f270 ?Save@Hearing@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Hearing::Save(IO::Stream* stream, ErrorList* errors) { Tech::Save(stream, errors); }

// FUNCTION: 0086f2d0 ?RegisterClass@Hearing@sr@@SAXXZ
void Hearing::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Hearing", Tech::s_class, kClassGroupShadowrun, 147, 0, s_versions, 0, 0,
                                           Create);
}

// What was to be done with the enemies is missing in the exe: the last test has no effect.
// FUNCTION: 0086f3d0 ?Update@Hearing@sr@@UAEXM@Z
void Hearing::Update(float deltaTime)
{
    Tech::Update(deltaTime);
    HearingModel* model = ((const NodeReference<HearingModel>&)m_model).Get();
    Biped* owner = (Biped*)m_owner.LookUp();
    if (!owner->IsControlledHere() || owner->IsDead(owner->GetBipedModel()))
        return;
    NamedObjectIterator i;
    for (i.Start(g_namedObjects); !i.IsAtEnd(); ++i)
    {
        Biped* biped = (Biped*)i.GetObject().LookUp();
        if (biped && biped->IsA(Biped::s_class) && biped != owner)
        {
            BipedModel* bipedModel = biped->GetBipedModel();
            Vec3 velocity = biped->Vf46();
            if (!biped->GetUnknown9C9(bipedModel) && !biped->IsDead(bipedModel) && !velocity.IsNear(Vec3::Zero(), Vec3::Epsilon()))
            {
                Adept::RootJointElement* element = owner->GetElement();
                const Vec3& position = biped->GetElement()->GetWorldPlace().position;
                double radius = model->m_radius;
                Vec3 offset;
                offset.x = position.x - element->GetWorldPlace().position.x;
                offset.y = position.y - element->GetWorldPlace().position.y;
                offset.z = position.z - element->GetWorldPlace().position.z;
                if (offset.LengthSquared() < (float)(radius * radius))
                {
                    Angles direction(GetLocal(element->GetWorldPlace(), offset));
                    if (!owner->GetTeam().IsEnemy(biped->GetTeam()))
                        owner->GetTeam().IsAlly(biped->GetTeam());
                }
            }
        }
    }
}
}
