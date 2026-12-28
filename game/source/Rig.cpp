// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Rig.cpp - the name comes from the class name FasaAnim::Rig.
// A skeleton and the pose memory of the threads. The functions are at 0x0047c340-0x0047ce57 in the exe.
#include "Rig.h"
#include "ErrorList.h"
#include "NodeLite.h"
#include "NodeReference.h"
#include "Stream.h"

extern "C" __declspec(dllimport) unsigned long __stdcall TlsAlloc();
extern "C" __declspec(dllimport) int __stdcall TlsFree(unsigned long slot);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long slot);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long slot, void* value);

namespace FasaAnim
{
NodeClassData* Rig::s_class;
unsigned long  g_poseMemorySlot;                                       // 0x01268e38

static const unsigned short s_versions[] = { 0 };                      // 0x00f1b9a0

// The four poses that a thread needs for mixing. All have room for the largest skeleton.
// FUNCTION: 00403020 ??0PoseMemory@FasaAnim@@QAE@XZ
PoseMemory::PoseMemory()
{
    m_poses[0] = (ChannelData*)ChannelData::Create((HandlePool)4);
    m_poses[0]->Allocate(179, 179, 20, 139, 139);
    m_poses[1] = (ChannelData*)ChannelData::Create((HandlePool)4);
    m_poses[1]->Allocate(179, 179, 20, 139, 139);
    m_poses[2] = (ChannelData*)ChannelData::Create((HandlePool)4);
    m_poses[2]->Allocate(179, 179, 20, 139, 139);
    m_poses[3] = (ChannelData*)ChannelData::Create((HandlePool)4);
    m_poses[3]->Allocate(179, 179, 20, 139, 139);
}

inline Rig::Rig(ClassData* classData) : IO::Cachable(classData), m_restPose(0), m_neutralPose(0) {}

// FUNCTION: 0047c340 ??1Rig@FasaAnim@@UAE@XZ
// FUNCTION: 0047c840 ??_GRig@FasaAnim@@UAEPAXI@Z
Rig::~Rig()
{
    if (m_restPose)
        m_restPose->Release();
    if (m_neutralPose)
        m_neutralPose->Release();
}

// Creates the two poses of a rig: a copy of the given one and an empty one of the same size.
// FUNCTION: 0047c3c0 ?SetRestPose@Rig@FasaAnim@@QAEXABVChannelData@2@@Z
void Rig::SetRestPose(const ChannelData& pose)
{
    m_restPose = (ChannelData*)ChannelData::Create((HandlePool)4);
    m_restPose->Assign(pose);
    m_neutralPose = (ChannelData*)ChannelData::Create((HandlePool)4);
    m_neutralPose->AllocateLike(*m_restPose);
}

// FUNCTION: 0047c800 ?Create@Rig@FasaAnim@@SAPAXW4HandlePool@@@Z
void* Rig::Create(HandlePool pool) { return new (pool) Rig(s_class); }

// FUNCTION: 0047c870 ?Load@Rig@FasaAnim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Rig::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        m_restPose = (ChannelData*)CreateFromStream(stream, errors, (HandlePool)4, ChannelData::s_class);
        m_neutralPose = (ChannelData*)ChannelData::Create((HandlePool)4);
        m_neutralPose->AllocateLike(*m_restPose);
    }
}

// FUNCTION: 0047c8e0 ?Save@Rig@FasaAnim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Rig::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    if (!errors->HasErrors())
        m_restPose->SaveWithLength(stream, errors);
}

// Only the thread that runs this gets pose memory.
// FUNCTION: 0047cc60 ?RegisterClass@Rig@FasaAnim@@SAXXZ
void Rig::RegisterClass()
{
    s_class = new NodeClassData(L"FasaAnim::Rig", IO::Cachable::s_class, 21, 8, 0, s_versions, Create);
    g_poseMemorySlot = TlsAlloc();
    TlsSetValue(g_poseMemorySlot, new PoseMemory);
}

// FUNCTION: 0047cdd0 ?UnregisterClass@Rig@FasaAnim@@SAXXZ
void Rig::UnregisterClass()
{
    delete s_class;
    s_class = 0;
    PoseMemory* memory = (PoseMemory*)TlsGetValue(g_poseMemorySlot);
    TlsFree(g_poseMemorySlot);
    delete memory;
}
}

// INSTANTIATE: template class NodeReference<FasaAnim::Rig>;
// INLINE: 0047c910 ?Get@?$NodeReference@VRig@FasaAnim@@@@QBEPAVRig@FasaAnim@@XZ
// INLINE: 0047ce80 ??4?$NodeReference@VRig@FasaAnim@@@@QAEAAV0@PAVRig@FasaAnim@@@Z
