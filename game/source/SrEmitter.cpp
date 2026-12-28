// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrEmitter.cpp - the name is ours, the exe does not give the original one away.
// Plays an effect at a place in the level again and again. EmitterPlacement is what the file of the level holds for it.
// The functions are at 0x007f6ed0-0x007f753c in the exe.
// Not here: the empty 0x007f6ef0.
#include "SrEmitter.h"
#include "EmitterPlacement.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "NamedObjects.h"
#include "OrderFormSrEvent.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* srEmitter::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f4defc

// FUNCTION: 007f6ed0 ?UnregisterClass@srEmitter@sr@@SAXXZ
void srEmitter::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007f6f00 ?Load@srEmitter@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srEmitter::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Node::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 007f6f30 ?Save@srEmitter@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srEmitter::Save(IO::Stream* stream, ErrorList* errors) { Node::Save(stream, errors); }

// Takes over what the file of the level says about the emitter.
// FUNCTION: 007f6f40 ?SetPlacement@srEmitter@sr@@QAEXPAVEmitterPlacement@2@@Z
void srEmitter::SetPlacement(EmitterPlacement* placement)
{
    m_nextTime = g_gameClock->GetExactTime();
    m_isActive = placement->IsActive();
    m_name = *placement->GetName();
    m_position = placement->GetPosition();
    m_angles = placement->GetAngles();
    m_pause = placement->GetPause();
    m_effect = placement->GetEffect();
    m_playsOnce = placement->PlaysOnce();
    g_namedObjects->Add((Adept::Receiver*)(Node*)this);
}

// Starts the effect at its place, unless it is still running or waits for its files.
// FUNCTION: 007f7000 ?StartEffect@srEmitter@sr@@QAEXXZ
void srEmitter::StartEffect()
{
    if (!m_reference.GetHandle().LookUp() && !m_reference.IsWaiting())
    {
        m_hasPlayed = true;
        MaterialId material;
        if (m_effect == g_noResource)
            return;
        Matrix4x3 place;
        ((Matrix3x3&)place).SetFromAngles(m_angles);
        place.position = m_position;
        OrderFormsrEvent* order = new OrderFormsrEvent(m_effect, material, (HandlePool)3, 0, &place, &m_reference, 0, CreateSrEvent);
        order->Submit();
    }
}

// Ends the effect and picks the time for the next start.
// FUNCTION: 007f7130 ?StopEffect@srEmitter@sr@@QAEXXZ
void srEmitter::StopEffect()
{
    double now = g_gameClock->GetExactTime();
    m_nextTime = RandomBetween(m_pause) + now;
    m_reference.Stop(false);
}

// FUNCTION: 007f71c0 ??1srEmitter@sr@@UAE@XZ
// FUNCTION: 007f73a0 ??_GsrEmitter@sr@@UAEPAXI@Z
srEmitter::~srEmitter() { m_reference.Stop(true); }

// FUNCTION: 007f7290 ?GetName@srEmitter@sr@@UAEPBVSharedWString@@XZ
const SharedWString* srEmitter::GetName() { return &m_name; }

// Mission scripts switch emitters on and off.
// FUNCTION: 007f72a0 ?SetActive@srEmitter@sr@@QAEX_N@Z
void srEmitter::SetActive(bool isActive)
{
    if (m_isActive != isActive)
    {
        m_isActive = isActive;
        m_hasPlayed = false;
        if (isActive)
        {
            double now = g_gameClock->GetExactTime();
            m_nextTime = now + RandomBetween(m_pause);
        }
        else
        {
            StopEffect();
        }
    }
}

// Is called with each frame. Starts the effect when it is over and again when the pause has passed; one that plays only once is
// switched off instead.
// FUNCTION: 007f72f0 ?Update@srEmitter@sr@@QAEXXZ
void srEmitter::Update()
{
    if (m_isActive && !m_reference.IsWaiting())
    {
        if (!m_reference.Get())
        {
            if (m_playsOnce && m_hasPlayed)
                SetActive(false);
            else
                StartEffect();
        }
        else if (g_gameClock->GetExactTime() >= m_nextTime)
        {
            StartEffect();
        }
    }
}

// FUNCTION: 007f7350 ??0srEmitter@sr@@QAE@PAVClassData@@@Z
srEmitter::srEmitter(ClassData* classData) : Node(classData)
{
    m_playsOnce = false;
    m_hasPlayed = false;
    m_nextTime = 0.0;
}

// FUNCTION: 007f73d0 ?Create@srEmitter@sr@@SAPAV12@W4HandlePool@@@Z
srEmitter* srEmitter::Create(HandlePool pool) { return new (pool) srEmitter(s_class); }

// FUNCTION: 007f7440 ?RegisterClass@srEmitter@sr@@SAXXZ
void srEmitter::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srEmitter", Node::s_class, kClassGroupShadowrun, 219, 0, s_versions,
                                (NodeClassData::CreateFunction)Create);
}
}
