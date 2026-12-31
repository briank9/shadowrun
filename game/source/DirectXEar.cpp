// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DirectXEar.cpp - the listener of the first design of the sound, at 0x00535ec0-0x00536089 in the exe. The game does not use it.
#include "DirectXSound.h"
#include "ErrorList.h"
#include "Stream.h"

namespace DirectX
{
NodeClassData* Ear::s_class;

static const unsigned short s_earVersions[] = { 0 };                   // 0x00f27ddc

// FUNCTION: 00535ec0 ?UnregisterClass@Ear@DirectX@@SAXXZ
void Ear::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00535ef0 ??0Ear@DirectX@@QAE@PAVClassData@@@Z
Ear::Ear(ClassData* classData) : Node(classData) {}

// FUNCTION: 00535f10 ??1Ear@DirectX@@UAE@XZ
// FUNCTION: 00535f60 ??_GEar@DirectX@@UAEPAXI@Z
Ear::~Ear() {}

// FUNCTION: 00535f20 ?Load@Ear@DirectX@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Ear::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Node::Load(stream, ClassKey(key, s_class), errors); }

// Does nothing of its own. The exe has a copy at 0x00535f50, a jump to Node::Save.
void Ear::Save(IO::Stream* stream, ErrorList* errors) { Node::Save(stream, errors); }

// FUNCTION: 00535f90 ?RegisterClass@Ear@DirectX@@SAXXZ
void Ear::RegisterClass()
{
    s_class = new NodeClassData(L"DirectX::Ear", Node::s_class, kClassGroupDirectX, 10, 0, s_earVersions, 0);
}
}
