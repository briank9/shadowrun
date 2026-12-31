// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FeedbackTemplates.cpp - the name is ours, the exe does not give the original one away.
// What a player feels of a hit or an explosion, as it comes from files. The functions are at 0x006be210-0x006bf50a in the exe.
// Not here: the empty 0x006be310, 0x006be4c0, 0x006be5f0, 0x006be620 and 0x006be660.
// CHECKED ELSEWHERE: 0049f710 (cl does not write them here)
#include "FeedbackTemplates.h"
#include "ErrorList.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* RumbleTemplate::s_class;
NodeClassData* ScreenShakeTemplate::s_class;
NodeClassData* StickMoveTemplate::s_class;
NodeClassData* CameraSpringTemplate::s_class;
NodeClassData* DirectionalHitTemplate::s_class;

static const unsigned short s_rumbleVersions[] = { 0 };                // 0x00f3f9e0
static const unsigned short s_shakeVersions[] = { 0, 1 };              // 0x00f3f9e4
static const unsigned short s_stickVersions[] = { 0 };                 // 0x00f3f9e8
static const unsigned short s_springVersions[] = { 0 };                // 0x00f3f9ec
static const unsigned short s_hitVersions[] = { 0, 1, 2 };             // 0x00f3f9f0

// FUNCTION: 006be210 ?UnregisterClass@RumbleTemplate@PixelStorm@@SAXXZ
void RumbleTemplate::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates empty settings for the rumbling of the controller.
// FUNCTION: 006be230 ??0RumbleTemplate@PixelStorm@@QAE@PAVClassData@@@Z
RumbleTemplate::RumbleTemplate(ClassData* classData) : IO::Cachable(classData), m_first(0), m_second(0) {}

// FUNCTION: 006be260 ?Create@RumbleTemplate@PixelStorm@@SAPAXW4HandlePool@@@Z
void* RumbleTemplate::Create(HandlePool pool) { return new (pool) RumbleTemplate(s_class); }

// FUNCTION: 006be2a0 ??1RumbleTemplate@PixelStorm@@UAE@XZ
// FUNCTION: 006be6c0 ??_GRumbleTemplate@PixelStorm@@UAEPAXI@Z
RumbleTemplate::~RumbleTemplate()
{
    m_first->Release();
    m_second->Release();
}

// FUNCTION: 006be6f0 ?Load@RumbleTemplate@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void RumbleTemplate::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_first = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    m_second = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
}

// FUNCTION: 006be750 ?Save@RumbleTemplate@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void RumbleTemplate::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    if (errors->HasErrors())
        return;
    m_first->SaveWithLength(stream, errors);
    m_second->SaveWithLength(stream, errors);
}

// FUNCTION: 006beb90 ?RegisterClass@RumbleTemplate@PixelStorm@@SAXXZ
void RumbleTemplate::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::RumbleTemplate", IO::Cachable::s_class, kClassGroupPixelStorm, 105, 0, s_rumbleVersions, Create);
}

// FUNCTION: 006be320 ?UnregisterClass@ScreenShakeTemplate@PixelStorm@@SAXXZ
void ScreenShakeTemplate::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates empty settings for the shaking of the camera.
// FUNCTION: 006be340 ??0ScreenShakeTemplate@PixelStorm@@QAE@PAVClassData@@@Z
ScreenShakeTemplate::ScreenShakeTemplate(ClassData* classData) : IO::Cachable(classData), m_moveX(0), m_moveY(0), m_moveZ(0), m_turnX(0), m_turnY(0), m_turnZ(0), m_moveFrequencyX(0), m_moveFrequencyY(0), m_moveFrequencyZ(0), m_turnFrequencyX(0), m_turnFrequencyY(0), m_turnFrequencyZ(0) {}

// FUNCTION: 006be380 ?Create@ScreenShakeTemplate@PixelStorm@@SAPAXW4HandlePool@@@Z
void* ScreenShakeTemplate::Create(HandlePool pool) { return new (pool) ScreenShakeTemplate(s_class); }

// FUNCTION: 006be3e0 ??1ScreenShakeTemplate@PixelStorm@@UAE@XZ
// FUNCTION: 006be7a0 ??_GScreenShakeTemplate@PixelStorm@@UAEPAXI@Z
ScreenShakeTemplate::~ScreenShakeTemplate()
{
    m_moveX->Release();
    m_moveY->Release();
    m_moveZ->Release();
    m_turnX->Release();
    m_turnY->Release();
    m_turnZ->Release();
    m_moveFrequencyX->Release();
    // ORIGINAL BUG: only this one is looked at, though each of the twelve can be missing.
    if (m_moveFrequencyY)
    {
        m_moveFrequencyY->Release();
        m_moveFrequencyZ->Release();
        m_turnFrequencyX->Release();
        m_turnFrequencyY->Release();
        m_turnFrequencyZ->Release();
    }
}

// FUNCTION: 006be7d0 ?Load@ScreenShakeTemplate@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ScreenShakeTemplate::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_moveX = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    m_moveY = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    m_moveZ = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    m_turnX = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    m_turnY = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    m_turnZ = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    m_moveFrequencyX = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    m_moveFrequencyY = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    m_moveFrequencyZ = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    m_turnFrequencyX = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    m_turnFrequencyY = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    m_turnFrequencyZ = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
}

// FUNCTION: 006be8e0 ?Save@ScreenShakeTemplate@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ScreenShakeTemplate::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    if (errors->HasErrors())
        return;
    m_moveX->SaveWithLength(stream, errors);
    m_moveY->SaveWithLength(stream, errors);
    m_moveZ->SaveWithLength(stream, errors);
    m_turnX->SaveWithLength(stream, errors);
    m_turnY->SaveWithLength(stream, errors);
    m_turnZ->SaveWithLength(stream, errors);
    m_moveFrequencyX->SaveWithLength(stream, errors);
    m_moveFrequencyY->SaveWithLength(stream, errors);
    m_moveFrequencyZ->SaveWithLength(stream, errors);
    m_turnFrequencyX->SaveWithLength(stream, errors);
    m_turnFrequencyY->SaveWithLength(stream, errors);
    m_turnFrequencyZ->SaveWithLength(stream, errors);
}

// FUNCTION: 006bec90 ?RegisterClass@ScreenShakeTemplate@PixelStorm@@SAXXZ
void ScreenShakeTemplate::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::ScreenShakeTemplate", IO::Cachable::s_class, kClassGroupPixelStorm, 107, 1, s_shakeVersions, Create);
}

// FUNCTION: 006be4d0 ?UnregisterClass@StickMoveTemplate@PixelStorm@@SAXXZ
void StickMoveTemplate::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates empty settings for the added movements of the sticks.
// FUNCTION: 006be4f0 ??0StickMoveTemplate@PixelStorm@@QAE@PAVClassData@@@Z
StickMoveTemplate::StickMoveTemplate(ClassData* classData) : IO::Cachable(classData), m_moveX(0), m_moveY(0), m_lookX(0), m_lookY(0) {}

// FUNCTION: 006be520 ?Create@StickMoveTemplate@PixelStorm@@SAPAXW4HandlePool@@@Z
void* StickMoveTemplate::Create(HandlePool pool) { return new (pool) StickMoveTemplate(s_class); }

// FUNCTION: 006be570 ??1StickMoveTemplate@PixelStorm@@UAE@XZ
// FUNCTION: 006be990 ??_GStickMoveTemplate@PixelStorm@@UAEPAXI@Z
StickMoveTemplate::~StickMoveTemplate()
{
    m_moveX->Release();
    m_moveY->Release();
    m_lookX->Release();
    m_lookY->Release();
}

// FUNCTION: 006be9c0 ?Load@StickMoveTemplate@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void StickMoveTemplate::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_moveX = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    m_moveY = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    m_lookX = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    m_lookY = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
}

// FUNCTION: 006bea40 ?Save@StickMoveTemplate@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void StickMoveTemplate::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    if (errors->HasErrors())
        return;
    m_moveX->SaveWithLength(stream, errors);
    m_moveY->SaveWithLength(stream, errors);
    m_lookX->SaveWithLength(stream, errors);
    m_lookY->SaveWithLength(stream, errors);
}

// FUNCTION: 006bed90 ?RegisterClass@StickMoveTemplate@PixelStorm@@SAXXZ
void StickMoveTemplate::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::StickMoveTemplate", IO::Cachable::s_class, kClassGroupPixelStorm, 106, 0, s_stickVersions, Create);
}

// FUNCTION: 006be600 ?UnregisterClass@CameraSpringTemplate@PixelStorm@@SAXXZ
void CameraSpringTemplate::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates empty settings for the swinging of the camera.
// FUNCTION: 006bee90 ??0CameraSpringTemplate@PixelStorm@@QAE@PAVClassData@@@Z
CameraSpringTemplate::CameraSpringTemplate(ClassData* classData) : Node(classData) {}

// FUNCTION: 006beec0 ?Load@CameraSpringTemplate@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void CameraSpringTemplate::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_place = (Anim::FollowPoint*)CreateFromStream(stream, errors, (HandlePool)4, Anim::FollowPoint::s_class);
    m_rotation = (Anim::FollowRotation*)CreateFromStream(stream, errors, (HandlePool)4, Anim::FollowRotation::s_class);
}

// FUNCTION: 006bef50 ?Save@CameraSpringTemplate@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void CameraSpringTemplate::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    Anim::FollowPoint* place = m_place.Get();
    Anim::FollowRotation* rotation = m_rotation.Get();
    if (place)
        place->SaveWithLength(stream, errors);
    if (rotation)
        rotation->SaveWithLength(stream, errors);
}

// FUNCTION: 006befa0 ?Create@CameraSpringTemplate@PixelStorm@@SAPAXW4HandlePool@@@Z
void* CameraSpringTemplate::Create(HandlePool pool) { return new (pool) CameraSpringTemplate(s_class); }

// FUNCTION: 006befe0 ??1CameraSpringTemplate@PixelStorm@@UAE@XZ
// FUNCTION: 006bf3e0 ??_GCameraSpringTemplate@PixelStorm@@UAEPAXI@Z
CameraSpringTemplate::~CameraSpringTemplate()
{
    m_place.LookUp()->Release();
    m_rotation.LookUp()->Release();
}

// FUNCTION: 006bf2e0 ?RegisterClass@CameraSpringTemplate@PixelStorm@@SAXXZ
void CameraSpringTemplate::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::CameraSpringTemplate", Node::s_class, kClassGroupPixelStorm, 109, 0, s_springVersions, Create);
}

// FUNCTION: 006be630 ?UnregisterClass@DirectionalHitTemplate@PixelStorm@@SAXXZ
void DirectionalHitTemplate::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Starts with red.
// FUNCTION: 006bf0c0 ??0DirectionalHitTemplate@PixelStorm@@QAE@PAVClassData@@@Z
DirectionalHitTemplate::DirectionalHitTemplate(ClassData* classData) : IO::Cachable(classData)
{
    m_color = Vec4::Red();
    m_unknown50 = 1.0f;
    m_distance = 1.2f;
    m_hudColor = Vec4::SecondRed();
}

// FUNCTION: 006be650 ??1DirectionalHitTemplate@PixelStorm@@UAE@XZ
// FUNCTION: 006beaa0 ??_GDirectionalHitTemplate@PixelStorm@@UAEPAXI@Z
DirectionalHitTemplate::~DirectionalHitTemplate() {}

// FUNCTION: 006bf1c0 ?Load@DirectionalHitTemplate@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void DirectionalHitTemplate::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_color, sizeof(m_color));
    stream->ReadBytes(&m_unknown50, 4);
    stream->ReadBytes(&m_distance, 4);
    if (key.IsFromVersion(2))
        stream->ReadBytes(&m_hudColor, sizeof(m_hudColor));
}

// FUNCTION: 006bf250 ?Save@DirectionalHitTemplate@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void DirectionalHitTemplate::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_color, sizeof(m_color));
    stream->WriteBytes(&m_unknown50, 4);
    stream->WriteBytes(&m_distance, 4);
    stream->WriteBytes(&m_hudColor, sizeof(m_hudColor));
}

// FUNCTION: 006bf2b0 ?Create@DirectionalHitTemplate@PixelStorm@@SAPAXW4HandlePool@@@Z
void* DirectionalHitTemplate::Create(HandlePool pool) { return new (pool) DirectionalHitTemplate(s_class); }

// FUNCTION: 006bf410 ?RegisterClass@DirectionalHitTemplate@PixelStorm@@SAXXZ
void DirectionalHitTemplate::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::DirectionalHitTemplate", IO::Cachable::s_class, kClassGroupPixelStorm, 114, 2, s_hitVersions, Create);
}
}
// The color red.
// INLINE: 006be670 ?Red@Vec4@@SAABU1@XZ
// INLINE: 006beaf0 ??4?$ObjectHandle@VFollowPoint@Anim@@@@QAEAAV0@PBVFollowPoint@Anim@@@Z
// INLINE: 006beb20 ??4?$ObjectHandle@VFollowRotation@Anim@@@@QAEAAV0@PBVFollowRotation@Anim@@@Z
// The color red once more; the exe has it twice.
// INLINE: 006beb40 ?SecondRed@Vec4@@SAABU1@XZ
