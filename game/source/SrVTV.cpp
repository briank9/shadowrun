// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrVTV.cpp - the name is ours, the exe gives only the name of the class away.
// The flying vehicle. It is not finished in the exe. The functions are at 0x007f9760-0x007f9ec0.
#include "SrVTV.h"
#include "AdeptEntityManager.h"
#include "GameMath.h"
#include "Motion.h"
#include "SrClassGroup.h"
#include "VTVModel.h"
#include <float.h>
#include <math.h>

namespace sr
{
Adept::EntityClassData* VTV::s_class;
static const unsigned short s_versions[] = { 0 };                      // 0x00f4e240

// FUNCTION: 007f9760 ?UnregisterClass@VTV@sr@@SAXXZ
void VTV::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007f9790 ??0VTV@sr@@QAE@PAVClassData@@@Z
VTV::VTV(ClassData* classData) : Object(classData) {}

// FUNCTION: 007f97b0 ??1VTV@sr@@UAE@XZ
// FUNCTION: 007f9940 ??_GVTV@sr@@UAEPAXI@Z
VTV::~VTV() {}

// FUNCTION: 007f97c0 ?SaveNew@VTV@sr@@SAXPAVStream@IO@@PBVEntityModel@Adept@@@Z
void VTV::SaveNew(IO::Stream* stream, const Adept::EntityModel* model) { Object::SaveNew(stream, model); }

// FUNCTION: 007f98c0 ?Create@VTV@sr@@SAPAVEntity@Adept@@W4HandlePool@@@Z
Adept::Entity* VTV::Create(HandlePool pool) { return new (pool) VTV(s_class); }

// FUNCTION: 007f9900 ?CreateAt@VTV@sr@@SAPAVEntity@Adept@@UHandleIndex@@@Z
Adept::Entity* VTV::CreateAt(HandleIndex index) { return new (index) VTV(s_class); }

// FUNCTION: 007f9970 ?Load@VTV@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void VTV::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Object::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 007f99a0 ?Save@VTV@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void VTV::Save(IO::Stream* stream, ErrorList* errors) { Object::Save(stream, errors); }

// Works out how the vehicle turns, climbs, sinks and leans, within the limits of its settings.
// ORIGINAL BUG: the result stays in a local copy, so the vehicle does not move by it.
// FUNCTION: 007f99b0 ?Vf2C@VTV@sr@@UAEXH@Z
void VTV::Vf2C(int unknown)
{
    Object::Vf2C(unknown);
    const Adept::EntityStep* step = (const Adept::EntityStep*)unknown;
    const VTVModel* model = (const VTVModel*)step->m_model;
    Motion motion(g_noMotion);
    Angles lean(Angles::Zero());
    Vec3 acceleration(Vec3::Zero());

    float height;
    if (m_rise == 0.0f)
    {
        float down = -m_sink;
        height = (1.0f - down) * model->m_unknown3A4 + down;
    }
    else
        height = (1.0f - m_rise) * model->m_unknown3A4;

    // The rest of the power is there for flying to the side.
    float x = m_forward[0] + m_forward[1];
    float y = m_side[0] + m_side[1];
    float radius = sqrtf(1.0f - height * height);
    float squareY = y * y;
    float limit = radius * radius;
    float square = x * x + squareY;
    if (square > limit && squareY > limit)
    {
        if (y < -radius)
            y = -radius;
        else if (y > radius)
            y = radius;
    }

    acceleration.x += model->m_unknown378.x * y;
    float push = model->m_unknown3D0 * -y;
    lean.roll -= push;
    float maxRoll = step->m_time * model->m_unknown394;
    if (lean.roll > maxRoll)
        motion.m_angular.z += model->m_unknown394;
    else if (lean.roll < -maxRoll)
        motion.m_angular.z -= model->m_unknown394;
    else
        motion.m_angular.z += lean.roll / step->m_time;

    float speed = fabsf(motion.m_linear.z);
    if (model->m_unknown3CC * speed > fabsf(acceleration.x))
        motion.m_angular.y = acceleration.x / speed;
    else
        motion.m_angular.y = 0.0f;
    float side = m_turn[0] + m_turn[1];
    if (side > 0.0f)
        motion.m_angular.y = (1.0f - side) * motion.m_angular.y + model->m_unknown3C8 * side;
    else if (side < 0.0f)
    {
        float other = -side;
        motion.m_angular.y = (1.0f - other) * motion.m_angular.y - model->m_unknown3C8 * other;
    }

    for (int i = 0; i < model->m_unknown3D8; ++i)
    {
        Timer& timer = m_timers[i];
        if (timer.m_time > -FLT_MAX)
        {
            if (timer.m_time <= 0.0f)
            {
                --timer.m_count;
                timer.m_time = -FLT_MAX;
            }
            timer.m_time -= step->m_time;
        }
    }
}

// FUNCTION: 007f9dc0 ?RegisterClass@VTV@sr@@SAXXZ
void VTV::RegisterClass()
{
    s_class = new Adept::EntityClassData(L"sr::VTV", Object::s_class, kClassGroupShadowrun, 97, 5, s_versions, 0, 0, Create, CreateAt);
}
}
